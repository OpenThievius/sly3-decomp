// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research. Reference update follows the same layout as func_001FE0C0. US and PAL differ in 14 of 38 words.
#include "common.h"
void* func_001D24D0(void*, void*);
u8* func_001FDC18(u8* self, s32 value)
{
    u8* owner = *(u8**)(self + 0x2C);
    if (value == 1)
    {
        if (*(s32*)(*(u8**)owner + 0xD8) != 2)
        {
            u8* item = *(u8**)(owner + 0x1C);
            if (*(s16*)(item + 0x2C) >= 2)
            {
                --*(s16*)(item + 0x2C);
                u32 request[2];
                request[0] = 0x30;
                request[1] = 0x10;
                item = (u8*)func_001D24D0(request, item);
                *(u8**)(owner + 0x1C) = item;
                *(s16*)(item + 0x2C) = value;
            }
        }
        *(s16*)(*(u8**)(owner + 0x1C) + 0x2E) = 1;
    }
    return *(u8**)(owner + 0x1C);
}
