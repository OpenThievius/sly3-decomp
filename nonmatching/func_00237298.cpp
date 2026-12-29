// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
s32 func_0011AEF8(void*);
void func_00237168(u8*);
void func_00237298(u8* self, f32 a, f32 b)
{
    if (func_0011AEF8(self + 0x38)) return;
    s16 x = (s32)(a * 4096.0f + 0.5f) & 0xFFF;
    s16 y = (s32)(b * 4096.0f + 0.5f) & 0xFFF;
    *(f32*)(self + 0x2C) = a;
    *(f32*)(self + 0x30) = b;
    if (*(s16*)(self + 0x24) != x ||
        *(s16*)(self + 0x26) != y) {
        *(s16*)(self + 0x24) = x;
        *(s16*)(self + 0x26) = y;
        func_00237168(self);
    }
}
