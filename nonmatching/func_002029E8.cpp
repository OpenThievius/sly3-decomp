// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_0013B500(u8*, s32);

bool func_002029E8(u8* self)
{
    s32 object = *(s32*)(self + 4);
    s32 state = *(s32*)(*(s32*)(object + 0x1C) + 0x1C);
    switch (state) {
    case 0:
    case 2:
    case 4:
        return *(s32*)(self + 0x60) != 0;
    case 1:
        if (*(s32*)(*(s32*)(object + 0x1C)) == 1) {
            u8* item = *(u8**)(self + 0x60);
            return item && func_0013B500(item, 0x2D) != 0;
        }
        return false;
    case 7:
        return true;
    default:
        return false;
    }
}
