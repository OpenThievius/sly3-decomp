// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: two comparisons use a different temporary register.
#include "common.h"
s32 func_001530F8();
s32 func_0013F290(u8* self)
{
    s32 value = func_001530F8();
    if (value != -1) return value;
    s32 mode = *(s32*)(self + 0x1520);
    if (mode < 8)
    {
        if (mode < 5 && mode != 1)
            return -1;
    }
    else if (mode != 15)
        return -1;
    return 1;
}
