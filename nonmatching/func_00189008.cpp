// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the predicate and indexed traversal are reconstructed.
// Branch layout and scheduling still differ from retail.
#include "common.h"

struct Item_189008
{
    u8 pad0[0x44];
    s32 state;
    u8 pad48[0x14];
    void* link;
};

struct Items_189008
{
    u8 pad0[0x84];
    s32 count;
    Item_189008** items;
};

s32 func_00189008(Items_189008* self)
{
    s32 result = 1;
    s32 count = self->count;
    if (count > 0)
    {
        s32 i = 0;
        do
        {
            Item_189008* item = self->items[i];
            s32 state = item->state;
            if (state < 2)
            {
                result = 0;
                if (state == 1)
                    if (item->link)
                        result = 1;
            }
            else
                result = 1;
            ++i;
        } while (result && i < count);
    }
    return result;
}
