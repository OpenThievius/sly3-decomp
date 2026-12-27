// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
s32 func_0025E150();
void func_001857E8(char* self, char* item, s32 value)
{
    s32 index = func_0025E150();
    if (index != -1)
    {
        s32 slot = *(s32*)(item + 0x190);
        if ((u32)index < 40 && slot >= 0 && slot < 32)
            *(s32*)(self + ((slot * 4) + (index << 7)) + 0x88) = value;
    }
}
