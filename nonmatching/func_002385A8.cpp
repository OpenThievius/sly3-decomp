// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

void func_002385A8(u8* self)
{
    for (s32 i = *(s32*)(self + 4); i > 0;)
    {
        --i;
        u8* p = *(u8**)(self + 8 + i * 4);
        u8* t = *(u8**)(p + 0xC);
        typedef void (*Call)(u8*);
        ((Call)*(u32*)(t + 0x54))(p + *(s16*)(t + 0x50));
    }
}
