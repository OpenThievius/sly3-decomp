# SPDX-License-Identifier: AGPL-3.0-or-later
"""The progress reports ByteMatch reads, and the README's table.

    python3 tools/progress.py           # writes progress/<version>/report.json and the README table
    python3 tools/progress.py --check   # fails when either is out of date (CI)
    python3 tools/progress.py --bytematch-output DIR  # writes per-function CI artifacts

One report per version, in objdiff's report format, so that
https://bytematch.dev/OpenThievius/sly3-decomp shows it: CI uploads
progress/us/report.json as the artifact SCUS_974.64_report and
progress/eu/report.json as SCES_534.09_report.

Everything comes from committed tables, so CI can regenerate it with no disc
and no compiler: the functions of each version (config/<version>/functions.tsv),
what src/ defines (a US function is finished when src/ defines it and the build
links it), and PAL's check of that C (config/eu/c_status.tsv, from
tools/version_check.py), and what each part of the executable is
(config/<version>/layout.tsv).

Committed code units follow the 16 KiB source windows. The CI artifacts use
one unit per function (game/<function> and lib/<function>) so ByteMatch can
display individual matches. Several functions can share a source file.
Data units are the sections with bytes (data/<section>): they measure data,
which comes from the disassembly until C can place it (docs/ROADMAP.md).
Each unit is in one category, game, lib or data, and every category has its
own measures.
"""

import argparse
import json
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import todo  # noqa: E402
import version_check  # noqa: E402
import versions  # noqa: E402

ROOT = versions.ROOT
README = ROOT / "README.md"
BEGIN, END = "<!-- progress:begin (tools/progress.py) -->", "<!-- progress:end -->"


def functions(key):
    rows = []
    for line in (ROOT / "config" / key / "functions.tsv").read_text().splitlines()[1:]:
        name, addr, size, kind, _ = line.split("\t")
        rows.append((name, int(addr, 16), int(size)))
    return rows


def finished(key):
    """Names of the version's functions that count as matched."""
    done = set(version_check.defined_in_src())
    if key == "us":
        return done
    status = version_check.read_status()
    return {eu for us, (eu, s, _) in status.items() if s == "match" and us in done}


def measures(funcs, done, linked, data=0):
    """objdiff's measures of some functions and some bytes of data (none of it matched yet)."""
    total = sum(s for _, _, s in funcs)
    matched = sum(s for n, _, s in funcs if n in done)
    count = sum(1 for n, _, _ in funcs if n in done)
    pct = lambda a, b: (100.0 * a / b) if b else 100.0
    return {
        "fuzzy_match_percent": pct(matched, total),
        "total_code": str(total),
        "matched_code": str(matched),
        "matched_code_percent": pct(matched, total),
        "total_data": str(data),
        "matched_data": "0",
        "matched_data_percent": pct(0, data),
        "total_functions": len(funcs),
        "matched_functions": count,
        "matched_functions_percent": pct(count, len(funcs)),
        "complete_code": str(matched if linked else 0),
        "complete_code_percent": pct(matched if linked else 0, total),
        "complete_data": "0",
        "complete_data_percent": pct(0, data),
    }


def add(into, m):
    """Sums one unit's measures into a total (percentages are recomputed by finish())."""
    for k in ("total_code", "matched_code", "total_data", "matched_data", "complete_code", "complete_data"):
        into[k] = str(int(into.get(k, "0")) + int(m[k]))
    for k in ("total_functions", "matched_functions", "total_units", "complete_units"):
        into[k] = into.get(k, 0) + m[k]


def finish(m):
    pct = lambda a, b: (100.0 * int(a) / int(b)) if int(b) else 100.0
    m["matched_code_percent"] = m["fuzzy_match_percent"] = pct(m["matched_code"], m["total_code"])
    m["matched_data_percent"] = pct(m["matched_data"], m["total_data"])
    m["matched_functions_percent"] = pct(m["matched_functions"], m["total_functions"])
    m["complete_code_percent"] = pct(m["complete_code"], m["total_code"])
    m["complete_data_percent"] = pct(m["complete_data"], m["total_data"])
    return m


CATEGORIES = {"game": "Game code", "lib": "Libraries", "data": "Data"}


