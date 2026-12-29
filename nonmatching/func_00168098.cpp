// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: GNU as -O0 matches both regions, while the source window uses -O1.
// Changing the window setting breaks eight linked functions.
#include "common.h"

s32 func_00168098(u8* self, f32 value, f32 end, f32* out)
{
    value *= *(f32*)(self + 0x114);
    s32 result = 0;
    if (end < value) return result;
    result = 1;
    if (out) {
        f32 start = end - 400.0f;
        if (start < value)
            *out = (end - value) / (end - start);
        else
            *out = 1.0f;
    }
    return result;
}
