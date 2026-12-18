# Function 0018FF98 reconstruction notes

## Stack storage observation

At 001918DC–0019191C the retail code indexes from the stack pointer
and stores a block address at offset 0x170. The draft currently retains
only the count. The next known local begins at 0x1170, leaving 0x1000
bytes of potential storage. Its declared extent and subsequent consumers
remain unverified. Avoid adding padding solely to reproduce the frame.

Working analysis from local retail disassembly. Names and layouts are provisional. The C++ draft is incomplete and is not linked.

## Sections

- `0018FF98–0019006C` — Initial flag reads and indexed owner lookup. Calls: func_00118FF8 (1), func_00119128 (1).
- `0019006C–00190254` — Temporary transform setup and flag conversion. Calls: func_0027E190 (2), func_001744E8 (2), func_001746C0 (2), func_0027E4C0 (2), func_0027E420 (2), func_001D2770 (1), func_0013B500 (1), func_001748F8 (1).
- `00190254–00190418` — Read optional transform and record counts. Calls: func_00119260 (4), func_00118FF8 (3), func_00119128 (2), func_001193B8 (1), func_001193D8 (1), func_001192D8 (1), func_001929B0 (1), func_00292034 (1).
- `00190418–00190530` — Conditional transform initialization. Calls: func_001D2670 (2), func_00195028 (1), func_002BE308 (1), func_002BE310 (1), func_002BE318 (1), func_00195168 (1), func_00119178 (1), func_0027E190 (1).
- `00190530–001909F0` — Allocate and read four arrays of 4-byte values. Calls: func_00118DA0 (5), func_001D25B0 (4), func_00118FF8 (2), func_001D2670 (2), $v0 (2), func_0027E420 (1), func_00292034 (1), func_00235F68 (1).
- `001909F0–00190E1C` — Allocate nested record blocks and read association data. Calls: func_001D25B0 (5), func_00118DA0 (3), func_00119128 (1), func_00118FF8 (1), func_001D2670 (1), func_00292034 (1), func_00292540 (1).
- `00190E1C–00191098` — Populate nested records and construct associations. Calls: func_0027E4C0 (1), func_00235E60 (1), func_00235D08 (1), func_00235CC0 (1).
- `00191098–00191584` — Optional record fields and transform components. Calls: func_0027E420 (12), func_0027E350 (3), func_0027E2C0 (2), func_0027E388 (2), func_00237060 (1), func_00235CC0 (1), func_0027E1D8 (1), func_00174708 (1).
- `00191584–00191798` — Further optional fields and record linking. Calls: func_0027E420 (2), func_0027E350 (1), func_00117B40 (1), func_0011AD80 (1), func_00292034 (1).
- `00191798–00191AF8` — Nested component processing. Calls: func_0027E420 (4), func_0027E2C0 (2).
- `00191AF8–00191F98` — Component value decoding. Calls: func_0027E260 (4), func_001951A0 (1).
- `00191F98–0019245C` — Additional component decoding and bounds. Calls: func_0027E260 (11).
- `0019245C–00192798` — Finalize record storage and linked structures. Calls: func_00174828 (3), func_001748F8 (2), func_00174600 (2), func_001D2898 (1), func_001D2798 (1), func_0027E1D8 (1), func_00174708 (1), func_0018FBB0 (1).
- `00192798–001929B0` — Final callbacks and stack cleanup. Calls: func_0018F6B8 (1), func_001D2798 (1).

## Observed layout

The incoming second argument holds flags at offsets 0, 1 and 2. The third argument has a flags word at +0xC and an indexed value at +0x20. The first argument has a linked record head at +0x58. The stream is passed in the seventh integer argument register.

The record allocation uses size 0xB0 and alignment 0x2D as helper arguments. Its actual allocation semantics and helper prototypes still need confirmation. The nested arrays use strides 12, 8, 12 and 4; subsequent records use stride 0x44. Do not treat the current partial C++ as verified behavior.

## Follow-up

The transform reader outputs its translation at +0x80 through +0x88.
The two temporary allocations precede the column arrays. The final
callback consumes these temporary buffers and the stream. The draft
still lacks complete writer setup, exact field decoding, and allocation
accounting. The current US and PAL comparisons report DIFFER.

Reordered the leading scalar writer and optional transform reads to match
001901C0–00190388. The first of the three byte reads is stored at temporary
offset +0x10; the next two control the record flags. Record flags are
initialized from record +0x10 before applying the two bits. US and PAL
checks still report DIFFER.

