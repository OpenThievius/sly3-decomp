// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: the loop is close with GNU as O1 and strength reduction disabled.
// Address calculation and the final float branches still differ.
#include "common.h"
extern f32 D_0036BB98;
void func_001A8F10(u8* self)
{
    f32 initial = D_0036BB98;
    u32 active = *(u32*)(self + 0x18);
    for (s32 i = 0, bit = 1; i < 16; ++i, bit <<= 1)
    {
        if ((active & bit) && !(*(u32*)(self + 0x1068) & bit))
            *(f32*)(self + 0x1070 + i * 4) = initial;
    }
    s32 offset = 0;
    if (*(f32*)(self + 8) > 0.0f) offset = 4;
    *(f32*)(self + 0x1C + offset) = initial;
    offset = 0;
    if (*(f32*)(self + 0x14) > 0.0f) offset = 4;
    *(f32*)(self + 0x24 + offset) = initial;
}
