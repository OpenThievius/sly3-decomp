// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the loop increment occupies the branch delay slot in this build.
#include "common.h"

u32 func_00299EB8(u32* destination, const u32* source, u32 length)
{
    u32 count = length >> 2;
    for (u32 i = 0; i < count; ++i)
        destination[i] = source[i];
    return 0;
}
