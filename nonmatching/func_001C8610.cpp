// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 D_00479278;
s32 func_0011B0C0(void*, s32);
s32 func_001C8610(char* self)
{
    s32 result = 0;
    if ((*(u64*)(self + 0x28) >> 56) & 1)
        result = func_0011B0C0(&D_00479278, *(s32*)(self + 0x14)) != 0;
    return result;
}