Reviewed 00190EC8–00191154 and 001915A8–00191658. Corrected
field-offset reuse, association initialization, and the auxiliary
block's allocator and per-channel offset progression. Both version
checks still report DIFFER.

Reviewed 00191040–00191154. Added the state-type 3 field emission
and corrected offset reuse and row-dependent auxiliary data. Both
versions still differ.

0018FF98: restored missing func_00237060 call during row offset assignment. US/PAL checks remain DIFFER. No integration.

Restored type-3 bit storage allocation and offset advance. US/PAL still differ.

Corrected type-3 header offsets to stream record base. US/PAL DIFFER.

Restored packed row field emission at 00191378–D0. US/PAL DIFFER.

Corrected channel packing and final linked state pointer. US/PAL still differ.

Restored row kind flag handling, allocation and channel data storage. US/PAL DIFFER.

Corrected packed index allocation size and stream read length. US/PAL DIFFER.

Reviewed 001925E4–00192714 and restored the block-count update,
func_00235D78 call, linked pointer relocation and the flag-gated
final allocation. US and PAL checks still report DIFFER.
Corrected final row relocation destinations to +8, +0x10,
+0x14 and +0x18 and source +0x3C from 001927C4–00192910.
Corrected final writer selection to the writer at stack +0x150,
and distinguished the word and byte reads of D_0046FF40.
US/PAL comparisons remain DIFFER.
Corrected finalization to use the writer at stack +0x150. US/PAL DIFFER.
Rechecked saved register identities at 00192514–00192588. The
auxiliary writer at stack +0x40 is used for the intermediate
finalization. Restored that selection after the earlier review.
US/PAL DIFFER.
Checked packed field reuse against 00190EC8–00190F4C. Both the
current and prior row must have the field bit set before copying
the prior offset. US/PAL DIFFER.

Reviewed 0019042C and 00192514–68. Restored reuse of the transform
buffer at stack +0xA0 and read the auxiliary writer bounds after
finalization. US/PAL checks still report DIFFER.

Reviewed 00190EC8–00191014 and corrected the field emission loop
order. Restored the non-channel writer flush before each row's
fixed fields (00191344–001913D4). Corrected association initialization
and the non-association row count at 00190C7C–00190CF4.

Reviewed association construction at 00190BCC–00190E1C. The
0x40 flag selects the head-table path. Restored its row-count
initialization and retained the packed read length. Restored the
non-channel flush at the row emission boundary. US/PAL DIFFER.

## Row packing review

Reconstructed the per-row writer selection and ordering from
0019125C–001915A4. The four-bit marker precedes the channel split.
The non-channel path flushes the primary writer before writing the
0x28/0x2C fields and optional markers to the secondary writer. The
channel path writes its separate field group to the primary writer.
Both US and PAL checks still report DIFFER. The draft remains unlinked.

## Offset and selector review

The transform selector used in the packed row writer is normalized
at 001909F0–00190A18 for format values 2 through 7. The original
selector remains available for offset assignment. Restored this
distinction and accounted for the writer's returned size at
001911FC–00191224. US and PAL checks still report DIFFER.

The offset increment at 00191224 is a delay-slot operation using
the remaining count. The writer does not return the increment.
US/PAL checks remain DIFFER.

At 00191018 the helper pointer gates both the call and the increment
for a reused header. Rows without a helper skip the entire block.
Corrected the draft guard. US/PAL remain DIFFER.

At 0019131C–00191338 the second writer count is also total minus
related. Corrected the provisional call. US/PAL remain DIFFER.

## Source tables and scalar decoding

Restored the four table reads at 00190914–001909E8 and the separate
index-byte and mask reads. Added a provisional reconstruction of the
non-channel scalar loop at 00191B90–00191EC4. Table layout, destination
strides and helper arguments still need verification. The subsequent
channel conversion and packed association processing remain incomplete.
US and PAL check.py both report DIFFER at the .rodata literal.

## Packed data follow-up

Added provisional channel conversion and association handling for
00191EC4–00192498. The association ordering, pointer bases and quantization
remain unverified. Corrected the transform helper's argument count and
the source table selection in the scalar loop. Both US and PAL checks
still report DIFFER. The draft is unlinked.

Reviewed scalar source selection and mask traversal against
00191BA0–00191EC0. Corrected the channel copy helper's three arguments
and the byte-wise base lookup. The reconstruction remains provisional.

