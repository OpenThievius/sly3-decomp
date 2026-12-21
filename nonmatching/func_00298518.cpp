// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: loop scheduling moves the destination increment into the branch delay slot.
#include "common.h"

s32 func_00298518(u8* dst, const u8* src, u32 size)
{
    u32 i = 0;
    if (size != 0) {
        do {
            *dst = *src;
            ++src;
            ++dst;
        } while (++i < size);
    }
    return 0;
}
