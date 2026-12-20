// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: packed word operations are scheduled differently.
#include "common.h"

u64 func_002A8650(u64 value)
{
    u32 low = (u32)value;
    s32 high = (s64)value >> 32;
    return ((u64)(high & 0x7FFFFFFF) << 32) | low;
}
