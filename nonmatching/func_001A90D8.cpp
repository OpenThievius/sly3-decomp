// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: branch layout and register allocation differ.
#include "common.h"

f32 func_001A90D8(u8* self, s32 index)
{
    extern u16 D_00345128[];
    if (!(*(u32*)(self + 0x18) & D_00345128[index]))
        return 0.0f;
    if (*(s32*)(self + 0x1054) < 4)
        return 1.0f;
    s32 value = self[0x1118 + index];
    if (value < 1)
        value = 1;
    return (f32)value * (1.0f / 255.0f);
}
