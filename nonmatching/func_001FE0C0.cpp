// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked reference count update. Both regions differ in 13 of 38 words.
// The copy and reference updates match in intent; register and stack store
// scheduling remain different after five source forms.
#include "common.h"
void* func_001D24D0(void*, void*);
u8* func_001FE0C0(u8* self, s32 value)
{
    u8* owner = *(u8**)(self + 0x20);
    if (value == 1)
    {
        if (*(s32*)(*(u8**)owner + 0xD8) != 2)
        {
            u8* item = *(u8**)(owner + 0x1C);
            if (*(s16*)(item + 0x20) >= 2)
            {
                --*(s16*)(item + 0x20);
                u32 request[2];
                request[0] = 0x24;
                request[1] = 0x10;
                item = (u8*)func_001D24D0(request, item);
                *(u8**)(owner + 0x1C) = item;
                *(s16*)(item + 0x20) = value;
            }
        }
        *(s16*)(*(u8**)(owner + 0x1C) + 0x22) = 1;
    }
    return *(u8**)(owner + 0x1C);
}
