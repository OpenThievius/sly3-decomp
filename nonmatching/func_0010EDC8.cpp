// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern void* func_0024B2B8(void*, s32, void*, void*, ...);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void* func_0012AF00(void*, void*);
extern void func_002136D8(void*, void*);

struct Stack_0010EDC8 { s16 result[8]; u8 local[16]; s32 value; u8 tail[12]; };
void* func_0010EDC8(void* out, void* object, s32, void* arg)
{
    Stack_0010EDC8 stack;
    stack.value = 0x8006;
    stack.result[0] = -1;
    func_0024B2B8(stack.local, 1, arg, &stack.value, stack.result);
    func_0012BC20(stack.local);
    func_0012BDD8(stack.local, 0x22);
    func_002136D8(object, stack.result);
    func_0012AF00(out, stack.local);
    func_0012BC20(stack.local);
    func_0012BC20(stack.result);
    return out;
}