Separate writer finalization at 001925A0–001925E0 is now
represented in the draft. US/PAL checks still report DIFFER.

Corrected final output destination and chunk-count guard. Scalar
decoding skips flagged rows when D_00345040 is zero. US/PAL DIFFER.

Reviewed scalar traversal and writer count guard. US/PAL still DIFFER.

Association gate includes flag 0x20. Packed pointer rebasing uses
the same half-open range for each field. US/PAL DIFFER.

Reviewed 00190BCC–00190E18. The 0x40 path emits records directly
in row order and clears each row's count. The other path groups through
a head table and sorts the records. Restored the direct path in the draft.
US and PAL check.py still report DIFFER at the first literal. The later
consumer's association handling remains provisional. No linked changes.
The association consumer at 00192120–001921FC still needs a faithful
reconstruction of register lifetimes and record traversal. The draft's
consumer remains provisional. The direct association construction path
was restored; US/PAL checks still report DIFFER.

Reviewed the consumer's pointer and position fields. Replaced the
out-of-record field accesses with bounded adjacent-record traversal.
The precise header destination and flag condition remain unverified.
US and PAL comparisons still report DIFFER.

Reviewed register flow at 00192120–00192200. The previous row is
compared with the record's +4 row pointer, while the +0xC pointer
selects the channel destination. Revised the provisional consumer to
use adjacent records for the next link. Verify the header write
destination and offset source before integration. Both regional
comparisons still report DIFFER.

Reviewed 001923A8–001923C0. The fourth packed component uses
(product + 255) / divisor. Corrected the provisional expression.
Association record traversal is still unverified. US/PAL checks DIFFER.

Reviewed the packed-component rounding at 001923A8–001923C0.
Corrected the provisional fourth component to add 255 before division.
The association consumer's header addressing remains unverified.
US/PAL comparisons still report DIFFER.

Reviewed 00192344–00192398. The signed comparison selects the
product + 255 expression for unsigned byte products. Simplified the
provisional expression accordingly. US/PAL checks still report DIFFER.

At 00192120–001921FC the previous-row register tracks the +4
field. The +0xC field selects the destination header and channel.
The next record's +4 and +8 fields govern link encoding. Updated
the provisional consumer to reflect this mapping. US/PAL DIFFER.

## Latest R5900 review

The local Ghidra export is at
`/home/reaper/ghidra-projects/0018ff98-r5900.c`. It is an analysis aid;
retail assembly remains authoritative. Keep exports outside the repository.

- Read the source-table count separately from the row count.
- Process field reuse, emission and offset assignment in row order.
- Reuse the linked-object offset from earlier rows when available.
- Read the packed selector per record and test it for zero in the writer.
- Correct the initial record flags for unrecognized parameter kinds.
- Correct packed fourth-component rounding to add 255 and divide by 510.
- Restore provisional writer-state selection and chunk emission. The
  separate output buffers use 38-entry chunks.
- Correct scalar vector sentinel handling at the related-count boundary.
- Search the transform-record list by record index for associated scalar
  channel data. Verify the source pointer and index before integration.

Both regional checks still report DIFFER. The draft is unlinked and
its layouts, stream consumption and control flow remain provisional.
The last US word-distance diagnostic reported 2679 / 2694 at identical
offsets. The literal comparison was unresolved, so this is not a match
percentage or a reliable measure of semantic similarity.

Reviewed the scalar mask branch against 00191BA0–00191CEC.
Marked entries skip the associated channel-copy path. The draft now
retains the current mask bit before advancing it, including across
word boundaries. US and PAL still report DIFFER with unresolved
literal comparisons.

The association allocation branch at 00190B3C tests the low two
value bits, channel count and transform index. The writer-state
selection additionally tests bit 0x20. Separated these conditions
in the draft. Both regional comparisons still report DIFFER.

Reviewed the associated scalar-channel copy at 00191DEx–00191EC4.
The fourth component uses the indexed table byte and the row's
fourth base byte, rounded with +255 and divided by 510. Updated
the provisional expression. Both regional comparisons still
report DIFFER. The local export has register-recovery artifacts;
verify remaining pointer provenance against the R5900 assembly.

The optional record allocation and owner-list insertion at
00190300–00190418 are gated by value bit 0x20. The draft now
places the three byte reads and record construction inside that
branch. Both versions compile and report DIFFER.

