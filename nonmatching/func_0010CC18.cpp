// SPDX-License-Identifier: AGPL-3.0-or-later
// Near: the constant load and saved argument exchange positions.
#include "common.h"
extern void* func_0024B2B8(void*, s32, void*, void*, ...);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00260D78(void*, void*);
extern void* func_0012AF00(void*, void*);
struct Temp_0010CC18 { u8 pad[0x10]; s32 value; s32 result; };
struct Stack_0010CC18 { s16 tag; u8 pad[0xE]; Temp_0010CC18 local; };
void* func_0010CC18(void* a0, void* a1, s32, void* a3)
{
    Stack_0010CC18 stack;
    stack.local.value = 0x8010;
    stack.tag = -1;
    func_0024B2B8(&stack.local, 1, a3, &stack.local.value, &stack.tag);
    func_0012BC20(&stack.local);
    func_0012BDD8(&stack.local, 0x22);
    func_00260D78(a1, &stack.tag);
    func_0012AF00(a0, &stack.local);
    func_0012BC20(&stack.local);
    func_0012BC20(&stack.tag);
    return a0;
}
