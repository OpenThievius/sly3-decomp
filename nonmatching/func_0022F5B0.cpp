// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern s32 func_0022F450(s32, s32);

f32 func_0022F5B0(u8* p)
{
    if (*(s32*)(p+0xd8)<=0) return 0.0f;
    u8* q=(u8*)func_0022F450((s32)p,0);
    f32* values=*(f32**)(q+0x5c);
    return values[*(s32*)(p+0xd8)-1];
}
