# Superseded draft research

These notes were collected from reviewed drafts. Tracked drafts remain in `nonmatching/`. Linked implementations in `src/` are authoritative. Historical observations may describe earlier attempts.

## func_0010C800

Linked source `src/main/0010C000.cpp`.

Near miss: indirect callback target register differs from retail.

## func_0010C880

Linked source `src/main/0010C000.cpp`.

Near miss: indirect callback target register differs from retail.

## func_001158A0

Linked source `src/main/00114000.cpp`.

Returns the current global value. The natural direct-load form differs only in the temporary register used for the global address (v1 vs retail v0).

## func_00117B40

Linked source `src/main/00114000.cpp`.

The callback flow and frame match, but three natural source forms all compile to lw v1,0(a0); lh a1,8(v1); lw v0,12(v1); addu a0,a0,a1. Retail uses v0 for the loaded object pointer and v1 for the signed offset. Stop here; forcing register allocation would violate the plain C++ matching rules.

## func_00117B98

Linked source `src/main/00114000.cpp`.

Calls the method at vtable+0x14 with self plus the signed offset at +0x10, passes its result to func_00292034(result, 0, arg1), then returns it. Three natural forms match every instruction except GCC keeps the vtable in v1 and offset in a1; retail uses v0 and v1.

## func_00117BF0

Linked source `src/main/00114000.cpp`.

Calls the method at vtable+0xC with self plus the signed offset at +0x8 and passes arg1 and arg3 in the callback's second and third integer slots. It then calls func_001D2898(result, arg2, arg1) and returns result. Three forms match the frame, calls, and arguments; GCC loads the vtable through t0 rather than retail's v0.

## func_00117E90

Linked source `src/main/00114000.cpp`.

Near miss: forwarding/constant arguments match, but GCC keeps the nested pointer in t0, offset in v0, and callback in v1; retail reuses v0/v1/v0. A typed struct form preserves the same allocation.

## func_00117F10

Linked source `src/main/00114000.cpp`.

Near miss: call, forwarded arguments, object and offset all match. A void callback uses a3 for the target instead of retail's v0; a non-void callback moves the object/offset into different registers. Direct call expression preserves the void form's same mismatch.

## func_00118160

Linked source `src/main/00118000.cpp`.

Near miss: three natural callback expressions preserve the wrong temporary registers; retail keeps the object pointer in v1 and the callback in v0.

## func_00118260

Linked source `src/main/00118000.cpp`.

Near miss: The capacity and copy logic match; register allocation and multiply scheduling still differ.

## func_001190A8

Linked source `src/main/00118000.cpp`.

Near miss: callback branch layout, register allocation and field update order still differ.

## func_001191E0

Linked source `src/main/00118000.cpp`.

Near miss: The byte reader logic matches; the compiler allocates its pointer, count, and byte registers differently.

## func_00119260

Linked source `src/main/00118000.cpp`.

Reads a float through func_00118DA0 when fewer than four bytes remain; otherwise decodes four little-endian bytes, advances the stream pointer, and subtracts four from the count. Three forms preserve the result and match the byte decode; GCC consistently keeps self in t1 and count in t0/a3 where retail keeps self in t0 and count in a2, which also changes update order.

## func_0011AEC8

Linked source `src/main/00118000.cpp`.

Unlinked attempt. Boolean branch lowering differs.

## func_0011B0C0

Linked source `src/main/00118000.cpp`.

Near miss: retail's short-circuit test is understood, but GCC keeps the loaded element in v1 and the boolean temp in a2 instead of v0 and v1.

## func_0011C268

Linked source `src/main/0011C000.cpp`.

The sentinel branch calls func_0011C2E0 with two stack outputs and stores the pointed-to result globally. The call/frame/control flow match, but GCC loads the global address in a0 and the result in v1; retail uses v1 and v0. Stop unless a new source-level allocation approach is found.

## func_0011E560

Linked source `src/main/0011C000.cpp`.

Returns y when y < x; otherwise returns the larger of x and -y. A local result assignment produces the correct first float move and comparison, but GCC emits bc1tl and a y move where retail uses bc1fl and negates y in the delay slot. Other direct-return and inverted-condition forms diverge earlier in the FPU schedule.

## func_0011EAD0

Linked source `src/main/0011C000.cpp`.

Near miss: expressions and operation order match, but SN GCC assigns the first result to $f1 where retail uses $f0, so this is not linked.

## func_0011F288

Linked source `src/main/0011C000.cpp`.

Near miss: converts three normalized floats to bytes and copies alpha. The operations match, but GCC schedules the alpha-byte store before the second float conversion; retail stores it after converting the second channel.

## func_00124228

Linked source `src/main/00124000.cpp`.

Initializes a halfword and a float from the rodata maximum-float literal. The literal is placed at 0x00320014 by this source window, while retail reads 0x0031F4D4; the local base register also differs. Keep the retail literal policy: do not replace it with an extern variable just to force the address.

## func_001259F0

Linked source `src/main/00124000.cpp`.

Initializes fields from D_0036BB98 and returns self. Direct and local-float forms differ from retail in global base register and load ordering.

## func_00125A10

Linked source `src/main/00124000.cpp`.

Initializes fields from D_0036BB9C and returns self. Direct and local-float forms differ from retail in global base register and load ordering.

## func_00125B70

Linked source `src/main/00124000.cpp`.

Unlinked attempt. Global load scheduling differs.

## func_00128610

Linked source `src/main/00128000.cpp`.

Near miss: the -1 stack sentinel uses a different temporary register from retail.

## func_0012AF00

Linked source `src/main/00128000.cpp`.

Near miss: copying the short/word fields and invoking the helper is correct, but GCC copies the source pointer from a1 to v1 and stores the short before loading the word; retail keeps a1 for both loads and places the word store in the call delay slot. Raw and struct-typed forms agree.

## func_0012B218

Linked source `src/main/00128000.cpp`.

Near miss: object initialization and indirect callback sequence match, but the closest natural void-callback form loads the callback into v1 and calls jalr v1; retail uses v0. A non-void callback moves the intermediate object pointer into v1 instead. Direct and local function-pointer forms agree.

## func_0012B3B0

Linked source `src/main/00128000.cpp`.

All operations match; GCC loads the halfword into $a0 while retail uses $v1. A widened local changes argument/register allocation substantially.

## func_0012F2D0

Linked source `src/main/0012C000.cpp`.

Near miss: conditions and return values are understood, but source control flow emits extra branches/returns and allocates the pointer to v1 rather than retail's a1. Best of four checked forms saved for later.

## func_0012F320

Linked source `src/main/0012C000.cpp`.

Near miss: all call, frame, vector store, branch, and return instructions match. GCC emits the three zero stores in a different order than retail after three natural source orderings; see the handoff in the local recovery archive.

## func_0012F378

Linked source `src/main/0012C000.cpp`.

Near miss: two natural statement orders reproduce the copy and callback. GCC retains two source loads in $t1 and uses $t2 for the global address, where retail uses $v0 and $t1 respectively. See the handoff in the local recovery archive.

## func_0012F478

Linked source `src/main/0012C000.cpp`.

Near miss: three natural forms reproduce the data copies and callback. GCC assigns different temporary registers around the rodata quad and target pointer; see the handoff in the local recovery archive.

## func_0012F670

Linked source `src/main/0012C000.cpp`.

Near miss: all four vector copies and the conditional owner update are correct, but GCC assigns vector temps and the owner pointer to different registers than retail. Replacing the first vector with a 4x32-bit vector also changed the required lq/sq into scalar loads/stores.

## func_0012FCB8

Linked source `src/main/0012C000.cpp`.

