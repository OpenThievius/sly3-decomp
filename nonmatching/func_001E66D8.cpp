// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Range adjustment branches and instruction ordering differ.
#include "common.h"
s32 func_001E66D8(u8* self, s32 value)
{
    s32 divisor = *(s32*)(self + 0xD8);
    s32 result = value % divisor;
    if (result >= 0) {
        if (result == divisor - 1) result = 0;
    } else {
        result = (result - 1) + divisor;
    }
    return result;
}
