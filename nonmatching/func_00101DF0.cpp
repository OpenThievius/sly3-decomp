// SPDX-License-Identifier: AGPL-3.0-or-later
// The two argument moves exchange positions in both regions.
#include "common.h"
struct Record { u32 words[5]; };
extern Record D_0031E6C0;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*, void*, void*);
extern s32 func_00137568(void*, s32, s32, float, float, s32);
extern void func_0012B768(void*, s32);
extern void* func_0012AF00(void*, void*);
extern void func_0012BC20(void*);
void* func_00101DF0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x50];
    *(Record*)stack = D_0031E6C0;
    func_0024B2B8(stack + 0x20, 5, arg, stack, stack + 0x30, stack + 0x34, stack + 0x38, stack + 0x3C, stack + 0x40);
    func_0012B768(stack + 0x20, func_00137568(context, *(s32*)(stack + 0x30), *(s32*)(stack + 0x34), *(float*)(stack + 0x38), *(float*)(stack + 0x3C), *(s32*)(stack + 0x40)));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}