Initialization and null-guarded callback are reconstructed. GCC holds the object loaded from self+0x10 in a1 and schedules the store after its branch; retail uses v1 and puts the store in the branch delay slot. A null-early- return form was larger and farther from retail.

## func_0012FCF0

Linked source `src/main/0012C000.cpp`.

Near miss: frame, null branch, nested callback lookup, indirect call, argument addition, clear, and epilogue match. Two raw/pointer forms make GCC keep the object in a1 and callback in v1; retail uses v1 for the object and v0 for the callback, then adds a0 to v1.

## func_0012FD38

Linked source `src/main/0012C000.cpp`.

Near miss: three natural callback forms reproduce the control flow and frame, but GCC reverses setup loads and allocates callback temporaries differently. See the handoff in the local recovery archive.

## func_001302A0

Linked source `src/main/00130000.cpp`.

Near miss: the compiler alternates vector registers for the second and fourth quadword copies.

## func_001304B8

Linked source `src/main/00130000.cpp`.

Optional 128-bit copy and three zero stores are reconstructed. Reversing the zero assignments gets their exact retail order. GCC still holds the nested pointer from self+8 in v1, while retail reuses v0 as the lq base and destination register. A typed nested struct did not change allocation.

## func_001304E8

Linked source `src/main/00130000.cpp`.

Near miss: all memory operations and callback match; GCC places the constant in $a2 and assigns different target pointer temporaries. See the handoff in the local recovery archive.

## func_001305C8

Linked source `src/main/00130000.cpp`.

Near miss: retail stores first to inner+0xC0, reloads self+8, then stores second to +0xD0. GCC reorders the stores and reuses the initial pointer.

## func_00130968

Linked source `src/main/00130000.cpp`.

Near miss: the compiler keeps the callback table base in a different temporary register.

## func_00130B78

Linked source `src/main/00130000.cpp`.

Near miss: call, frame, stores and return match. The two constant quads use different temporary registers and load/store order across two source orders. See the handoff in the local recovery archive.

## func_00130D68

Linked source `src/main/00130000.cpp`.

Near miss: all calls, branches, frame and return match. GCC uses $v1 instead of retail's $v0 for the nested flag load and zero branch after two equivalent expressions. See the handoff in the local recovery archive.

## func_00131C48

Linked source `src/main/00130000.cpp`.

Near miss: direct reloads match the calls and control flow. GCC puts the status word in $v1 instead of retail's $v0 for one likely branch. See handoff.

## func_00133E78

Linked source `src/main/00130000.cpp`.

Near miss: two natural indirect-call forms match the frame and final call. GCC uses $a1 for the container, $v1 for callback, while retail uses $v1 and $v0. See the handoff in the local recovery archive.

## func_00134AE0

Linked source `src/main/00134000.cpp`.

Near miss: vector call arguments and the full frame match. GCC uses $a1 for the owner pointer instead of retail's $v1, altering four callback instructions. See the handoff in the local recovery archive.

## func_00134B48

Linked source `src/main/00134000.cpp`.

Returns 150 for mode 1, (1 - value) * 150 for mode 2, and zero otherwise. GCC emits the alternate branch direction/order for all three natural conditional and switch forms tried; the resulting float blocks are laid out differently from retail.

## func_00135080

Linked source `src/main/00134000.cpp`.

Near miss: both null and non-null callback paths return the correct 128-bit value. After three forms GCC chooses different pointer registers from retail. See the handoff in the local recovery archive.

## func_00135B48

Linked source `src/main/00134000.cpp`.

Near miss: return mapping is 0x1000 for negative/>2, 1 for 0..1, and 7 for 2. Two branch forms produce equivalent logic but differ in control flow and keep the loaded state in a0 instead of retail's v1.

## func_001367F0

Linked source `src/main/00134000.cpp`.

Near miss: wrapper arguments and value loads are correct. Nonvolatile source emits the third load before the integer argument; volatile source preserves load order but prevents the final float load from filling the jal delay slot.

## func_00136880

Linked source `src/main/00134000.cpp`.

Searches count records (20-byte stride) for type 11 and a matching key. Three for/while index forms preserve the result but GCC turns the address calculation into an incrementing pointer; retail recomputes index * 20 with mult inside the loop.

## func_00137628

Linked source `src/main/00134000.cpp`.

Near miss: all branches, calls and stores match. GCC uses $a1 for the reloaded self pointer and $v1 for the callback, while retail uses $v1/$v0. See the handoff in the local recovery archive.

## func_00137688

Linked source `src/main/00134000.cpp`.

Calls the method reached through self->table->object with table plus the object's signed offset, then clears self->table. The call/frame match; GCC keeps the table pointer in a1 and the method pointer in v1, while retail uses v1 for the table and v0 for the method. Two natural forms tried.

## func_00138258

Linked source `src/main/00138000.cpp`.

Unlinked attempt. Instruction scheduling differs.

## func_00138BF8

Linked source `src/main/00138000.cpp`.

Near miss: list traversal, callbacks and float update are understood, but GCC saves the constant 8 in $s1 and allocates a 64-byte frame; retail rematerializes it in $v1 and uses 48 bytes. See the handoff in the local recovery archive.

## func_00138DF0

Linked source `src/main/00138000.cpp`.

Near miss: control flow and offsets match; GCC loads the intermediate target pointer into $v1 instead of reusing $v0 for both stores. See the handoff in the local recovery archive.

## func_0013ADE0

Linked source `src/main/00138000.cpp`.

Near miss: returns whether fields 0x18 and 0x28 are both nonzero, but GCC turns the second branch into sltu and omits the retail branch/constant one.

## func_0013AF60

Linked source `src/main/00138000.cpp`.

Initializes a descriptor, rounds size up to 64 bytes, and clears fields. A natural source order matches the size computation and every zero-store instruction/order. GCC schedules `li -1` before the input store, uses v1 for it, and moves the returned self pointer before the size store; retail emits the input/size/marker stores before the return-pointer move.

## func_0013AFF0

Linked source `src/main/00138000.cpp`.

Near miss: conditional helper call is right, but GCC moves the second input pointer from a1 to a0; retail keeps it in a1 and uses a2 as the result selector. Volatile input preserves a1 but adds loads/prologue instructions.

## func_0013B030

Linked source `src/main/00138000.cpp`.

Near miss: retail stores +0x28 before +0x00 and +0x20; GCC reorders these stores.

## func_0013B500

Linked source `src/main/00138000.cpp`.

Near miss: virtual dispatch and second call are correct, but register allocation keeps the interface in v1 and its offset in a1; retail uses v0/v1.

## func_0013B5E8

Linked source `src/main/00138000.cpp`.

Near miss after two passes. Retail passes arg2 unchanged in the helper's fifth stack slot, stores it at sp+4, and delays the 0x13 halfword store in the jal delay slot. C keeps the argument in v0 instead of retail's v1 and moves argument and cleanup setup. Both forms produce a 0x40-byte frame but 92 bytes of code versus retail's 88.

## func_0013B868

Linked source `src/main/00138000.cpp`.

Indirect callback using the object at self+0xC and its offset at +0x30. Retail loads the callback object into v0 and offset into v1; GCC picks v1/a1.

## func_0013BC80

Linked source `src/main/00138000.cpp`.

Near miss: fixed indirect-call arguments, signed offset, function pointer, and call sequence match. GCC uses t2 for the nested pointer instead of v0; raw pointer local and repeated-inline forms produce the same allocation.

## func_0013BCC0

Linked source `src/main/00138000.cpp`.

Near miss sibling of func_0013BC80: fixed indirect-call arguments, offset, and call match; GCC uses t2 for nested pointer rather than retail's v0.

## func_0013BDE0

