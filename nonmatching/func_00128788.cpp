// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research; see docs/NONMATCHING_RESEARCH_INDEX.md.
extern void func_001296F0(void*, void*, void*);
extern void func_0012B3B0(void*, void*);
extern void func_0012BC20(void*);
extern void func_0012B2F0(void*, int);
extern void* func_0012AF00(void*, void*);
struct Stack_128788 { short type; char pad[14]; unsigned char local[16]; };
void* func_00128788(void* self, void* source, void* context) {
    Stack_128788 stack;
    stack.type = -1;
    unsigned char* node = *(unsigned char**)(*(unsigned char**)((unsigned char*)source + 4) + 0xC);
    if (node) {
        do {
            func_001296F0(stack.local, node, context);
            func_0012B3B0(&stack, stack.local);
            func_0012BC20(stack.local);
            if (stack.type != 0x15 || *(int*)((char*)&stack + 4)) {
                func_0012AF00(self, &stack);
                func_0012BC20(&stack);
                return self;
            }
            node = *(unsigned char**)(node + 0xC);
        } while (node);
    }
    func_0012B2F0(&stack, 0);
    func_0012AF00(self, &stack);
    func_0012BC20(&stack);
    return self;
}
