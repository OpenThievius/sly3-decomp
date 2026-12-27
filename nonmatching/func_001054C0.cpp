// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the call argument move and boolean conversion are reversed.
#include "common.h"

typedef unsigned int Quad_001054C0 __attribute__((mode(TI)));
struct Temp_001054C0 { u8 pad[0x10]; s32 value; u8 tail[0x0C]; };
struct Stack_001054C0 { Quad_001054C0 result; Temp_001054C0 local; };
extern void* func_0024B2B8(void*, s32, void*, void*, ...);
extern s32 func_0027F258(void*, Quad_001054C0);
extern void func_0012B2F0(void*, s32);
extern void* func_0012AF00(void*, void*);
extern void func_0012BC20(void*);

void* func_001054C0(void* a0, void* a1, s32, void* a3)
{
    Stack_001054C0 stack;
    stack.local.value = 2;
    func_0024B2B8(&stack.local, 1, a3, &stack.local.value, &stack.result);
    func_0012B2F0(&stack.local, func_0027F258(a1, stack.result) != 0);
    func_0012AF00(a0, &stack.local);
    func_0012BC20(&stack.local);
    return a0;
}
