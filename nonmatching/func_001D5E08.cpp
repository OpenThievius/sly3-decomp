// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Reset logic agrees; range checks and store scheduling differ.
#include "common.h"
extern void func_0023C970(u8*);
void func_001D5E08(u8* self)
{
    s32 state = *(s32*)(self + 0x200);
    if (state < 4 && state >= 2) {
        u8* first = *(u8**)(self + 0x48) + 0xF0;
        *(s32*)(first + 8) = 0;
        *(s32*)(first + 4) = 0;
        *(s32*)first = 0;
        u8* second = *(u8**)(self + 0x4C) + 0xF0;
        *(s32*)(second + 8) = 0;
        *(s32*)(second + 4) = 0;
        *(s32*)second = 0;
        u8* table = *(u8**)(self + 0xC);
        (*(void (**)(u8*))(table + 0x254))(self + *(s16*)(table + 0x250));
    }
    func_0023C970(self);
}
