// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Loop setup and saved register allocation differ.
#include "common.h"

void func_00238610(u8* self, s32 first, s32 second)
{
    for (s32 index = *(s32*)(self + 4) - 1; index >= 0; --index) {
        u8* object = *(u8**)(self + 8 + index * 4);
        u8* table = *(u8**)(object + 0xC);
        typedef s32 (*Visit)(void*, s32, s32);
        if ((*(Visit*)(table + 0x74))(object + *(s16*)(table + 0x70), first, second))
            break;
    }
}
