// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: loop scheduling moves the destination increment into the branch delay slot.
#include "common.h"

s32 func_002983B8(u32* dst, const u32* src, u32 size)
{
    u32 count = size >> 2;
    u32 i = 0;
    if (count != 0) {
        do {
            *dst = *src;
            ++src;
            ++dst;
        } while (++i < count);
    }
    return 0;
}
