// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: floating-point conversion scheduling differs.
#include "common.h"

void func_001313B8(char* self, s32 key, s32 x, s32 y, f32 a)
{
    s32 count = *(s32*)(self + 0xDC);
    if (count < 8) {
        char* entry = *(char**)(self + 0xE0) + count * 0x10;
        *(s32*)(self + 0xDC) = count + 1;
        *(f32*)(entry + 0x0C) = a;
        *(s32*)(entry + 0x00) = key;
        *(f32*)(entry + 0x04) = (f32)x;
        *(f32*)(entry + 0x08) = (f32)y;
    }
}
