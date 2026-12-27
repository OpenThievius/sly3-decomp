// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
typedef unsigned int Quad_1ABA10 __attribute__((mode(TI)));
struct State_1ABA10 {
    u8 pad[0x19A4];
    s32 count;
    u8 pad2[8];
    Quad_1ABA10 entries[16];
};
extern void func_0023E290(void*);
extern void func_0023E940(void*, Quad_1ABA10, f32);
void func_001ABA10(State_1ABA10* self)
{
    s32 i = 0;
    func_0023E290(self);
    Quad_1ABA10* p = self->entries;
    if (self->count > 0) {
        do {
            func_0023E940(self, *p++, *(f32*)((u8*)self + 0x1AAC));
            ++i;
        } while (i < self->count);
    }
}
