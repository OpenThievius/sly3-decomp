// SPDX-License-Identifier: AGPL-3.0-or-later
// Both regions differ in the order of the argument move and global address load.
#include "common.h"
struct Record_00101C78 { u32 words[4]; };
extern Record_00101C78 D_0031E6A0;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern s32 func_00137428(void*, s32, float, float, s32);
extern void func_0012B768(void*, s32);
extern void* func_0012AF00(void*, void*);
void* func_00101C78(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Record_00101C78*)stack = D_0031E6A0;
    func_0024B2B8(stack + 0x10, 4, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28, stack + 0x2C);
    
    
    func_0012B768(stack + 0x10, func_00137428(context, *(s32*)(stack + 0x20), *(float*)(stack + 0x24), *(float*)(stack + 0x28), *(s32*)(stack + 0x2C)));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}
