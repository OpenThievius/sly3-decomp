// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the constant load precedes the high-word extraction here.
#include "common.h"

u32 func_002A8688(u64 bits)
{
    u32 high = (u32)((s64)bits >> 32) & 0x7FFFFFFF;
    return (high + 0x80100000U) >> 31;
}
