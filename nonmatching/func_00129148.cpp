// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research attempt; see docs/NONMATCHING_RESEARCH_INDEX.md.
extern void func_001296F0(void*, void*, void*);
extern void func_0012B3B0(void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, int);
extern void* func_0012AF00(void*, void*);
struct Stack_129148 { short type; unsigned char pad[14]; unsigned char local[16]; };
void* func_00129148(void* self, void* list, void* context) {
    Stack_129148 stack;
    stack.type = -1;
    func_0012BC20(&stack);
    func_0012BDD8(&stack, 0x22);
    unsigned char* node = *(unsigned char**)((unsigned char*)list + 4);
    node = *(unsigned char**)(node + 0xC);
    if (node) {
        do {
            func_001296F0(stack.local, node, context);
            func_0012B3B0(&stack, stack.local);
            func_0012BC20(stack.local);
            node = *(unsigned char**)(node + 0xC);
        } while (node);
    }
    func_0012AF00(self, &stack);
    func_0012BC20(&stack);
    return self;
}
