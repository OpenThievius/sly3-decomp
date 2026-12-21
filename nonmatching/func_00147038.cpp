// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked. Checks exact at -O1 with GNU assembly. The source window
// uses -Os, and changing it to -O1 breaks 12 of its 17 linked functions.
#include "common.h"
void func_00147038(u8* self)
{
    s32 i = 0;
    s32 count = *(s32*)(self + 0x314);
    if (count > 0) {
        do {
            u8* object = *(u8**)((u32)self + (i << 2) + 0x318);
            if (object) {
                u8* table = *(u8**)(object + 0xc);
                s16 offset = *(s16*)(table + 0x48);
                (*(void (**)(void*))(table + 0x4c))(object + offset);
            }
            count = *(s32*)(self + 0x314);
            ++i;
        } while (i < count);
    }
    *(s32*)(self + 0x314) = 0;
}
