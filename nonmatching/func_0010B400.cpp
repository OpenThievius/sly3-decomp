// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: floating-point comparison scheduling and the return sequence differ.
#include "common.h"
struct Pair_10B400 { u32 first, second; };
extern Pair_10B400 D_0031E9F8;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern s32 func_001A7A80(void*, s32, f32);
extern void func_0012B2F0(void*, s32);
extern void* func_0012AF00(void*, void*);
extern void func_0012BC20(void*);
void* func_0010B400(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_10B400*)stack = D_0031E9F8;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012B2F0(stack + 0x10, func_001A7A80(*(void**)(*(u8**)((u8*)context + 0x20) + 0x134), *(s32*)(stack + 0x20), *(f32*)(stack + 0x24)) != 0.0f);
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}
