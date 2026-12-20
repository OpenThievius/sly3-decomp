// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: packed word operations are scheduled differently.
#include "common.h"

u64 func_002A9160(u64 value, u64 sign)
{
    u32 low = (u32)value;
    s32 high = (s64)value >> 32;
    s32 sign_high = (s64)sign >> 32;
    return ((u64)((high & 0x7FFFFFFF) | (sign_high & 0x80000000)) << 32) | low;
}
