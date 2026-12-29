// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern f32 D_0036B168[];
struct Vec_0012DF30 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Record_0012DF30 {
    u8 pad[0x80];
    s32 zero;
    f32 one;
    s32* first;
    f32* second;
    u8 pad2[0x9A - 0x90];
    s16 kind;
    u8 pad3[0xC0 - 0x9C];
    Vec_0012DF30 pos;
    s32 a, b, c, d;
    Vec_0012DF30 copy;
    s32 e, f, g, h;
};
void func_0012DF30(s16* input, Record_0012DF30* self)
{
    self->kind = 2;
    self->one = 1.0f;
    self->first = &self->zero;
    self->second = &self->one;
    self->zero = 0;
    f32 scale = D_0036B168[input[2]];
    self->pos.x = (f32)input[3] * scale;
    self->pos.y = (f32)input[4] * scale;
    self->pos.z = (f32)input[5] * scale;
    self->copy = self->pos;
    self->b = 0;
    self->c = 0;
    self->a = 0;
    self->f = 0;
    self->g = 0;
    self->e = 0;
}
