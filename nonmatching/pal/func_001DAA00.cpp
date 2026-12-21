// SPDX-License-Identifier: AGPL-3.0-or-later
// PAL near miss. With the 001D8000 source window flags, 28 of 38 words
// differ. The previous candidate differed in 30 words with those flags.
// Keep this candidate unlinked until the whole window can match.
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

static inline bool equal_keys(Key_1DAA00* a, Key_1DAA00* b)
{
    if (a == b)
        return true;
    if (!a || !b)
        return false;
    return (a->first ^ a->last) == (b->first ^ b->last);
}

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
        bool found = equal_keys(key, other);
        ++i;
        if (found)
            break;
        if (i >= 11)
            return 0;
    }
    return entry;
}
