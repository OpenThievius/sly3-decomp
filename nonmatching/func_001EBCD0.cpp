// SPDX-License-Identifier: AGPL-3.0-or-later
// Both regions differ in the status register and branch delay slot.
#include "common.h"

extern s32 func_001EB7A0(void*, void*, s32, s32, void*, s32);
s32 func_001EBCD0(void* a, void* b, s32 c, s32 flags)
{
    u8 result[0xC0];
    s32 status;
    if (func_001EB7A0(a, b, c, 2, result, flags | 2)) {
        status = 0;
        if (*(f32*)(result + 0x40) != 0.0f)
            status = 1;
        else if (*(f32*)(result + 0x44) != 1.0f)
            status = 1;
    } else {
        status = 1;
    }
    return status;
}
