// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: selection and temporary value layout still differ in scheduling.
#include "common.h"
struct Input { u8 pad[4]; s32 key; u8 p[4]; void* value; s32 mode; struct Link { u32 pad; void* value; }* link; };
struct Work { s16 tag; u8 pad[14]; u8 value[16]; u8 temp[256]; };
extern u8 D_00475480[];
extern void* func_0017DEC0(void*, s32, s32, void*, s32, s32, void*);
extern void func_00126060(void*, void*, void*);
extern void* func_0012B3B0(void*, void*);
extern void func_0012BC20(void*);
extern void* func_0012AF00(void*, void*);
void* func_001261D0(void* dest, void* unused, Input* input)
{
    Work stack;
    stack.tag = -1;
    void* value = input->value;
    void* selected = input->mode == 0 ? value : input->link->value;
    s32 index;
    if (selected == 0) index = *(s32*)(D_00475480 + 0x4634);
    else index = *(s32*)((u8*)selected + 0x38);
    void* result = func_0017DEC0(D_00475480, value != 0 ? 1 : 5, input->key, value, index, 0x40, stack.temp);
    func_00126060(stack.value, result, stack.temp);
    func_0012B3B0(&stack.tag, stack.value);
    func_0012BC20(stack.value);
    func_0012AF00(dest, &stack.tag);
    func_0012BC20(&stack.tag);
    return dest;
}
