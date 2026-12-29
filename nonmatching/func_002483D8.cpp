// SPDX-License-Identifier: AGPL-3.0-or-later
// Both regions differ in the final floating point load delay.
// The candidate is one instruction shorter than retail.
#include "common.h"

extern f32 func_0029ACF8(s64);
f32 func_002483D8(u8* self)
{
    s32 count = *(s32*)(self + 0x214);
    u8* entry = count > 0 ? *(u8**)(self + 0x214 + count * 4) : 0;
    if (!entry)
        return 0.0f;
    u64 value = *(u64*)(entry + 0x68);
    u64 half = value >> 1;
    f32 result;
    if ((s64)value >= 0) {
        result = func_0029ACF8(value);
    } else {
        result = func_0029ACF8((value & 1) | half);
        result += result;
    }
    return result * 3.3908420515871285e-09f;
}
