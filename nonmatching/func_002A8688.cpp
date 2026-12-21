// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the high-word shift and mask load are scheduled in reverse order.
#include "common.h"

u32 func_002A8688(u64 value)
{
    u32 high = (u32)(value >> 32);
    return ((high & 0x7FFFFFFF) + 0x80100000) >> 31;
}
