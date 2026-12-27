// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern f32 D_0036BB98;
extern s32 func_001A3BA8(void*, s32, s32);
s32 func_001A4318(u8* self)
{
    u8* p = *(u8**)(self + 0x10);
    s32 result = func_001A3BA8(p, *(s32*)(self + 0x30), *(s32*)(p + 0x3D8));
    *(s32*)(self + 0x3C) = result;
    if (result) return 1;
    p = *(u8**)(self + 0x10);
    if (*(f32*)(p + 0x1080) < D_0036BB98)
        *(f32*)(p + 0x1080) = D_0036BB98 + 0.25f;
    return 0;
}
