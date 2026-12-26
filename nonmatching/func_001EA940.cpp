// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Conditional branch layout and result scheduling differ.
#include "common.h"

extern s32 func_001F4618(u8*);
s32 func_001EA940(u8* self)
{
    s32 mode = *(s32*)(self + 0x16A8);
    if (mode >= 0) {
        if (mode < 2) {
            if (*(s32*)(self + 0x16E4) > 0 && func_001F4618(self) != 0)
                return 1;
        } else if (mode == 2) {
            return 1;
        }
    }
    return 0;
}
