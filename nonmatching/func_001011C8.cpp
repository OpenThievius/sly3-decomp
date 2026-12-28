// SPDX-License-Identifier: AGPL-3.0-or-later
// Both regions differ in the order of the argument move and global address load.
#include "common.h"
struct Record_001011C8 { u32 words[4]; };
extern Record_001011C8 D_0031E638;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern s32 func_00241100(void*, s32, s32, s32, s32);
extern void func_0012B768(void*, s32);
extern void* func_0012AF00(void*, void*);
void* func_001011C8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Record_001011C8*)stack = D_0031E638;
    func_0024B2B8(stack + 0x10, 4, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28, stack + 0x2C);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00241100(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28), *(s32*)(stack + 0x2C));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}
