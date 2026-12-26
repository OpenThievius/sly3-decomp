// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Adjacent state comparisons combine and change the branch layout.
#include "common.h"

extern s32 func_00156388(u8*);
s32 func_001E0C68(u8* self)
{
    if (*(s32*)(self + 0x214))
        return 0;
    s32 state = *(s32*)(self + 0x1528);
    if (state == 1)
        return 0;
    state = *(s32*)(self + 0x1520);
    if (state == 21 || state == 22)
        return 0;
    return func_00156388(self);
}
