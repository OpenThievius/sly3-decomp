// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern s32 D_004C4130;
extern u8 D_004C4138[];
s32 func_0028C250(s32 kind, s32 index, s32 context)
{
    s32 category = kind & 0x3000;
    s32 value = 0;
    if (category != 0x1000) {
        if (category < 0x1001) {
            if (category == 0 && context)
                value = *(s32*)((u8*)context + 0x44) + (s32)((u32)kind << 8);
        } else if (category == 0x2000) {
            value = *(s32*)(D_004C4138 + (D_004C4130 - 1) * 4);
        }
    } else {
        value = *(s32*)((u8*)index + 0x44) + (s32)((u32)(kind & ~0xF000) << 8);
    }
    return value;
}
