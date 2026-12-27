// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Mode branch layout differs.
#include "common.h"

void func_00215958(u8* self)
{
    u8* object = *(u8**)(self + 0x1A8);
    if (!object)
        return;
    s32 mode = *(s32*)(self + 0x1B0);
    u8* table = *(u8**)(object + 0xC);
    typedef void (*Call)(void*);
    if (mode < -1 || (mode >= 2 && mode < 6))
        (*(Call*)(table + 0x1C4))(object + *(s16*)(table + 0x1C0));
    else if (mode < 8)
        (*(Call*)(table + 0x1B4))(object + *(s16*)(table + 0x1B0));
}