## Frame diagnostics

With `--frame --score`, the latest US and PAL checks report a draft
frame of 0x4E0 and a retail frame of 0x12E0, with 205 differing stack
offsets. The comparison includes spills and saved registers. The
difference suggests missing local storage and/or substantially different
code generation. It does not justify adding artificial padding.

## Relocation review

The relocation traversal at 00192650–001926FC checks the -4 sentinel
before accessing pointer fields. The draft now skips those accesses
for the sentinel and retains the retail next-link read. This sentinel
behavior requires further validation against the surrounding data
structure. US and PAL checks still report DIFFER.

## Writer type initialization

At 00190208–00190250 the initial type is 0x17. The low flag bits
select 0x23 only when the channel count is nonzero. Corrected the
draft's initialization and retained the 0x17 fallback. The temporary
transform storage now spans the three 16-byte slots used by the readers.
Both regional comparisons report DIFFER.

## Row header and writer review

At 00190B94 the initial writer type is stored at header +0xA.
Restored that store. At 0019126C–001912D0 the first row write
tests the original transform index, alongside the flag bits and
channel count. The normalized packed selector controls later writes.
Both regional comparisons still report DIFFER.

The separate writer finalization passes its start and end outputs to
func_0018FBB0 in that order. The draft's call currently uses that order.
The header's +0xA field is written before row processing at 00190B94.
US and PAL comparisons still report DIFFER.

## Packed command termination

The block loop at 00191B00–00191B14 writes 0x90000000 to the
secondary writer's current position and advances it by four bytes.
Restored the command and advancement. US and PAL comparisons
still report DIFFER.

## Packed block offsets

At 00191894 the normalized selector gates the +0x20 block
field, sourced from row +0x30. The following field comes from
row +0x34. Corrected the provisional source offsets.
Regional comparisons still report DIFFER.

## Packed block fields follow-up

The block descriptor at 00191874–00191910 uses row pointers +0x28
and +0x2C, advanced by two bytes per entry. Its seventh word is a
float formed from the 16-bit field at object +0x14 times 1/4096.
Corrected these fields. Both regional checks still report DIFFER.

## Literal diagnostic

The first unresolved comparison is at compiled instruction +0x26E4
in this draft. Local object disassembly places a constant pair there
for the allocation request. The retail instruction at that offset
belongs to another operation. The checker now reports the instruction
offset and width. US and PAL still report DIFFER.

## Association quantization

The final quantization loop traverses 0x14-byte association records.
Their first word selects the source table entry, +0xC selects the
destination row, and +0x10 selects the entry within that row. The
draft now uses these fields instead of indexing once per row.
The channel copy remains provisional. Both versions report DIFFER.

## Writer-state gate distinction

The flag at stack +0x120C is set by any bit in 0x23, a nonzero
channel count, or a transform index other than -1 (00190B3C–00190B68).
The association gate at 00190B9C uses only the low two bits instead.
The draft now keeps these conditions distinct. Stack +0x1210 is set
only when the first gate is clear and the first row's +0xC and +0x50
words are zero (00190B6C–00190B8C). Both regional checks still
report DIFFER. The function remains unlinked.

## Stream setup review

The sixth argument is saved at 0x11AC and passed to the stream
reader at 0018FFEC–0018FFF0. The value used for the scalar conversion
is the fourth argument (saved at 0x11A0), not the stream.
The writer type starts at literal 0x17, with 0x23 selected by the
low two flags at 00190208–00190240. Both regional checks still
report DIFFER. Stack frame remains 0x450 versus retail 0x12E0.

## Entry argument audit

The entry saves a6 at 0x11AC and a7 at 0x11B0. The former feeds
stream reads and the latter the allocation calls at 00190374–00190388.
Renamed the draft's final argument to allocationContext to reflect
this use. The calls at 00190930–001909B4 allocate and read four
tables of 12, 8, 12 and 4 bytes per entry, as in the draft.
Regional checks remain DIFFER. The full baseline US and PAL builds
still print MATCH with the draft unlinked.

## Field pass ordering, verified against branch targets

00190EC8–00191014 has the field index in a4 and the earlier-row
index in a1. The retail loop finishes all rows for one field before
advancing the field. The draft now follows that ordering and reuses
the earlier row's field offset when both rows share the object and
field bit. The following linked-object pass remains separate.
US comparison reports DIFFER with 203 differing stack offsets,
down from 205. PAL also reports DIFFER. This is a draft correction.