Linked source `src/main/00138000.cpp`.

Near miss after two passes. The destructor walks the linked list, releases each node through func_0011E1F0, then clears self+8. GCC hoists the release table address into s2 across the loop, producing an extra saved register and a 0x40-byte frame; retail reconstructs the address in a0 in the loop and uses a 0x30-byte frame. Equivalent while/do-while forms compile alike.

## func_0013BEC8

Linked source `src/main/00138000.cpp`.

Returns zero when value < index, otherwise compares value with the entry at D_003409E0[index]. The early-return and conditional forms differ in register allocation, address scheduling, and return layout; stop after three forms.

## func_0013CD00

Linked source `src/main/0013C000.cpp`.

Unlinked attempt. Select register order differs.

## func_0013D440

Linked source `src/main/0013C000.cpp`.

Near miss: retail loads the dispatch pointer into v0; GCC uses v1. The offset, method load, virtual call, and remaining instructions agree.

## func_0013F870

Linked source `src/main/0013C000.cpp`.

Near miss after three passes. The object callback, helper call, and later float call match, but GCC keeps the callback object in a1 and callback in v1; retail uses v1 for the object and v0 for the callback. Raw byte offsets and an explicit dispatch struct produced the same register allocation.

## func_001405D8

Linked source `src/main/00140000.cpp`.

Near miss: ternary selection uses movn; an if assignment grows to 68 bytes.

## func_001407B8

Linked source `src/main/00140000.cpp`.

Near miss: nested object/count checks are correct, but GCC combines the null path into a branch-likely and duplicates/relocates returns; retail uses two normal conditional branches and separate return blocks. Result-local form also uses a different zeroing register/branch.

## func_001408B0

Linked source `src/main/00140000.cpp`.

Near miss after three passes. The callback and helper behavior are clear: test func_00138AC8 on the pointed object's +0x113C field, then conditionally dispatch through its vtable at +0xC, offset +0x318, target +0x31C. The final form matches through the helper call; GCC keeps the callback object in a2 and callback in v1, while retail uses v1 and v0.

## func_00141F80

Linked source `src/main/00140000.cpp`.

Near miss after three passes. It returns early when self+0x198 is set, otherwise dispatches through the object at self+0x434 and forwards the result to func_00141FD8. All code and frame size match except the object pointer: GCC uses a1 where retail uses v1, causing the vtable loads, call target and adjusted this pointer to use the opposite register.

## func_00146EA8

Linked source `src/main/00144000.cpp`.

Adds a record to the four-entry table at self+0x244 and increments count at +0x274. Three raw-offset/typed-struct forms retain self in a3 and reorder the stores; retail keeps self in a0 and indexes from the count in a3.

## func_0014C070

Linked source `src/main/0014C000.cpp`.

Near miss: two source forms compile the condition load into v1; retail uses v0. An aggregate initializer also places the constants in rodata instead of stack words.

## func_0014E770

Linked source `src/main/0014C000.cpp`.

When the nested pointer at self+0x138+0xC is non-null, stores f12 at +0x170 and f12-5.0f at +0x174. Both local-pointer and direct forms load the null test into v1; retail reuses v0 for the pointer load and test.

## func_0014E9B0

Linked source `src/main/0014C000.cpp`.

Calls func_001A1E58, copies D_00475480+0x4E50 to self+0x190, and increments the counter. GCC folds the global+offset to a direct absolute load/store; retail materializes D_00475480 in v1 and accesses the counter at +0x4E50.

## func_001530F8

Linked source `src/main/00150000.cpp`.

Near miss: the status checks and return values match, but GCC loads self+0x10DC into a0; retail reuses v1 for the nested pointer chain.

## func_00154758

Linked source `src/main/00154000.cpp`.

Two natural comparison orders both compile to a pointer-increment loop; retail recomputes index * 12 for each entry, so the loop body differs.

## func_00154798

Linked source `src/main/00154000.cpp`.

Checks three 12-byte records for the key and ORs the corresponding table values. Three source forms all become pointer-stepping loops; retail retains an integer index and computes index * 12 for each record. Parked.

## func_00155AB8

Linked source `src/main/00154000.cpp`.

Packed accesses reproduce the unaligned load/store pairs, but GCC assigns different temporary registers for the first and third copies. A byte-pointer rewrite adds a frame and does not improve the match.

## func_00156690

Linked source `src/main/00154000.cpp`.

Near miss: calls func_001566D0 and conditionally dispatches through the object's interface. Three forms keep the callback address in v1; retail uses v0.

## func_001566D0

Linked source `src/main/00154000.cpp`.

Near miss: indirect callback result and range test match. Both local-pointer and direct callback forms allocate the nested object to v1 and its offset to a1, while retail reuses v0 and uses v1 for the offset.

## func_00156A70

Linked source `src/main/00154000.cpp`.

Near miss after three passes. It calls func_002502E8(self), then dispatches through self+0x0C (offset +0x2A0, method +0x2A4) with self+offset and the value at self+0x1440. All instructions match except GCC loads the callback into v1 and jalrs v1; retail reuses v0 for the callback. Raw, nested, and explicit-struct forms all generated the same register choice.

## func_00159E50

Linked source `src/main/00158000.cpp`.

Near miss after three passes. It calls func_0023C580(self), then func_001C8970(self, 2, D_00344070, 0), and dispatches through self+0x0C (offset +0x48, method +0x4C). All instructions match except GCC loads the callback into v1 and jalrs v1; retail reuses v0. Raw, nested, and explicit struct forms retained the same register choice.

## func_0015B580

Linked source `src/main/00158000.cpp`.

Near miss after two passes. It calls func_0011B0C0(self+0x3E90, item); on success, dispatches through item+0x14 (offset +0x18, method +0x1C), then calls func_0011B028 on the same list and item. Only the callback load differs: GCC uses v1/jalr v1, retail reuses v0. Raw and explicit-struct forms compiled identically.

## func_0015B5E0

Linked source `src/main/00158000.cpp`.

Near miss after three passes. It calls func_0011B0C0(self+0x3E90, item); if false, calls func_0011AF60 and dispatches through item+0x14 (offset +0x10, method +0x14). The first two forms put the callback in v1 instead of v0. Declaring the callback as returning s32 fixes that, but GCC keeps the dispatch table in v1 instead of v0 for the offset and callback loads.

## func_0015C260

Linked source `src/main/0015C000.cpp`.

Near miss: bounded 8-entry append, zeroed second word, count increment, and callback match; retail reuses v0 for the count while our forms retain it in another register.

## func_0015C4A8

Linked source `src/main/0015C000.cpp`.

Appends a value while count is below four, then invokes a callback. The closest forms differ in store order and callback temporary allocation.

## func_0015C688

Linked source `src/main/0015C000.cpp`.

Appends three words to the record at self+0xE0 + count*12, then increments the count at +0xDC. Three equivalent field/pointer expressions preserve the writes, but GCC places the stride constant in t0 and uses a different multiply destination; retail keeps 12 in v1 and recomputes count*12 for each field. Count-update scratch registers differ too.

## func_0015D0B8

Linked source `src/main/0015C000.cpp`.

Near miss: both forms reproduce the flag mask but not retail's output-pointer selection. A direct return branches around the return, while a result local changes register allocation and folds the pointer addition.

## func_0015E348

Linked source `src/main/0015C000.cpp`.

Near miss: bounded 12-byte record append logic matches. GCC reverses the two adjacent field stores for ordinary memory; volatile forces retail order but would be an artificial qualifier on this non-MMIO object, so it was not used.

## func_0015E3D0

Linked source `src/main/0015C000.cpp`.

