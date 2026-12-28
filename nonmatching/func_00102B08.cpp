// SPDX-License-Identifier: AGPL-3.0-or-later
// US and PAL differ in the temporary registers for two argument addresses.
#include "common.h"
struct Pair_00102B08 {u32 first, second;};
extern Pair_00102B08 D_0031E708;
extern void func_00248E98(void*, void*, float);
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void* func_0012AF00(void*, void*);
void* func_00102B08(void* self, void* context, s32, void* arg)
{
    u8 stack[0x40];
    *(Pair_00102B08*)stack = D_0031E708;
    func_0024B2B8(stack + 0x20, 2, arg, stack, stack + 0x10, stack + 0x30);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_00248E98(context, stack + 0x10, *(float*)(stack + 0x30));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}
