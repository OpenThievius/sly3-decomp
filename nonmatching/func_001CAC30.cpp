// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
typedef unsigned int Quad_1CAC30 __attribute__((mode(TI)));
extern void func_00226050(void*);
extern void func_001CAD10(void*, s32);
extern void func_001CB008(void*);
extern void func_0012F4F8(void*, Quad_1CAC30);
extern void func_00225EE8(void*, s32);
extern void func_001CAB30(void*);
extern f32 D_0036BB98;
extern Quad_1CAC30 D_00317560;
void func_001CAC30(u8* self, s32 state)
{
    s32* current = (s32*)(self + 0x1B4);
    if (state == *current) return;
    void* active = *(void**)(self + 0x1BC);
    if (active) {
        func_00226050(active);
        *(void**)(self + 0x1BC) = 0;
    }
    if (*current == 3) func_001CAD10(self, -1);
    *current = state;
    *(f32*)(self + 0x1B8) = D_0036BB98;
    if (state == 3) {
        func_001CAD10(self, 0);
        func_001CB008(self);
        func_0012F4F8(*(void**)(self + 0x250), D_00317560);
    }
    s32 next = *current;
    if (next != -1) {
        active = *(void**)(self + next * 4 + 0x19C);
        *(void**)(self + 0x1BC) = active;
        if (active) func_00225EE8(active, *(s32*)(self + 0x1F0));
        func_001CAB30(self);
    }
}
