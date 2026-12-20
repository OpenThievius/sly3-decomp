// SPDX-License-Identifier: AGPL-3.0-or-later
// PAL near miss. The indexed lookup is closer, but the loop layout,
// register allocation and comparison scheduling still differ.
#include "common.h"

extern u32 pal_D_0036BBA0;

struct Key_1DAA00
{
    u8 pad0[8];
    u32 first;
    u8 padC[0x2C];
    u32 last;
};

struct Entry_1DAA00
{
    Key_1DAA00* key;
    u8 pad4[12];
};

extern Entry_1DAA00 pal_D_00346940[];

Entry_1DAA00* func_001DAA00(Key_1DAA00* key)
{
    if (pal_D_0036BBA0 < 2)
        return 0;
    u32 i = 0;
    Entry_1DAA00* entry;
    while (1)
    {
        entry = &pal_D_00346940[i];
        Key_1DAA00* other = entry->key;
        bool found = true;
        if (key != other)
        {
            found = false;
            if (key && other)
            {
                u32 difference = key->first ^ key->last;
                difference ^= other->last ^ other->first;
                found = difference == 0;
            }
        }
        ++i;
        if (found)
            break;
        if (i >= 11)
            return 0;
    }
    return entry;
}
