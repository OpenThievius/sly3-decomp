// SPDX-License-Identifier: AGPL-3.0-or-later
// The vector conversion and argument setup still differ in scheduling.
#include "common.h"
typedef long long Quad_00102F50 __attribute__((vector_size(16)));
extern s32 func_00167F60(void*, Quad_00102F50, Quad_00102F50);
extern void* func_0012B2F0(void*, s32);
struct Pair_dummy {u32 first, second;};
extern Pair_dummy D_0031E720;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void* func_0012AF00(void*, void*);
void* func_00102F50(void* self, void* context, s32, void* arg)
{
    u8 stack[0x50];
    *(Pair_dummy*)stack = D_0031E720;
    func_0024B2B8(stack + 0x20, 2, arg, stack, stack + 0x10, stack + 0x40);
    Quad_00102F50 value = (Quad_00102F50)(long long)*(s32*)(stack + 0x40);
    func_0012B2F0(stack + 0x20, func_00167F60(context, *(Quad_00102F50*)(stack + 0x10), value) != 0);
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}
