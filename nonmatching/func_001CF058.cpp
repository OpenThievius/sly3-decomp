// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern void func_002A22A8(s32*);
extern void func_001CEE08(s32*);
struct State_001CF058 { s32 a, b, status, d; f32 x, y; s32 e, f, g; };
s32 func_001CF058(State_001CF058* self, s32 a, s32 b)
{
    func_002A22A8((s32*)self);
    func_001CEE08((s32*)((char*)self + 0x13960));
    f32 zero = 0.0f;
    s32 result = -1;
    self->status = result;
    self->a = a;
    self->b = b;
    self->d = 0;
    self->y = zero;
    self->x = zero;
    self->e = 0;
    self->f = 0;
    self->g = 0;
    return result;
}
