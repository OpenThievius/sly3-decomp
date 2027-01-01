# SPDX-License-Identifier: AGPL-3.0-or-later
"""Compile one C++ file to an object the way the game was built.

    python3 tools/compile.py FILE.cpp OUT.o [--flags "-O2 ..."]

The pipeline is the compiler driver's, run step by step: the toolchain's
cpp.exe with the driver's predefined macros, cc1plus.exe (Sony's
2.9-ee-991111b, docs/TOOLCHAIN.md), then the same release's ee-as.exe with the
options the driver gives it (-G and -O from the file's flags). Retail's
assembler matters: it expands `move` to `daddu`, where a modern GNU as writes
`or`. A file's flags come from config/cflags.tsv (the `default` row, or the
file's own row); every file also gets -ffunction-sections, so that the build
can place each function at its address (tools/build.py).
"""

import argparse
import os
import re
import shutil
import subprocess
import sys
import tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import toolchain  # noqa: E402
import versions  # noqa: E402

ROOT = versions.ROOT
CFLAGS = ROOT / "config" / "cflags.tsv"
# What ee-gcc passes cpp for a C++ unit: the specs' predefines and cpp specs, and GCC's own.
CPP_DEFINES = ["-lang-c++", "-undef", "-D__GNUC__=2", "-D__GNUC_MINOR__=9", "-D__GNUG__=2", "-D__cplusplus",
               "-Dmips", "-DMIPSEL", "-DR5900", "-D_mips", "-D_MIPSEL", "-D_R5900",
               "-D__mips__", "-D__MIPSEL__", "-D__R5900__", "-D__mips=3", "-D__mips64", "-D__mips_eabi",
               "-D__mips_single_float", "-D__SIZE_TYPE__=unsigned", "-D__PTRDIFF_TYPE__=int",
               "-D__LANGUAGE_C", "-D_LANGUAGE_C", "-DLANGUAGE_C",
               "-I", "include", "-I", "src"]
LAYOUT_FLAGS = ["-ffunction-sections"]


class CompileError(Exception):
    pass


def compiler_release():
    """The compiler release config/cflags.tsv names (its `compiler` row): a gcc-lib/ee/ folder."""
    for line in CFLAGS.read_text().splitlines():
        if line.startswith("compiler\t"):
            return line.split("\t", 1)[1].strip()
    raise CompileError("config/cflags.tsv has no compiler row")


def flags_for(path):
    """The flags config/cflags.tsv gives a source file."""
    rel = str(Path(path).resolve().relative_to(ROOT)) if Path(path).resolve().is_relative_to(ROOT) else None
    default = None
    for line in CFLAGS.read_text().splitlines():
        if not line.strip() or line.startswith(("#", "compiler\t")):
            continue
        name, flags = line.split("\t", 1)
        if name == "default":
            default = flags.split()
        elif rel and name == rel:
            return flags.split()
    if default is None:
        raise CompileError("config/cflags.tsv has no default row")
    return default


def assembler_flags(flags):
    """Separate driver options from compiler options. GNU as is opt-in per file."""
    compiler = []
    assembler = []
    gnu = False
    for flag in flags:
        if flag == "--assembler=gnu":
            gnu = True
        elif flag.startswith("-Wa,"):
            assembler.extend(flag[4:].split(","))
        else:
            compiler.append(flag)
    if assembler and not gnu:
        raise CompileError("-Wa options require --assembler=gnu")
    return compiler, assembler if gnu else None


