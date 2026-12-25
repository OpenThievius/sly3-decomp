// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

u32 func_002A86A8(u64 bits)
{
    u32 low = (u32)bits;
    low = (low | -low) >> 31;
    u32 high = (u32)((s64)bits >> 32) & 0x7FFFFFFF;
    return (0x7FF00000U - (high | low)) >> 31;
}
