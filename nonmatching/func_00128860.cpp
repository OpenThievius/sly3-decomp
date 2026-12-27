// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Loop exits and cleanup are modeled, but the branch layout differs.
#include "common.h"
struct Stack_00128610 { s16 type; u8 pad[0x0E]; u8 local[0x10]; };
extern void* func_0012B2F0(void*, s32);
extern void func_001296F0(void*, void*, void*);
extern void func_0012B3B0(void*, void*);
extern void func_0012BC20(void*);
extern void* func_0012AF00(void*, void*);
void* func_00128860(void* self, u8* arg, void* context)
{
    Stack_00128610 stack;
    stack.type = -1;
    func_0012B2F0(&stack, 1);
    u8* node = *(u8**)(*(u8**)(arg + 4) + 0xC);
    if (node) do {
        func_001296F0(stack.local, node, context);
        func_0012B3B0(&stack, stack.local);
        func_0012BC20(stack.local);
        if (stack.type != 0x15 || *(s32*)((u8*)&stack + 4) != 0) {
            node = *(u8**)(node + 0xC);
            continue;
        }
        func_0012AF00(self, &stack);
        func_0012BC20(&stack);
        return self;
    } while (node);
    func_0012AF00(self, &stack);
    func_0012BC20(&stack);
    return self;
}
