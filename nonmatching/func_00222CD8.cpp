// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked candidate: two stores around the object load trade places.
// With the 00220000 source flags, 2 of 24 words differ.
#include "common.h"

void func_00222CD8(u8* self)
{
    u8* first = self + 0x50;
    u8* second = self + 0x60;
    *(s32*)(self + 0x3C) = 0;
    *(s32*)(self + 0x40) = 0;
    *(s32*)(first + 8) = 0;
    *(s32*)(first + 4) = 0;
    *(s32*)first = 0;
    *(s32*)(second + 8) = 0;
    *(s32*)(second + 4) = 0;
    *(s32*)second = 0;
    u8* other = *(u8**)(self + 0x30);
    *(s32*)(self + 0x38) = 0;
    *(s32*)(self + 0x34) = 0;
    if (other)
    {
        u8* table = *(u8**)(other + 0xC);
        typedef void (*Call)(u8*);
        (*(Call*)(table + 0x1B4))(other + *(s16*)(table + 0x1B0));
    }
}
