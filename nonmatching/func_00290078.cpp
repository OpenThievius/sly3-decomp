// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 D_00475480;
void func_0015ADA0(u8*, u8*);
void func_00290078(char* self)
{
    if (*(s32*)(self + 0x44) != -1)
    {
        *(s32*)(self + 0x44) = -1;
        if (((*(u64*)(self + 0x28) >> 56) & 1) && *(s32*)(self + 0x10) == 0)
            func_0015ADA0((u8*)&D_00475480, *(u8**)(self + 0x14));
    }
}