Near miss after two passes. Calls func_00238978(self), then func_0015F050(self, 0), stores D_0036BB98 at self+0x48, and calls func_00251A58(self->field10, 0). All instructions match except GCC forms D_0036BB98's address in v1; retail uses v0. Reordering the field/global reads did not change the choice.

## func_0015E628

Linked source `src/main/0015C000.cpp`.

Near miss after three passes. It tests the object at self+0x10, makes a virtual call through its vtable pointer at +0x0C (offset +0x120, method +0x124), copies a 16-byte result at +0x30 to a local, and passes it with float constants 100.0 and -350.0 to func_00198D78. GCC uses a1 for the object where retail uses v1, and v1 for the copied quad where retail uses v0. Typed, raw-offset and s32-pointer forms compile identically.

## func_0015F030

Linked source `src/main/0015C000.cpp`.

Computes *( *(self+0x38) + 0x48 + *(self+0x3C)*12 + 8 ). The direct and explicit-local forms both assign the index to v1 and pointer to v0; retail uses v0 for the index and v1 for the table pointer, then combines them.

## func_0015F908

Linked source `src/main/0015C000.cpp`.

Nested getter *( *(self+0x10) + 0x134 ). Both pointer-local and direct expressions load the first pointer into v1; retail reuses v0 for both loads.

## func_00162108

Linked source `src/main/00160000.cpp`.

Near miss: initializes integer and four float constants. GCC emits a different constant load/register/store order from retail; try struct fields or assignment order only if they naturally change the schedule.

## func_001636B0

Linked source `src/main/00160000.cpp`.

Near miss after three passes. It conditionally dispatches through the object at self+0x194 (vtable pointer +0x0C, offset +0x1B0, method +0x1B4) and always calls func_001633E0(self, 0). The signed-result callback form matches jalr v0, but GCC keeps the object in a1 and table in v1; retail uses v1 and v0. Raw and explicit-struct forms kept that allocation.

## func_00165570

Linked source `src/main/00164000.cpp`.

Two natural forms produce a pointer-based countdown; retail recomputes the indexed address with an up-counting loop. The updater has void semantics.

## func_00165B48

Linked source `src/main/00164000.cpp`.

Retail recomputes the inline-array address from the index each iteration. Both source forms tested here are strength-reduced to a pointer walk.

## func_00166548

Linked source `src/main/00164000.cpp`.

Unlinked attempt. Instruction scheduling differs.

## func_00166560

Linked source `src/main/00164000.cpp`.

Near miss: the result-local form reproduces the stores and selection but GCC emits slti/movz for the upper clamp where retail uses slt/movn. A mutated local produces a different lower-bound predicate and one extra instruction.

## func_001679E0

Linked source `src/main/00164000.cpp`.

Two natural forms load the dispatch pointer into $v1; retail reuses $v0.

## func_00167A50

Linked source `src/main/00164000.cpp`.

Near miss: value store and virtual callback match; compiler leaves the callback address in a1 while retail keeps it in v0.

## func_00167A80

Linked source `src/main/00164000.cpp`.

Near miss: value store and virtual callback match; compiler leaves the callback address in a1 while retail keeps it in v0.

## func_00167D50

Linked source `src/main/00164000.cpp`.

Near miss after two passes. It tests bit 1 of D_0036DBEC; when set, calls func_00167DA8(self, D_0036C328) and func_00292034(result, 0, 0x50), then always clears self+0x448. All instructions match except GCC forms D_0036DBEC's address in v1 instead of retail's v0. Reading the global via an explicit local pointer did not change the register selection.

## func_00167DA8

Linked source `src/main/00164000.cpp`.

Computes a base-relative address from the signed displacement to D_0036C330. Two equivalent natural expressions produce the same bytes except register allocation: retail keeps the global address in v0 and multiplier in v1; GCC uses v1 for the address and a2 for the multiplier.

## func_00168968

Linked source `src/main/00168000.cpp`.

Returns D_0036E340 unless bit 1 of D_0036DBEC is set and flags bit 2 is clear, in which case it returns D_0036C328 + 0x100. The correct source form matches all conditions and return values; both global loads use v1 as the address base in GCC instead of retail's v0. A third boolean form changed branch layout, so the two-pass compound form is retained.

## func_00169C90

Linked source `src/main/00168000.cpp`.

Unlinked attempt. Global load scheduling differs.

## func_00169E28

Linked source `src/main/00168000.cpp`.

Near miss: pointer, offsets, load/store order, and return delay slot match; GCC uses f1 for the second load/store where retail reuses f0.

## func_0016B630

Linked source `src/main/00168000.cpp`.

Near miss after two forms. Calls func_00169E40(self), then checks bit 0x20 of the child flags at self+0x160+0x7C and conditionally calls func_00166548(*(void**)self). All code matches except GCC loads the child pointer into v1 and dereferences v1; retail reuses v0 for both loads. Raw and struct-typed forms produced identical output. See the handoff in the local recovery archive.

## func_0016EE50

Linked source `src/main/0016C000.cpp`.

Unlinked attempt. Global address register differs.

## func_0016F5E8

Linked source `src/main/0016C000.cpp`.

Returns -1 for a negative index; otherwise returns field 0x40 from a 0x48-byte table entry. The signed guard, multiplier, and load delay slot match. GCC uses v1 for index*0x48 and v0 for the base pointer, then adds into v1; retail uses v0 for the offset, v1 for the base, and adds into v0. Direct pointer arithmetic and a typed array both retain this allocation.

## func_001703C8

Linked source `src/main/00170000.cpp`.

Near miss after one form. Saves a2 across func_00170528(); if its result is non-null, calls func_00170410(self, result, a2). Calls, branches and register use match, but GCC saves s1 before moving a0 into s0; retail moves a0 into s0 before saving s1. See the handoff in the local recovery archive.

## func_00172A90

Linked source `src/main/00170000.cpp`.

Returns the group matching id, or null; id -1 always returns null. A natural indexed loop compiles to pointer stepping and an ordinary branch, while retail uses a branch-likely sentinel guard and recomputes index * 0xF0.

## func_001733B8

Linked source `src/main/00170000.cpp`.

Nested field getter is semantically exact; GCC loads the base pointer into v1 before lw v0,offset(v1), while retail reuses v0 for both loads.

## func_001733F8

Linked source `src/main/00170000.cpp`.

Nested field getter is semantically exact; GCC loads the base pointer into v1 before lw v0,offset(v1), while retail reuses v0 for both loads.

## func_00173408

Linked source `src/main/00170000.cpp`.

A direct-return form reverses retail's branch direction and grows 4 bytes. A result-local form still uses v0 for the outer pointer instead of v1 and has a different return sequence.

## func_00173560

Linked source `src/main/00170000.cpp`.

Maps 0x26..0x28 to 0x759..0x75B and returns -1 otherwise. Switch, nested comparisons, and range-plus-offset each compile to a different control-flow layout; none reproduces retail's shared final return and comparison tree.

## func_001746C0

Linked source `src/main/00174000.cpp`.

Near miss after three passes. The second form matches the main pointer registers and stores, but returns the pointer before the final zero store; retail reloads the field between those operations. Other forms swap the old and advanced pointer registers.

## func_00175070

Linked source `src/main/00174000.cpp`.

Two natural expressions for the sentinel-aware rounded shift produce a larger, branch-based form or a different predicate/select sequence than retail.

## func_00177B38

Linked source `src/main/00174000.cpp`.

Near miss: both forms keep the pointer at object+8 in v1; retail reuses v0.

## func_0017A2E0

Linked source `src/main/00178000.cpp`.

Near miss: all three natural callback-expression forms preserve the same register allocation (object in v1, offset in a1); retail keeps the object in v0 and uses v1 for the signed offset. The indirect call and delay slot match.

