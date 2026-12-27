// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Return and output flag scheduling differ.
#include "common.h"

u8* func_001B5C78(u8* self, s32* flag)
{
    s32 mode = *(s32*)(self + 8);
    u8* result = 0;
    s32 selected = 0;
    if (mode == 1)
        result = self + 0x58;
    else if (mode < 2) {
        if (mode == 0)
            result = self + (*(s32*)(self + 0xC) == 5 ? 0x60 : 0x54);
    } else if (mode == 8) {
        s32 state = *(s32*)(self + 0xC);
        if (state < 11 && state >= 9) {
            result = self + 0x64;
            selected = 1;
        }
    }
    *flag = selected;
    return result;
}
