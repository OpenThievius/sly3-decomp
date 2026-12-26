// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the result branches and return scheduling differ.
#include "common.h"

extern s32 func_0013B500(u8*, s32);
s32 func_001F69F8(u8* unused, u8* self)
{
    if (*(u64*)(self + 0x18) & 0x10000)
        return 0;
    u8* object = *(u8**)(*(u8**)(*(u8**)(self + 4) + 0xDC) + 0x60);
    if (func_0013B500(object, 0x31))
        return 0;
    if (func_0013B500(object, 0x59))
        return 0;
    return 1;
}