def gnu_assembly(text, preserve_delays=False, preserve_load_branch_delays=False):
    """Adapt SN assembler spellings to GNU as without changing instruction bytes."""
    text = re.sub(r"(?m)^([ \t]*)move[ \t]+(\$[a-z0-9]+),(\$[a-z0-9]+)",
                  r"\1daddu\t\2,\3,$0", text)
    # SN expands a symbolic uld using the same base register for both
    # loads. GNU as otherwise materializes the address in $at first.
    text = re.sub(
        r"(?m)^([ \t]*)uld[ \t]+(\$[a-z0-9]+),%lo\(([A-Za-z0-9_]+)\)\((?!\2\))(\$[a-z0-9]+)\)[ \t]*$",
        r"\1ldl\t\2,%lo(\3+7)(\4)\n\1ldr\t\2,%lo(\3)(\4)", text)
    # SN accepts cvt.w.s for the R5900. GNU as requires a MIPS ISA
    # that exposes the same encoding. Keep an immediately consumed move
    # and store together to avoid GNU as inserting a coprocessor delay nop.
    pattern = (r"(?m)^([ \t]*cvt\.w\.s[ \t]+[^\n]+)"
               r"(\n[ \t]*mfc1[ \t]+[^\n]+(?:\n[ \t]*#[^\n]*)*"
               r"\n[ \t]*(?:sb|sh|sw|andi)[ \t]+[^\n]+)?")

    def conversion(match):
        mode = "\t.set noreorder\n" if match.group(2) else ""
        return "\t.set push\n\t.set mips2\n" + mode + match.group(0) + "\n\t.set pop"

    text = re.sub(pattern, conversion, text)
    # A floating literal immediately before a scheduled return may expand
    # to mtc1. GNU as -O0 otherwise inserts a nop before the return, even
    # though the return itself separates mtc1 from its delay-slot consumer.
    # Preserve the compiler's explicit delay slot by starting noreorder
    # before the literal macro.
    text = re.sub(
        r"(?m)^([ \t]*li\.s[ \t]+(\$f[0-9]+),[^\n]+)"
        r"(\n[ \t]*\.set[ \t]+noreorder\n[ \t]*\.set[ \t]+nomacro"
        r"\n[ \t]*j[ \t]+\$31\n[ \t]*[a-z.]+[ \t]+[^\n]*\2[^\n]*)",
        r"\t.set noreorder\n\1\3", text)
    # A scheduled call can consume the floating argument after its delay
    # slot. Preserve the compiler's sequence across the literal and call.
    text = re.sub(
        r"(?m)^([ \t]*li\.s[ \t]+\$f[0-9]+,[^\n]+)"
        r"(\n[ \t]*\.set[ \t]+noreorder"
        r"\n[ \t]*\.set[ \t]+nomacro"
        r"\n[ \t]*jal[ \t]+[^\n]+)",
        r"\t.set noreorder\n\1\2", text)
    # Preserve the compiler's independent instruction after a floating
    # literal. GNU as -O0 otherwise inserts a redundant coprocessor nop.
    def literal_follower(match):
        literals, follower = match.groups()
        registers = re.findall(r"li\.s[ \t]+(\$f[0-9]+)", literals)
        if any(re.search(re.escape(register) + r"(?![0-9])", follower) for register in registers):
            return match.group(0)
        return "\t.set push\n\t.set noreorder\n" + literals + follower + "\n\t.set pop"

    text = re.sub(
        r"(?m)^((?:[ \t]*li\.s[ \t]+\$f[0-9]+,[^\n]+\n)+)"
        r"([ \t]*(?:lui|addiu|li|s\.s|sw|l\.s|lwc1|mul\.s|add\.s|sub\.s|div\.s|mov\.s)[ \t]+[^\n]+)",
        literal_follower, text)
    # SN's assembler accepts an independent instruction after mtc1.
    # GNU as otherwise inserts a redundant coprocessor delay.
    def transfer_follower(match):
        transfer, register, follower = match.groups()
        if register in follower:
            return match.group(0)
        return ("\t.set push\n\t.set noreorder\n" + transfer + "\n" +
                follower + "\n\t.set pop")

    text = re.sub(
        r"(?m)^([ \t]*mtc1[ \t]+[^,\n]+,(\$f[0-9]+))\n"
        r"([ \t]*(?:sq|sd|sw|lw|l\.s|lui|addiu)[ \t]+[^\n]+)",
        transfer_follower, text)
    if preserve_delays and preserve_load_branch_delays:
        # A reordered branch may carry a stack restore after a load.
        # Keep the compiler's load delay out of the preceding call slot.
        text = re.sub(
            r"(?m)(^[ \t]*lw[ \t]+(\$[a-z0-9]+),-?\d+\(\$[a-z0-9]+\)\n)"
            r"[ \t]*#nop[ \t]*\n"
            r"(?=[ \t]*bne[ \t]+\2,\$0,\$L\d+\n"
            r"[ \t]*lq[ \t]+\$[a-z0-9]+,\d+\(\$sp\))",
            r"\1\t.set push\n\t.set noreorder\n\tnop\n\t.set pop\n", text)
        # Preserve a compiler-marked load delay before a backward branch.
        def loop_load_delay(match):
            label = match.group(4)
            if text.rfind("\n" + label + ":", 0, match.start()) < 0:
                return match.group(0)
            load = re.search(r",\-?\d+\((\$[a-z0-9]+)\)", match.group(1))
            if load.group(1) != match.group(2):
                # The assembler moves a stack restore out of this branch's
                # delay slot. Keep the compiler's preceding load delay.
                if not re.match(r"[ \t]*lq[ \t]+\$[a-z0-9]+,\d+\(\$sp\)", match.group(5)):
                    return match.group(0)
            # A likely branch can load the next entry's first word in
            # its delay slot. Other loads retain the assembler's layout.
            if match.group(3) and not re.match(r"[ \t]*lw[ \t]+\$[a-z0-9]+,0\(", match.group(5)):
                return match.group(0)
            return match.group(1) + "\tnop\n"

        text = re.sub(
            r"(?m)(^[ \t]*lw[ \t]+(\$[a-z0-9]+),-?\d+\(\$[a-z0-9]+\)\n)"
            r"[ \t]*#nop[ \t]*\n"
            r"(?=[ \t]*\.set[ \t]+noreorder\n[ \t]*\.set[ \t]+nomacro\n"
            r"[ \t]*b(?:ne|nez)(l?)[ \t]+[^\n]*\2(?:,|[ \t])[^\n]*?(\$L\d+)\n([^\n]*))",
            loop_load_delay, text)
    if preserve_delays:
        # A load in a call's delay slot may have an explicit compiler
        # delay marker before a branch consuming the loaded register.
        text = re.sub(
            r"(?m)(^[ \t]*jal[ \t]+[^\n]+\n[ \t]*lw[ \t]+(\$[a-z0-9]+),[^\n]+\n"
            r"[ \t]*\.set[ \t]+macro\n[ \t]*\.set[ \t]+reorder\n\n)"
            r"[ \t]*#nop[ \t]*\n"
            r"(?=[ \t]*\.set[ \t]+noreorder\n[ \t]*\.set[ \t]+nomacro\n"
            r"[ \t]*b(?:ne|nez)[ \t]+[^\n]*\2(?:,|[ \t\n]))",
            r"\1\tnop\n", text)
        # A floating comparison can fall through to a label shared with
        # another branch. GNU as otherwise inserts its coprocessor delay
        # before the label, so branches skip the padding. Keep the delay
        # at the label, as in the SN assembler's output.
        text = re.sub(
            r"(?m)^([ \t]*c\.(?:lt|le|eq)\.s[^\n]*\n)"
            r"(\$L\d+:\n)"
            r"([ \t]*\.set[ \t]+noreorder\n[ \t]*\.set[ \t]+nomacro\n"
            r"[ \t]*bc1[tf]l?[^\n]*\n[^\n]*\n"
            r"[ \t]*\.set[ \t]+macro\n[ \t]*\.set[ \t]+reorder\n)",
            r"\t.set push\n\t.set noreorder\n\1\2\tnop\n\3\t.set pop\n", text)
        text = re.sub(r"(?m)^([ \t]*li\.s[ \t]+[^\n]+\n)[ \t]*#nop[ \t]*$",
                      r"\1\tnop", text)
        # Preserve a load delay explicitly scheduled before a division.
        text = re.sub(
            r"(?m)^([ \t]*l\.s[ \t]+(\$f[0-9]+),[^\n]+\n)[ \t]*#nop[ \t]*\n"
            r"(?=[ \t]*div\.s[ \t]+[^\n]*\2(?:,|\n))",
            r"\1\tnop\n", text)
        # A compiler-scheduled branch consumes the transfer immediately.
        # Keep GNU as from inserting a second delay before that branch.
        text = re.sub(
            r"(?m)^([ \t]*mfc1[ \t]+[^\n]+)\n[ \t]*#nop[ \t]*"
            r"(?=\n[ \t]*\.set[ \t]+noreorder\n[ \t]*\.set[ \t]+nomacro\n[ \t]*b[a-z0-9]+[ \t])",
            r"\t.set noreorder\n\1", text)
    # SN puts the single break code in the low ten bits. GNU as puts a
    # single operand in the high field, so spell both fields explicitly.
    return re.sub(r"(?m)^([ \t]*)break[ \t]+(0x[0-9a-fA-F]+|[0-9]+)[ \t]*$",
                  r"\1break\t0,\2", text)


