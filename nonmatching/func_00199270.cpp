// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 D_00475480;
u8* func_001F4AD0(s32*, s32);
u8* func_00165B28(s32*);
typedef long long QuadNext __attribute__((vector_size(16)));
QuadNext func_00199270()
{
    u8* p;
    if (func_001F4AD0(&D_00475480, 0) == 0)
        p = func_00165B28(&D_00475480);
    else
        p = func_001F4AD0(&D_00475480, 0);
    u8* table = *(u8**)(p + 0xC);
    typedef u8* (*Call)(u8*);
    u8* result = ((Call)*(u32*)(table + 0x124))(p + *(s16*)(table + 0x120));
    return *(QuadNext*)(result + 0x30);
}
