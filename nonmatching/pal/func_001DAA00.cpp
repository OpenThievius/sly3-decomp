// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: PAL table lookup differs in register allocation and loop scheduling.
#include "common.h"
extern u32 pal_D_0036BBA0;
struct Key_1DAA00 { u8 pad[8]; u32 first; u8 pad2[0x2C]; u32 last; };
struct Entry_1DAA00 { Key_1DAA00* key; u8 pad[12]; };
extern Entry_1DAA00 pal_D_00346940[];
Entry_1DAA00* func_001DAA00(Key_1DAA00* key)
{
    if (pal_D_0036BBA0 >= 2)
    {
        for (u32 i = 0; i < 11; ++i)
        {
            Key_1DAA00* other = pal_D_00346940[i].key;
            if (key == other)
                return &pal_D_00346940[i];
            if (key && other)
            {
                u32 difference = key->first ^ other->first;
                difference ^= key->last ^ other->last;
                if (!difference)
                    return &pal_D_00346940[i];
            }
        }
    }
    return 0;
}