def tools():
    root = toolchain.toolchain_dir()
    if root is None:
        raise CompileError("no toolchain: set SLY3_TOOLCHAIN or link ./toolchain (docs/TOOLCHAIN.md)")
    release = os.environ.get("SLY3_COMPILER") or compiler_release()
    cc1plus = root / "lib" / "gcc-lib" / "ee" / release / "cc1plus.exe"
    if not cc1plus.exists():
        raise CompileError("no lib/gcc-lib/ee/%s/cc1plus.exe in %s" % (release, root))
    run = toolchain.runner(cc1plus)
    if run is None:
        raise CompileError("no runner for the Windows tools: install wibo or wine, or set SLY3_RUNNER")
    # ee/bin/as.exe, the assembler the compiler driver runs: GNU as 2.9-ee-991111b as SN ships it.
    # Unlike bin/ee-as.exe of the same release, it puts no nop between mtc1 and the instruction
    # that uses the register, as retail has none (the R5900 interlocks there).
    ee_as = root / "ee" / "bin" / "as.exe"
    if not ee_as.exists():
        raise CompileError("no ee/bin/as.exe in %s" % root)
    return run, cc1plus.parent / "cpp.exe", cc1plus, ee_as


def compile_file(src, out, flags=None, keep_asm=None, defines=()):
    """Compile `src` to the object `out`. Returns the cc1plus assembly text."""
    run, cpp, cc1plus, ee_as = tools()
    src = Path(src).resolve()
    flags = flags if flags is not None else flags_for(src)
    preserve_load_branch_delays = "--preserve-load-branch-delays" in flags
    flags = [f for f in flags if f != "--preserve-load-branch-delays"]
    flags, gnu_flags = assembler_flags(flags)
    with tempfile.TemporaryDirectory(prefix="sly3-cc-") as tmp:
        ii, s = Path(tmp) / "unit.ii", Path(tmp) / "unit.s"
        # The Windows tools get paths relative to the repository root, where they run.
        for cmd in (run + [str(cpp)] + CPP_DEFINES + ["-D" + d for d in defines] + [os.path.relpath(src, ROOT), str(ii)],
                    run + [str(cc1plus), "-quiet"] + flags + LAYOUT_FLAGS + [str(ii), "-o", str(s)]):
            proc = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True)
            if proc.returncode or (proc.stderr.strip() and not s.exists() and cmd[-1] == str(s)):
                raise CompileError((proc.stderr or proc.stdout).strip() or "%s failed" % Path(cmd[len(run)]).name)
        asm = s.read_text()
        if keep_asm:
            Path(keep_asm).write_text(asm)
        as_flags = [f for f in flags if f.startswith(("-G", "-O"))] + os.environ.get("SLY3_ASFLAGS", "").split()
        if gnu_flags is not None:
            assembler = shutil.which(os.environ.get("MIPS_PREFIX", "mips-linux-gnu-") + "as")
            if assembler is None:
                raise CompileError("GNU MIPS assembler not found")
            s = Path(tmp) / "gnu.s"
            s.write_text(gnu_assembly(asm, preserve_delays="-O1" in gnu_flags,
                                      preserve_load_branch_delays=preserve_load_branch_delays))
            command = [assembler, "-march=r5900", "-mabi=eabi", "-EL"] + [
                f for f in as_flags if f.startswith("-G")
            ] + gnu_flags
        else:
            command = run + [str(ee_as)] + as_flags
        proc = subprocess.run(command + [str(s), "-o", str(Path(tmp) / "unit.o")],
                              cwd=ROOT, capture_output=True, text=True)
        if not proc.returncode:
            # ee-as (1999) leaves local symbols after the symbol table's sh_info, which modern ld
            # refuses; objcopy writes the same sections and code back with the table in order.
            objcopy = shutil.which(os.environ.get("MIPS_PREFIX", "mips-linux-gnu-") + "objcopy")
            if objcopy is None:
                raise CompileError("GNU objcopy for mips not found (MIPS_PREFIX, default mips-linux-gnu-)")
            proc = subprocess.run([objcopy, str(Path(tmp) / "unit.o"), str(out)], capture_output=True, text=True)
        if proc.returncode:
            raise CompileError(proc.stderr.strip())
    return asm


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    parser.add_argument("src")
    parser.add_argument("out")
    parser.add_argument("--flags", help="override config/cflags.tsv")
    parser.add_argument("--asm", help="also write cc1plus's assembly here")
    args = parser.parse_args(argv)
    try:
        compile_file(args.src, args.out, args.flags.split() if args.flags else None, args.asm)
    except CompileError as e:
        print("error: %s" % e, file=sys.stderr)
        return 1
    return 0


if __name__ == "__main__":
    sys.exit(main())