def report(key, per_function=False):
    funcs = functions(key)
    done = finished(key)
    linked = key == versions.primary()
    sources = version_check.defined_in_src() if per_function else {}
    if per_function and not linked:
        # PAL functions use their US counterpart's source file when paired.
        sources = {eu: sources[us] for us, (eu, _, _) in version_check.read_status().items()
                   if us in sources and eu != "-"}
    units = []
    for kind, name, start, end, category, folder in todo.layout(key):
        if kind == "data":
            m = measures([], done, linked, end - start)
            m["total_units"], m["complete_units"] = 1, 0
            units.append((category, {"name": "data/%s" % name, "measures": m,
                                     "metadata": {"complete": False, "progress_categories": [category]}}))
            continue
        windows = {}
        for f in funcs:
            if start <= f[1] < end:
                window = todo.window_of(f[1])
                windows.setdefault(window, []).append(f)
        for window, members in sorted(windows.items()):
            source = "%s/%08X.cpp" % (folder, window)
            groups = [[f] for f in members] if per_function else [members]
            for group in groups:
                n = group[0][0]
                m = measures(group, done, linked)
                complete = linked and all(fn in done for fn, _, _ in group)
                m["total_units"], m["complete_units"] = 1, 1 if complete else 0
                meta = {"complete": complete, "progress_categories": [category]}
                if per_function:
                    if n in sources:
                        meta["source_path"] = sources[n].relative_to(ROOT).as_posix()
                    unit_name = "%s/%s" % (name, n)
                else:
                    if (ROOT / source).exists():
                        meta["source_path"] = source
                    unit_name = "%s/%08X" % (name, window)
                units.append((category, {
                    "name": unit_name,
                    "measures": m,
                    "functions": [{"name": fn, "size": str(size), "fuzzy_match_percent": 100.0 if fn in done else 0.0,
                                   "address": str(addr - group[0][1]), "metadata": {"virtual_address": str(addr)}}
                                  for fn, addr, size in group],
                    "metadata": meta,
                }))
    placed = sum(len(u.get("functions", [])) for _, u in units)
    if placed != len(funcs):
        raise SystemExit("error: config/%s/layout.tsv places %d of %d functions" % (key, placed, len(funcs)))
    top, cats = {}, {c: {} for c in CATEGORIES}
    for category, u in units:
        add(top, u["measures"])
        add(cats[category], u["measures"])
    return {"measures": finish(dict(measures([], done, linked), **top)), "units": [u for _, u in units],
            "version": 2,
            "categories": [{"id": c, "name": CATEGORIES[c], "measures": finish(dict(measures([], done, linked), **cats[c]))}
                           for c in CATEGORIES]}


BYTEMATCH = "https://bytematch.dev/OpenThievius/sly3-decomp"


def badge(serial, label, measure):
    return "[![%s](%s.svg?mode=shield&label=%s&measure=%s&version=%s)](%s/%s)" % (
        label, BYTEMATCH, label, measure, serial, BYTEMATCH, serial)


def readme_table(reports):
    """The README's progress table: ByteMatch's live badges, and the numbers of the committed reports."""
    lines = [BEGIN,
             "| Version | Region | Target | Code | Functions | In the committed report |",
             "|---|---|---|---|---|---|"]
    for key, r in reports.items():
        v = versions.get(key)
        m = r["measures"]
        lines.append("| v1.00 | %s | `%s` | %s | %s | %s of %s functions, %.2f%% of code |" % (
            v["region"], v["serial"],
            badge(v["serial"], "Code", "matched_code_percent"), badge(v["serial"], "Functions", "matched_functions"),
            format(m["matched_functions"], ","), format(m["total_functions"], ","), m["matched_code_percent"]))
    lines.append("")
    lines.append("A US function counts when the build links its C and still prints `MATCH`; a PAL function "
                 "when that same C also builds PAL's bytes at its counterpart (`tools/version_check.py`).")
    lines.append(END)
    return "\n".join(lines)


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    mode = parser.add_mutually_exclusive_group()
    mode.add_argument("--check", action="store_true")
    mode.add_argument("--bytematch-output", type=Path, metavar="DIR",
                      help="write per-function reports for ByteMatch CI artifacts")
    args = parser.parse_args(argv)

    problems = 0
    if version_check.check_current():
        problems += 1
    keys = [k for k, v in versions.versions().items() if v["role"] != "reference"]
    if args.bytematch_output:
        if problems:
            return 1
        for key in keys:
            path = args.bytematch_output / key / "report.json"
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(json.dumps(report(key, per_function=True), separators=(",", ":")) + "\n")
        return 0
    reports = {k: report(k) for k in keys}
    for key, r in reports.items():
        path = ROOT / "progress" / key / "report.json"
        text = json.dumps(r, indent=1) + "\n"
        if args.check:
            if not path.exists() or path.read_text() != text:
                print("stale: %s (run python3 tools/progress.py)" % path.relative_to(ROOT))
                problems += 1
        else:
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(text)
            m = r["measures"]
            print("%s: %d of %d functions, %.2f%% of code" % (key, m["matched_functions"], m["total_functions"],
                                                              m["matched_code_percent"]))
    readme = README.read_text()
    if BEGIN in readme and END in readme:
        new = readme.split(BEGIN)[0] + readme_table(reports) + readme.split(END, 1)[1]
        if new != readme:
            if args.check:
                print("stale: README.md progress table (run python3 tools/progress.py)")
                problems += 1
            else:
                README.write_text(new)
    elif args.check:
        print("README.md has no progress table markers")
        problems += 1
    return 1 if problems else 0


if __name__ == "__main__":
    sys.exit(main())
