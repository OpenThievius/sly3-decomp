// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct Entry_166C70
{
    u8 pad0[0xD4];
    s32 key;
    u8 pad1[0x100 - 0xD8];
    s32 order;
    f32 value;
    u8 pad2[8];
};
s32 func_00166C70(Entry_166C70** left, Entry_166C70** right)
{
    Entry_166C70* a = *left;
    Entry_166C70* b = *right;
    s32 result = b->order - a->order;
    if (result == 0)
    {
        result = b->key - a->key;
        if (result == 0)
        {
            result = -1;
            if (!(a->value < b->value))
            {
                if (b->value < a->value)
                    result = 1;
                else
                    result = a - b;
            }
        }
    }
    return result;
}