## func_0017C6C8

Linked source `src/main/0017C000.cpp`.

Returns an indexed item only when state, identity, and range guards pass. The two nested-check forms tested differ from retail's branch-likely bounds check and use v1 instead of v0 for the final base+index*12 pointer.

## func_0017F9E8

Linked source `src/main/0017C000.cpp`.

Near miss after three forms. It calls func_00238980(self), func_0017FE90(self, -1), func_00170360(object->field10D0), and func_00252FC0(object, 0x3C). Removing the cached object fixes the oversized frame; the best raw form then matches every instruction except GCC keeps the nested object in v1 instead of retail v0. A typed object model produced identical bytes. See the handoff in the local recovery archive.

## func_00180788

Linked source `src/main/00180000.cpp`.

Near miss: copying the global word produces the right load/store but GCC allocates the destination address to a0; retail uses v1 for that address.

## func_00180850

Linked source `src/main/00180000.cpp`.

Masks the input to 16 bits, searches three table entries, and returns their index or -1. Two natural loop forms compile to pointer stepping and keep the table pointer in a1; retail indexes with a1 and recomputes index * 2.

## func_00180898

Linked source `src/main/00180000.cpp`.

Masks the input, searches for its table index, and returns the indexed pointer unless the search returns -1. The conditional-result form differs from retail's branch layout and result-register allocation.

## func_001813B0

Linked source `src/main/00180000.cpp`.

Copies two aligned fields, then performs overlapping unaligned word copies and clears a field. Direct pointer assignments reorder operations; packed record forms introduce extra unaligned accesses. Stop pending a better source model for the copy direction.

## func_00182D60

Linked source `src/main/00180000.cpp`.

Near miss: the wrapper arithmetic/call matches, but GCC schedules the third argument move before adding 15; retail moves it after. Signed shift differs in the signed form; unsigned arithmetic fixes that but not scheduling.

## func_00184728

Linked source `src/main/00184000.cpp`.

If not initialized, calls an object's virtual method and marks it initialized. Typed and raw-offset forms match the frame, guard, and stores; GCC loads the object pointer into a1 and method into v1 while retail uses v1 and v0.

## func_00184778

Linked source `src/main/00184000.cpp`.

If initialized, invokes the virtual method and clears the flag. The same callback register allocation miss as sibling func_00184728 appears: GCC uses a1/v1 where retail uses v1/v0. Parked after one form; avoid repeating it.

## func_00184A60

Linked source `src/main/00184000.cpp`.

Unlinked attempt. Global load register differs.

## func_00185420

Linked source `src/main/00184000.cpp`.

Clears an object's field, invokes a virtual method when present, then stores D_0036BB98 plus the float argument. Three forms match frame and float code; GCC retains the object pointer in a1 and method in v1, retail uses v1 and v0.

## func_00185480

Linked source `src/main/00184000.cpp`.

Invokes a callback if present, then clears the parent float field. Its first form matches the stores and frame; the same sibling virtual-call allocation issue puts the child in a1 and method in v1 instead of v1 and v0.

## func_00186200

Linked source `src/main/00184000.cpp`.

Returns self+0x40 when count at +0x44 is zero, or when the key is found in the array at +0x48; otherwise returns zero. Two forms are turned into a pointer-stepping loop and hoist the result load; retail keeps index*4 and reloads the result in a shared return delay slot.

## func_00187CB8

Linked source `src/main/00184000.cpp`.

Near miss: retail forms the address in $v0 and loads into $v0; this C forms it in $v1 (lui $v1 / lw $v0, ($v1)). The same C is EXACT with -O1, which breaks other functions, so the C's shape is still to find.

## func_00187D00

Linked source `src/main/00184000.cpp`.

Three natural forms preserve the behavior, but GCC loads the first counter into $v0 and compares into $v1; retail uses $v1 for the counter and $v0 for the comparison and likely branch.

## func_00188420

Linked source `src/main/00188000.cpp`.

Near miss: preserving self across the nested loads adds a move and four bytes.

## func_00188A20

Linked source `src/main/00188000.cpp`.

Near miss: equality via XOR matches except GCC loads the global into v1; retail loads it into the same v0 register used as the address base.

## func_00188AA0

Linked source `src/main/00188000.cpp`.

Maps values 0..3 to 0x6E3..0x6E6 and all others to -1. A direct switch is closest but is four bytes larger because case 3 gets its own return. Nested comparisons and a shared-result switch differ more. Parked after three forms.

## func_0018FF30

Linked source `src/main/0018C000.cpp`.

For each of count entries, if array1[i].key matches, clears fields +0x10 and +0x1C there and +8 in array2[i]. Two loops are rewritten into descending or pointer-stepping forms; retail keeps an ascending index, multiplies by both strides, and reloads both bases from self inside the loop.

## func_00193638

Linked source `src/main/00190000.cpp`.

Behavior and instruction order match, but both pointer types allocate the current cursor in $a3; retail keeps it in $v0 then copies it to $a3.

## func_00195688

Linked source `src/main/00194000.cpp`.

Near miss: retail reuses the v0/v1 address registers and places the global flag store in the call delay slot; GCC allocates a1 for the flag address.

## func_00198970

Linked source `src/main/00198000.cpp`.

Unlinked attempt. Base pointer register allocation differs.

## func_001989B0

Linked source `src/main/00198000.cpp`.

Unlinked attempt. Base pointer register allocation differs.

## func_001990D0

Linked source `src/main/00198000.cpp`.

Searches count 0x30-byte entries by key and returns the matching entry. Both natural forms become pointer-stepping loops; retail retains index in a2, multiplies by 0x30 each iteration, and reloads the array base in the loop.

## func_0019BC38

Linked source `src/main/00198000.cpp`.

Near miss: GCC loads the indirect callback into a1; retail loads it into v0.

## func_0019C9D0

Linked source `src/main/0019C000.cpp`.

Unlinked attempt. Indexed address scheduling differs.

## func_0019C9F8

Linked source `src/main/0019C000.cpp`.

Near miss: retail stores the constant through v0; the natural C forms tried assign the constant through v1. The rest of the function matches.

## func_0019DD10

Linked source `src/main/0019C000.cpp`.

Unlinked attempt. Indexed address scheduling differs.

## func_0019DD38

Linked source `src/main/0019C000.cpp`.

Near miss after three fast-pass forms. The packed source type reproduces the retail ldl/ldr loads, but aligned destination members compile to sd instead of retail's sdl/sdr pair. A packed destination aggregate also changes the flag store into swl/swr, so no tested form matches the whole function.

## func_0019E138

Linked source `src/main/0019C000.cpp`.

Unlinked attempt. Indexed address scheduling differs.

## func_001A0480

Linked source `src/main/001A0000.cpp`.

Near miss after three forms. For index 0..4 and type 0..1, adds amount to corresponding counters at owner offsets 0x13C and 0x164. The second raw form matches all guard branches; remaining differences are address-register allocation and load/update order. A third form that prebuilt both array bases changed guard layout and grew the function.

## func_001A0708

Linked source `src/main/001A0000.cpp`.

Float load is exact; after three assignment orderings, immediate-register selection and store order still differ from retail.

## func_001A21B0

Linked source `src/main/001A0000.cpp`.

Three natural evaluation forms compute the same ordered float operations, but GCC uses $f2/$f3 for the global-minus-150 subtraction where retail uses $f2/$f0. Stop without adding qualifiers or barriers.

## func_001A21E0

Linked source `src/main/001A0000.cpp`.

Unlinked attempt. Constant stores reordered.

## func_001A22F8

Linked source `src/main/001A0000.cpp`.

