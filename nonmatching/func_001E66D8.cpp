// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the remainder adjustment and final comparison use different registers and branches.
#include "common.h"

s32 func_001E66D8(u8* self, s32 value)
{
    s32 divisor = *(s32*)(self + 0xD8);
    s32 result = value % divisor;
    s32 compare = divisor - 1;
    if (result < 0) {
        compare = result - 1;
        result = compare + divisor;
    }
    return result != compare ? result : 0;
}
