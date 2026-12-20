// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: floating-point conversion scheduling differs.
#include "common.h"

void func_00131358(char* self, s32 key, s32 x, s32 y, f32 a, f32 b, f32 c)
{
    s32 count = *(s32*)(self + 0xD0);
    if (count < 8) {
        char* entry = *(char**)(self + 0xD4) + count * 0x18;
        *(s32*)(self + 0xD0) = count + 1;
        *(f32*)(entry + 0x14) = c;
        *(s32*)(entry + 0x00) = key;
        *(f32*)(entry + 0x04) = (f32)x;
        *(f32*)(entry + 0x08) = (f32)y;
        *(f32*)(entry + 0x0C) = a;
        *(f32*)(entry + 0x10) = b;
    }
}