## Linked-object pass ordering

00191018–001910A8 scans earlier rows for the same linked object.
It tests the object identity, then copies the earlier offset even if
that offset is zero. The draft now tracks whether a row was found
separately from the offset value. The pass runs after field allocation
and before row storage offsets. Both checks still report DIFFER.

## Row offset fallback

At 0019107C–001910A8 the row storage offset advances unconditionally
when the association table is absent. The draft now writes header
+0x14 with the resulting offset on that path. US and PAL still report
DIFFER. The stack frame remains 0x450 versus 0x12E0.

## Transform offset advancement

At 0019120C–00191224 the writer's return value is ignored. The
running offset advances by size minus related in the call delay slot.
Corrected the draft to use that expression. US and PAL remain DIFFER.

## Writer and association scope

The call at 0019149C closes the mode on the stack +0x20 writer.
The draft now restores the primary writer before the subsequent
commands. At 00191B2C–00191B90 the association search occurs once
per row, guarded by the record table pointer and count. Moved the
search outside the entry loop. US and PAL checks remain DIFFER.

## Association entry writes

At 00191DEC–00191EAC the association write is gated by row bit 0x20
and the found record pointer. The mask bit affects the scalar value
earlier in the loop and does not gate these writes. Removed the
additional mask condition. Both regional checks remain DIFFER.

## Quantization channel count

001923C4–00192460 loads the channel count with a signed byte load
and uses the lesser of that count and four for the copy width.
Changed the draft's guard to use the signed channel count.
US/PAL comparisons remain DIFFER. The full version check reports
4052 match, 9 differs, 3 absent for the linked sources.

## Relocation sentinel scope

At 00192650–001926F4 the -4 comparison applies to the pointer slot
at node +4. The following slots are checked independently against the
packed allocation range. Corrected the draft to retain those checks
even when the first slot is -4. Both regional checks remain DIFFER.

## Sentinel interpretation correction

The branch at 00192650 tests node address plus four, which detects
a node address of -4. The draft now skips the first slot for that
node address. The subsequent slot loop follows the separate retail
range checks. Both regional comparisons still report DIFFER.

At 00190B3C–00190B90 the association flag test uses mask 0x23,
including bit 0x20. Restored that bit in the draft's association
condition. Both regional comparisons still report DIFFER.

Reviewed 00190B3C–00190BCC again. The 0x23 mask controls the
writer-state flag at stack +0x120C. Association creation separately
tests only 0x03 at 00190BA8, along with the channel count and
transform index. Keep these conditions distinct.

## Packed color word

001916E8–00191794 packs three five-bit components at shifts 0, 5
and 10, with the fourth component at bit 15. The draft had written
separate bytes. Replaced that with the packed word. US and PAL
comparisons still report DIFFER.

At 00191714–00191794 the divided alpha is reduced to its low byte
and shifted right seven before insertion at bit 15. The middle
stream writes a halfword per entry. Corrected both in the draft.
Regional checks remain DIFFER.

## Indexed packed components
At 00191698–001916C8 the first packed component is loaded from
the four-byte table at stack +0x11F4 using the index times four.
The later component conversion at 00192380 also addresses this
table directly. Corrected both draft accesses to use the word's
address. The helper can transform the word in place.

## Indexed table follow-up

Rechecked 00191698 and 00191E50. The four-byte packed components
are read from the indexed word in the table at stack +0x11F4.
The 12-byte source used for the other stream is separate. Corrected
the draft's packed-component accesses. Regional comparisons remain
DIFFER. The final relocation loop's range checks were also checked
against 00192650–001926F4.

## Source-window flags

The destination source window 0018C000 uses -Os in config/cflags.tsv.
The standalone draft defaults to -O2. Checking with the destination
flags still reports DIFFER on both regions. The US frame changes from
0x430 to 0x3B0, versus retail 0x12E0. Use the source window flags
when evaluating integration.

## Writer state review

Corrected the draft's writer setting sequence against 00191EC4–001920F4.
The first row emits two settings and subsequent rows emit one. The
separate-state path emits its final sequence after the loop, including
the third setting for formats 10 and 14. US and PAL checks still report
DIFFER. All 36 unit tests pass. No code was integrated.

## Zero offset reuse

Reviewed 00190EC8–001910A8. A reused offset of zero falls through
to allocation in retail, for both field and linked-object slots.
The draft now checks the copied slot value before deciding to allocate.
US/PAL comparisons remain DIFFER and all 36 unit tests pass.

