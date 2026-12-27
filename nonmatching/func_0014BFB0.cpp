// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Initialization agrees; constant registers and store scheduling differ.
#include "common.h"
extern void func_0023AE08(void*);
extern f32 D_00320260;
struct State_0014BFB0 {
    u8 pad[0x130];
    s32 zero;
    f32 initial, pad138, limit, duration;
    s32 pad144, unused;
    u8 pad14C[0x1C4 - 0x14C];
    s32 enabled;
    u8 pad1C8[8];
    s32 kind, count;
    u8 pad1D8[0x10];
    State_0014BFB0* owner;
};
void func_0014BFB0(State_0014BFB0* self)
{
    func_0023AE08(self);
    self->initial = D_00320260;
    self->duration = 200.0f;
    self->enabled = 1;
    self->unused = -1;
    self->kind = 0x100;
    self->count = 10;
    self->limit = 200.0f;
    s32 flag = *(s32*)((u8*)self + 0x3C);
    self->zero = 0;
    if (!(flag & 1))
        *(s32*)flag |= 2;
    else
        *(s32*)((u8*)self + 0x3C) = flag | 2;
    self->owner = self;
}
