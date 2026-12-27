// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research; see docs/NONMATCHING_RESEARCH_INDEX.md.
extern void func_00252D80(void*);
extern void* func_002554C0(void*, void*);
extern void func_00253540(void*, int, int, int, int, int);
extern void func_00254C00(void*, void*);
void func_002535F0(void* self, int a, int b, int c, int d, int e)
{
    unsigned char state[0x10];
    func_00252D80(state);
    void* result = func_002554C0(self, state);
    func_00253540(self, a, b, c, d, e);
    func_00254C00(result, self);
}
