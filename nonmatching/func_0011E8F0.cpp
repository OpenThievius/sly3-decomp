// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Range calculation differs in instruction order on US and PAL.
#include "common.h"
extern s32 func_0011E8B8();
s32 func_0011E8F0(s32 low, s32 high)
{
    s32 range = high - (low - 1);
    s32 value = func_0011E8B8();
    return low + value % range;
}
