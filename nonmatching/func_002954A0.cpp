// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: two instructions are scheduled in the opposite order.
#include "common.h"

s32 func_002954A0(u8** dest, s32* remaining, s32 value)
{
    if (*remaining == 0)
        return 1;
    if (value > 255) {
        **dest = 0;
        return 0;
    }
    if (*remaining == 1)
        value = 0;
    u8* ptr = *dest;
    *ptr = (u8)value;
    s32 count = *remaining;
    *dest = ptr + 1;
    *remaining = count - 1;
    return 1;
}
