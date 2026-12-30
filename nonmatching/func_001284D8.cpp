// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: moving the tag initialization before the descriptor reads
// reduces both regions to a two-word swap of the tag store and argument move.
extern void func_001296F0(void*, void*);
extern void func_0012B3B0(void*, void*);
extern void func_0012BC20(void*);
extern void func_001299C8(void*, int, int, void*);
extern void* func_0012AF00(void*, void*);
struct Stack_1284D8 { short type; char pad[14]; unsigned char local[16]; };
void* func_001284D8(void* self, void* source, int value) {
    Stack_1284D8 stack;
    stack.type = -1;
    void* parent = *(void**)((char*)source + 4);
    void* node = *(void**)((char*)parent + 0xC);
    func_001296F0(stack.local, *(void**)((char*)node + 0xC));
    func_0012B3B0(&stack, stack.local);
    func_0012BC20(stack.local);
    func_001299C8(stack.local, value, *(int*)((char*)node + 4), &stack);
    func_0012B3B0(&stack, stack.local);
    func_0012BC20(stack.local);
    func_0012AF00(self, &stack);
    func_0012BC20(&stack);
    return self;
}
