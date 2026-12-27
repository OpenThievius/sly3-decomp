// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research; see docs/NONMATCHING_RESEARCH_INDEX.md.
extern void func_0012BDD8(void*, int);
extern void func_0012BAE8(void*, void*);
extern void func_0012BC20(void*);
extern void* func_0012AF00(void*, void*);
void* func_00123F98(void* self, int unused, unsigned char* source)
{
    unsigned char stack[0x20];
    unsigned char* cursor = source;
    func_0012BDD8(stack, 0x1c);
    float* dest = *(float**)(stack + 4);
    int count = 2;
    do {
        func_0012BAE8(stack + 0x10, cursor);
        cursor += 8;
        --count;
        *dest++ = *(float*)(stack + 0x14);
        func_0012BC20(stack + 0x10);
    } while (count >= 0);
    func_0012AF00(self, stack);
    func_0012BC20(stack);
    return self;
}