Near miss: both forms return 1 through an early-return layout; retail shares the return block and places the constant in the conditional branch delay slot.

## func_001A9538

Linked source `src/main/001A8000.cpp`.

Near miss: alternate source forms use a0 as the accumulator and the second form adds branches; retail keeps the accumulator in v1 and uses 44 bytes.

## func_001A95D0

Linked source `src/main/001A8000.cpp`.

Near miss: selects and sums the two globals by mode and returns whether the result is positive. Three natural forms produce different temporary registers and branch layouts than retail.

## func_001A9600

Linked source `src/main/001A8000.cpp`.

Near miss: conditional global sum and positivity check are correct, but the compiler uses a0 for the accumulator; retail uses v1.

## func_001A9880

Linked source `src/main/001A8000.cpp`.

Branch likelihood and child address scheduling differ in both forms.

## func_001BEE28

Linked source `src/main/001BC000.cpp`.

Near miss: constructor values and fields are identified; the compiler reuses the 45.0f constant in f2 and changes store/load scheduling from retail's f1.

## func_001BFFB8

Linked source `src/main/001BC000.cpp`.

If selector equals 3, return *( *(self) + 0x13E0 ); otherwise return zero. Ternary and early-return forms emit bne with separate return epilogues; retail uses beql and a compact branch-likely layout.

## func_001C20A8

Linked source `src/main/001C0000.cpp`.

Near miss: setting a global float twice reloads it; caching it in a local avoids that, but changes the pointer-load/store order and register choices.

## func_001C3FB0

Linked source `src/main/001C0000.cpp`.

This is an indirect call through the table pointer at self+0, with its callback argument formed from that table pointer plus the signed offset at object+0x308. The semantically corrected third form gets the calls and frame right, but GCC keeps the table pointer in a1 instead of retail's v1.

## func_001C4FC0

Linked source `src/main/001C4000.cpp`.

Near miss: null guard and callback behavior are correct, but the object is kept in a1 and callback address in v1; retail uses v1 for the object and v0 for the callback.

## func_001C5DA8

Linked source `src/main/001C4000.cpp`.

Near miss after two fast-pass forms. Sets the bit indexed by the item's nonnegative/negative-adjusted index, clears the corresponding per-item value, resets the item index to -1, and marks the owner dirty. The bitset operations match; register allocation and scheduling differ from retail.

## func_001C7A00

Linked source `src/main/001C4000.cpp`.

Near miss: callback behavior and arguments match, but the compiler holds the interface base in t0; retail uses v1 for the same base and callback load.

## func_001C7E88

Linked source `src/main/001C4000.cpp`.

Near miss after two fast-pass forms: every operation matches retail, but GCC loads the callback into a1 and calls jalr a1; retail reuses v0.

## func_001C8590

Linked source `src/main/001C8000.cpp`.

Returns the 128-bit object at D_00317560. A natural vector_size(16) return type emits scalar lw rather than the retail lq; needs a supported vector return representation before retrying.

## func_001C8EF8

Linked source `src/main/001C8000.cpp`.

Callback pointer is loaded into a1 by GCC; retail reuses v0.

## func_001D0BD0

Linked source `src/main/001D0000.cpp`.

Near miss: all instructions match except GCC loads the second field into v1 while retail uses a1.

## func_001D2100

Linked source `src/main/001D0000.cpp`.

Null-safe callback. GCC uses a1/v1 for object/callback where retail uses v1/v0.

## func_001D2598

Linked source `src/main/001D0000.cpp`.

Copies D_00388C40 to D_00388C44. Direct assignment and a local temporary both load the value into v1 and the destination address into a0; retail uses v0 for the value and v1 for the destination address.

## func_001D6BB8

Linked source `src/main/001D4000.cpp`.

Unlinked attempt. Floating point constant scheduling differs.

## func_001E2358

Linked source `src/main/001E0000.cpp`.

Near miss: retail loads the global through v0 and stores after the call; GCC uses a2 and stores before the call. Volatile moves the store before the call but grows the function by one instruction and still uses a2.

## func_001EBD40

Linked source `src/main/001E8000.cpp`.

Near miss: subtraction, arithmetic shift, and return match; GCC loads the field into v1 while retail reuses v0 as the subtraction input and result.

## func_001EC6D8

Linked source `src/main/001EC000.cpp`.

Unlinked attempt. Store scheduling differs.

## func_001EEA00

Linked source `src/main/001EC000.cpp`.

Unlinked attempt. Count register and scheduling differ.

## func_001F1738

Linked source `src/main/001F0000.cpp`.

Near miss after three forms. If the owner has a nonzero +0x4A0 field, append a record to the +0x414 array, increment the +0x494 count, and initialize its four fields. The typed record, raw pointer, and explicit precompute forms produce the same code; retail computes the entry base before incrementing the count, while GCC increments first. All remaining instructions match.

## func_001F43D0

Linked source `src/main/001F4000.cpp`.

Unlinked attempt. Instruction scheduling differs.

## func_001F4438

Linked source `src/main/001F4000.cpp`.

The behavior and all other instructions match, but GCC reuses a1 for the positivity predicate while retail uses v1. A conditional-expression form grows 4 bytes.

## func_001F4630

Linked source `src/main/001F4000.cpp`.

Unlinked attempt. Loop address calculation and branch layout differ.

## func_001F4B00

Linked source `src/main/001F4000.cpp`.

Near miss: pointer arithmetic and call are correct; GCC places the scaled index in v1, while retail uses v0.

## func_001F5AE0

Linked source `src/main/001F4000.cpp`.

Unlinked attempt. Pointer load registers differ.

## func_001F67F0

Linked source `src/main/001F4000.cpp`.

Unlinked attempt. Indirect call register differs.

## func_001F7700

Linked source `src/main/001F4000.cpp`.

Callback pointer uses v1 instead of retail v0.

## func_001FB600

Linked source `src/main/001F8000.cpp`.

The result is correct, but two natural local/direct-expression forms allocate the nested object, stride constant and start field to different registers than retail.

## func_001FBEC0

Linked source `src/main/001F8000.cpp`.

Unlinked attempt. Argument and table load registers differ.

## func_001FD4E0

Linked source `src/main/001FC000.cpp`.

Near miss: GCC assigns the middle pointer load to v1; retail reuses v0 for each pointer load and the final field result. Named and inline expressions agree.

## func_001FDB70

Linked source `src/main/001FC000.cpp`.

Near miss: the direct three-level getter uses v1 for the middle pointer; retail reuses v0 through all three loads, a recurring GCC allocation issue.

## func_001FDFC0

Linked source `src/main/001FC000.cpp`.

A three-level nested getter emits v1 for the intermediate field; retail repeatedly reuses v0. One direct form was tried and stopped at this register allocation difference.

## func_001FF4C0

Linked source `src/main/001FC000.cpp`.

Near miss: nested signed-halfword load and stores are correct, but GCC puts the loaded halfword in v1; retail reuses v0 as pointer and value. Direct assignment changes store order but not register allocation.

## func_00211148

Linked source `src/main/00210000.cpp`.

Unlinked attempt. Count load register differs.

## func_00212738

Linked source `src/main/00210000.cpp`.

Unlinked attempt. Indirect call register differs.

## func_00219448

Linked source `src/main/00218000.cpp`.

GCC schedules the float store between the integer stores; two natural source orders still differ from retail.

## func_0021EDE0

Linked source `src/main/0021C000.cpp`.

Unlinked attempt. Global address register allocation differs.

## func_0021EE50

Linked source `src/main/0021C000.cpp`.

Near miss: stores and returned float value match, but GCC schedules the global address load before the marker store and uses v1 rather than v0.

