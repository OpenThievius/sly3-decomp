// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
typedef long long Quad_20DEF8 __attribute__((vector_size(16)));
extern s32 func_0020BDA8();
extern f32 func_0011E940(f32, f32);
extern void* func_0011CBA0(u8*, Quad_20DEF8);
void func_0020DEF8(void* self)
{
    u8* a = (u8*)self;
    func_0020BDA8();
    f32 maximum = 1.0f;
    f32 minimum = -1.0f;
    f32 x = func_0011E940(minimum, maximum);
    f32 y = func_0011E940(minimum, maximum);
    f32 z = func_0011E940(0.1f, 0.9f) + 0.1f;
    f32 values[4] __attribute__((aligned(16)));
    Quad_20DEF8 output[3];
    values[0] = x;
    values[1] = y;
    values[2] = z;
    func_0011CBA0((u8*)output, *(Quad_20DEF8*)values);
    *(Quad_20DEF8*)(a + 0x40) = output[0];
    *(Quad_20DEF8*)(a + 0x50) = output[1];
    *(Quad_20DEF8*)(a + 0x60) = output[2];
}