## Scalar loop entry

The packed path also reaches the scalar loop through 00191B2C.
Removed the draft's guard that excluded it. The transform-record
lookup is conditional on row bit 0x20, as observed at 00191B2C–00191B8C.
Both regional checks still report DIFFER. All 36 tests pass.

## Packed chunk entry conditions

The chunk emission condition was checked against 00191668–001917DC,
kinds 1 and 7 take the special branch that checks the global and
row bit 0x20. Other kinds enter the chunk loop directly.
The US and PAL checks still report DIFFER. All 36 tests pass.

## Linked offset allocation

Added the linked-state allocation at 0019122C–00191258. The header
receives the current offset and the offset advances by linked count
times row size. US/PAL remain DIFFER (frame 0x3B0 vs 0x12E0);
36 unit tests pass. No integration.

## Minimum index mask allocation
Retail 00190AFC–00190B18 uses count + 62 when count + 31 is negative before shifting. Updated the draft allocation to follow that calculation. US/PAL remain DIFFER and 36 unit tests pass. No integration.

## Packed vector copies
At 00191998–00191A14 the chunk copies full 12-byte vectors from the two vector tables. Updated the draft to copy three words per vector instead of three bytes. Regional checks still DIFFER (182 differing offsets in the comparison); 36 tests pass. No integration.

## Packed output paths
Reviewed 0019165C–00191B2C. Non-1/7 kinds bypass chunk emission and write packed colors directly. Kinds 1/7 emit four-byte color elements in the chunk writer when enabled. Updated the draft accordingly. US/PAL remain DIFFER (182 differing offsets); 36 tests pass. No integration.

## Writer state selection
Reviewed 00191ED4–00192020. The special-format path emits its state sequence once; the ordinary path selects settings per row. Updated the draft control flow. US/PAL remain DIFFER and 36 tests pass. No integration.

## Special-format writer sequence
Rechecked 00191ED4–00192020. In the per-row special-format branch, each row emits 0x3638 then 0x3648. The 0x37C8 call belongs to the single-sequence branch. Corrected draft control flow; regional checks remain DIFFER.

## Header fallback
At 00190638–00190694, kinds above 3 assign 4 to the header flags
instead of retaining the initial flags. Negative kinds retain the
initial flags. Updated the draft accordingly. US/PAL still DIFFER
with 182 differing stack offsets; all 36 unit tests pass.

## Linked row offset advance
At 0019107C–001910B8, reuse of an earlier nonzero linked-row
offset increments the running offset by one. The new-offset path
advances by the helper result and then by one. Restored the reuse increment.
The US and PAL checks still report DIFFER with a 0x3A0 draft
frame against 0x12E0 retail. All 36 tests pass.

## Field reuse
At 00190ED8–00190F4C, finding a matching earlier row and field
skips allocation even if its stored offset is zero. The draft now
tracks the match separately from the offset value. US/PAL remain
DIFFER and all 36 unit tests pass.

## Channel source correction

At 001923D0–00192460 the three float components come from the
12-byte table saved at stack +0x11E8, which is the first 12-byte
table read at 00190918–00190948. The draft used the second 12-byte
table for the channel conversion. Corrected that source. US and PAL
still report DIFFER and the draft remains unlinked.

## Separate writer finalization
At 00192594 the finalization guard checks the count at stack +0x11C4,
initialized at 001904B0 and incremented at 001918F0. The draft tracks
this emitted-block count. Flag 0x40 instead guards later processing
at 00192704. Restored the count guard after rechecking the branch.

## Packed chunk writer correction
At 001917F8 the chunk writer is sp+0x150, retained in s4 through
00191AF8. Corrected the block reservation to use streamWriter
rather than the primary writer. US and PAL checks still report
DIFFER (frame 0x430 vs 0x12E0). All 37 unit tests pass.

## Association initialization
Retail 190B3C–190B94 includes flag 0x20 in the association gate.
190C0C initializes direct-path row counts to zero, while 190CD0
initializes grouped counts from each row. Updated the draft gate and
initialization accordingly. Both regional comparisons still report DIFFER.

## Optional stream header
At 1902FC the first word reader's return is unused. The subsequent
selector and byte reads populate the temporary structure. Removed the
draft's unsupported store of that first return at +8. Both versions
still report DIFFER.