## func_0021F310

Linked source `src/main/0021C000.cpp`.

GCC advances the pointer rather than scaling the index each iteration.

## func_00220080

Linked source `src/main/00220000.cpp`.

GCC branches to a separate return and preserves self in a temporary.

## func_00220DE0

Linked source `src/main/00220000.cpp`.

Unlinked attempt. Global address register allocation differs.

## func_00221928

Linked source `src/main/00220000.cpp`.

Unlinked attempt. Global address register allocation differs.

## func_00221A78

Linked source `src/main/00220000.cpp`.

Unlinked attempt. Global address register allocation differs.

## func_00223A78

Linked source `src/main/00220000.cpp`.

Near miss: retail keeps the returned object in v1, the flag word in a0, and the mask in a1; GCC chooses different registers for all three.

## func_002261A0

Linked source `src/main/00224000.cpp`.

Near miss: searches up to the current count for a matching value, then appends it if fewer than 16 values are stored. GCC turns the indexed loop into pointer stepping; retail recomputes index * 4 on each iteration, as in the other recorded array-search near misses.

## func_00226270

Linked source `src/main/00224000.cpp`.

Searches the inline array. GCC advances the base pointer; retail recomputes the indexed address in the loop. The direct indexed form differs.

## func_00226320

Linked source `src/main/00224000.cpp`.

Unlinked attempt. Register allocation differs.

## func_0022BF08

Linked source `src/main/00228000.cpp`.

Call argument and save scheduling differ after two forms.

## func_0022D028

Linked source `src/main/0022C000.cpp`.

Unlinked attempt. Branch and predicate lowering differ.

## func_00233C90

Linked source `src/main/00230000.cpp`.

Near miss after three forms. Maps state 1 to 2, state 7 to 2 or 3 depending on byte +5 bit 4, and all other states to 1. The switch form matches retail except GCC schedules the conditional movz in the jr delay slot; retail places movz before jr and leaves its delay slot empty.

## func_00234500

Linked source `src/main/00234000.cpp`.

Near miss: GCC materializes the global base in v1; retail reuses v0 as both the address base and loaded value. The mask and comparison then match.

## func_00239A78

Linked source `src/main/00238000.cpp`.

GCC advances the array pointer instead of scaling the index.

## func_00239AD8

Linked source `src/main/00238000.cpp`.

GCC walks the pointer; retail reloads the array base and scales the index.

## func_00239E90

Linked source `src/main/00238000.cpp`.

Near miss after two forms. Uses the index at +0x38, falling back to +0x34 when negative, then reads an 8-byte-stride entry from the owner at +0x24; returns -1 if both indices are negative. The branch-explicit form matches retail's initial branch-likely and delay-slot loads, but GCC merges the two array-read tails while retail keeps the fallback path duplicated.

## func_0023D480

Linked source `src/main/0023C000.cpp`.

Unlinked attempt. Vector return branch scheduling differs.

## func_0023DDA0

Linked source `src/main/0023C000.cpp`.

Compiler advances the record pointer instead of scaling the index.

## func_0023F370

Linked source `src/main/0023C000.cpp`.

GCC advances the pointer; retail scales the index each iteration.

## func_0023F3B8

Linked source `src/main/0023C000.cpp`.

GCC advances the pointer; retail scales the index each iteration.

## func_00240E10

Linked source `src/main/00240000.cpp`.

Near miss after three forms. ORs bytes at table + 4 + index for each of the first 26 set mask bits, returning zero when the table pointer is null. Forms tried variable right shifts, a rolling bit mask, and an outer null guard. GCC retains separate mask/index temporaries and emits a longer loop than retail's rolling-mask loop with a single initial pointer check.

## func_002419F0

Linked source `src/main/00240000.cpp`.

GCC advances the pointer array; retail reloads the base and scales the index.

## func_00241CA0

Linked source `src/main/00240000.cpp`.

Follows two optional pointers and returns a float at offset 0xC or zero. Pointer loads and values match. GCC folds the final nonnull check into a branch-likely whose delay slot loads the float; retail uses a normal bnez to a separate return block. Early-return and explicit-goto forms fold the branch the same way.

## func_00246EE0

Linked source `src/main/00244000.cpp`.

Near miss: subtraction, arithmetic shift, and return match; GCC loads self+0xFC into v1 while retail reuses v0 as the subtraction input and result.

## func_00248E98

Linked source `src/main/00248000.cpp`.

Float and packed 64-bit copy match; the packed outer source makes GCC use lwl/lwr for word8 while retail uses lw. A possible future type model is a naturally aligned outer struct containing only an inner packed u64 member.

## func_00249B78

Linked source `src/main/00248000.cpp`.

Unlinked attempt. Table load register differs.

## func_0024D4B8

Linked source `src/main/0024C000.cpp`.

Unlinked attempt. Constant stores are reordered by the compiler.

## func_00250600

Linked source `src/main/00250000.cpp`.

Unlinked attempt. Pointer load registers differ.

## func_00250648

Linked source `src/main/00250000.cpp`.

Unlinked attempt. Pointer load registers differ.

## func_00252408

Linked source `src/main/00250000.cpp`.

Unlinked attempt. Second conditional branch differs.

## func_00253AA8

Linked source `src/main/00250000.cpp`.

Near miss: a natural high-bit test uses GCC's bgez directly, while retail materializes the 64-bit mask, ANDs the field, and branches on zero.

## func_00254BB8

Linked source `src/main/00254000.cpp`.

Unlinked attempt. Final reset stores have reversed order.

## func_00257588

Linked source `src/main/00254000.cpp`.

Near miss: all stores and branches match; GCC reloads the constant return value after the helper call, adding one instruction.

## func_002589D0

Linked source `src/main/00258000.cpp`.

Callback object and function pointer registers differ from retail.

## func_00258CE0

Linked source `src/main/00258000.cpp`.

Direct and typed nested getters both keep the intermediate pointer in v1; retail reuses v0 for both loads. Stop unless a new source-level allocation insight appears.

## func_0025AE28

Linked source `src/main/00258000.cpp`.

Near miss: retail uses branch-likely and shared return blocks; GCC emits ordinary branches and a different return layout for two natural forms.

## func_0025E150

Linked source `src/main/0025C000.cpp`.

Near miss: scalar and array declarations both make GCC materialize the global address in v1; retail reuses v0 as address and loaded result.

## func_0025E188

Linked source `src/main/0025C000.cpp`.

Near miss: direct global getter. GCC loads the global base into v1, while retail uses v0 as both the base and loaded result; no artificial register pin or volatile qualifier is appropriate.

## func_00260220

Linked source `src/main/00260000.cpp`.

Unlinked attempt. Constant stores reordered.

## func_00260CC8

Linked source `src/main/00260000.cpp`.

Unlinked attempt. Store and argument scheduling differ.

## func_00267938

Linked source `src/main/00264000.cpp`.

Near miss: returns true when a nested object's signed count is positive and its pointer field is null. GCC uses v0 for the pointer load and boolean conversion; retail uses v1 and an explicit branch/constant sequence.

## func_00267960

Linked source `src/main/00264000.cpp`.

Near miss: GCC keeps the first pointer in v1; retail reuses the return register v0.

## func_002683F8

Linked source `src/main/00268000.cpp`.

Unlinked attempt. Address and branch scheduling differ.

## func_0026A108

Linked source `src/main/00268000.cpp`.

Near miss: bounded lookup over 12-byte entries is identified. Two natural loop forms put the count in a2 and result pointer in a0; retail uses a3/a2 and recomputes the indexed entry address each iteration.

## func_0026EED0

Linked source `src/main/0026C000.cpp`.

Unlinked attempt. Load and epilogue scheduling differ.

