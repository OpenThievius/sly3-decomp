// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the destination increment and loop branch still differ in scheduling.
#include "common.h"

s32 func_002985A0(u32* dst, const u32* src, u32 size)
{
    u32 count = size >> 2;
    u32 i = 0;
    if (count) {
        do {
            u32 value = *src++;
            ++i;
            *dst = value;
        } while (i < count && (++dst, true));
    }
    return 0;
}
