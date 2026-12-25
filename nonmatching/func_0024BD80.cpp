// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
void func_0024BD80(u8* self)
{
    for (u32 i = 0; (s32)i < *(s32*)(self + 0x30); ++i)
    {
        u8* object = *(u8**)(self + 0x34 + i * 4);
        u8* child = *(u8**)(object + 0xF0);
        if (child != 0)
        {
            u8* table = *(u8**)(child + 0xC);
            typedef void (*Call)(u8*);
            ((Call)*(u32*)(table + 0x4C))(child + *(s16*)(table + 0x48));
        }
    }
}