## func_002717E0

Linked source `src/main/00270000.cpp`.

Translation loop differs in global base and result registers after three forms.

## func_00274668

Linked source `src/main/00274000.cpp`.

Near miss: GCC uses v1 for the first load; retail reuses v0.

## func_00274680

Linked source `src/main/00274000.cpp`.

Reversing the source assignments matches retail's store order. GCC still loads the first object pointer into $v1; retail uses $v0.

## func_00277588

Linked source `src/main/00274000.cpp`.

Near miss: state mapping is 1 for positive values below 3 and for 6, else 0. Three equivalent branch forms produced a different condition direction and register allocation from retail.

## func_0027E388

Linked source `src/main/0027C000.cpp`.

The cursor and stores are correct, but GCC assigns the buffer cursor to a2 and the constant to v1; retail uses v1 for the cursor and v0 for the constant. Pointer and integer cursor locals gave the same registers.

## func_00280DC8

Linked source `src/main/00280000.cpp`.

Near miss: nested indirect callback logic is correct, but GCC keeps the intermediate target in a2 and object in v1; retail uses v1 and v0.

## func_00281E28

Linked source `src/main/00280000.cpp`.

GCC reduces the indexed search to pointer stepping. Retail multiplies the index by 12.

## func_0028A558

Linked source `src/main/00288000.cpp`.

Unlinked attempt. Vector load uses a different register.

## func_0028C210

Linked source `src/main/0028C000.cpp`.

Near miss: append-to-global-array logic is correct, but GCC schedules the counter increment/store before the element write; retail stores the element first and updates the counter in the return delay slot.

## func_00291838

Linked source `src/main/00290000.cpp`.

Unlinked attempt. Global address registers differ.

## func_00292480

Linked source `src/lib/00290000.cpp`.

Near miss: wrapper call and signed 32-bit result extension match, but GCC performs dsll32/dsra32 immediately after the call; retail restores ra first.

## func_00298B70

Linked source `src/lib/00298000.cpp`.

Near miss after three forms. Removes a node from a doubly linked list, updating D_0034B668 when there is no successor and clearing node->next. The best raw-pointer early-return form is 60 bytes vs retail's 56. Retail keeps the successor in v0 and uses a branch-likely clear; GCC keeps it in a1 and emits a different branch/return layout. Typed and direct-field forms also repeat loads and grow the body. See the handoff in the local recovery archive.

## func_002B4658

Linked source `src/lib/002B4000.cpp`.

Near miss: the result logic matches, but the compiler holds the B138 global in a1 and the 4793C4 global in a2; retail uses v0 and a1 respectively.

## func_002B4A18

Linked source `src/lib/002B4000.cpp`.

Near miss: the result logic matches, but the compiler holds the B138 global in a1 and the 4793C4 global in a2; retail uses v0 and a1 respectively.

## func_002B4DD8

Linked source `src/lib/002B4000.cpp`.

Near miss: the result logic matches, but the compiler holds the B138 global in a1 and the 4793C4 global in a2; retail uses v0 and a1 respectively.

## func_002B5638

Linked source `src/lib/002B4000.cpp`.

Near miss after three passes: the first form used the wrong field offset and an ascending loop. The descending loop preserved the pointer update but made an extra local for the termination value, leaving a larger frame than retail.

## func_002B5740

Linked source `src/lib/002B4000.cpp`.

Near miss: GCC uses v1 for the nested pointer; retail reuses v0 as both the pointer loaded from self+0x24 and the final u16 result.

## func_002B5790

Linked source `src/lib/002B4000.cpp`.

The shift/mask operations match; direct and reassigned nested-pointer forms both use v1 for the intermediate address while retail reuses v0.

## func_002B57D0

Linked source `src/lib/002B4000.cpp`.

Two direct and nested-struct forms both allocate the first pointer in v1; retail reuses v0 for both loads.

## func_002B57E0

Linked source `src/lib/002B4000.cpp`.

Two direct and nested-struct forms both allocate the first pointer in v1; retail reuses v0 for both loads.

## func_002B6108

Linked source `src/lib/002B4000.cpp`.

Near miss: retail assigns the two global addresses in v0 and v1, while this direct constructor form assigns them in v1 and a0. The earlier helper prototype variant is not representative because it declared the callee void.

## func_002B6148

Linked source `src/lib/002B4000.cpp`.

Near miss: retail interleaves its global address loads with the field stores and keeps the first two values in v0/v1. Direct assignment and one reordered natural assignment form both allocate the registers differently.

## func_002B6240

Linked source `src/lib/002B4000.cpp`.

Near miss: retail interleaves its global address loads with the field stores and keeps the first two values in v0/v1. Direct assignment and one reordered natural assignment form both allocate the registers differently.

## func_002B6830

Linked source `src/lib/002B4000.cpp`.

Near miss: retail interleaves its global address loads with the field stores and keeps the first two values in v0/v1. Direct assignment produces the same different register allocation after one natural source form was tried.

## func_002B72C8

Linked source `src/lib/002B4000.cpp`.

Near miss: retail interleaves its global address loads with the field stores and keeps the first two values in v0/v1. The direct assignments allocate registers differently.

## func_002BA070

Linked source `src/lib/002B8000.cpp`.

Unlinked attempt. Final pointer load register differs.

## func_002BC400

Linked source `src/lib/002BC000.cpp`.

Near miss: the 3-float copy and pointer return match; GCC uses f1 for the first and last loads/stores while retail reuses f0 throughout.

## func_002BCE48

Linked source `src/lib/002BC000.cpp`.

GCC uses v1 for the pointer loaded from self+0xD4, then loads through it into v0. Retail reuses v0 as both pointer and loaded value. The direct nested member expression is already the natural source form.

## func_002BCF10

Linked source `src/lib/002BC000.cpp`.

Near miss: direct pointer traversal is correct, but GCC keeps the intermediate pointer in v1; retail reuses v0 for the final load.

## func_002BCF58

Linked source `src/lib/002BC000.cpp`.

Near miss: retail loads self+0xD4 into v0, restores s0, then loads +0x30; GCC keeps the intermediate pointer in v1 instead.

## func_002BD8B8

Linked source `src/lib/002BC000.cpp`.

Two natural forms both load the intermediate pointer into $v1; retail reuses $v0.

## func_002BD980

Linked source `src/lib/002BC000.cpp`.

Near miss: three natural nested-pointer forms return the right field, but the compiler keeps the intermediate pointer in v1 instead of reusing v0.

## func_002BD9C8

Linked source `src/lib/002BC000.cpp`.

Unlinked attempt. Nested load uses v1 instead of retail v0.

## func_002BE628

Linked source `src/lib/002BC000.cpp`.

Dynamic callback sequence is exact aside from temporary allocation: GCC loads self+0xC into v1 and the signed offset into a1; retail reuses v0 for the subobject pointer and v1 for the offset. This matches the recurring nested pointer/callback allocation limitation.

## func_002BE658

Linked source `src/lib/002BC000.cpp`.

Callback pointer is in v1 instead of retail v0.

## func_002BF2C0

Linked source `src/lib/002BC000.cpp`.

Near miss: nested null checks and final field load are understood, but GCC emits branch-likely and duplicates returns, producing eight extra bytes.

## func_002BF708

Linked source `src/lib/002BC000.cpp`.

One direct nested-member form generates the right two loads but keeps the first pointer in v1; retail overwrites v0 with both loads. Three natural member and pointer forms produced the same register allocation.

## func_002BF718

Linked source `src/lib/002BC000.cpp`.

Near miss: nested field access is correct, but the compiler keeps the intermediate pointer in v1 instead of reusing v0 as retail does.
