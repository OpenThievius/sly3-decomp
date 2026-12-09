// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_001BCFF8(s32, s32 *, void *, s32, s32);

f32 func_001BB830(s32 *arg0)
{
    f32 value;
    func_001BCFF8(*arg0, arg0, &value, 0, 0);
    return value;
}

f32 func_001BBC00(u8* self, s32 index, f32 a2, f32 a3)
{
    if (index != *(s32*)(self + 0x6C))
        return a2 + a3;
    return (a2 + a3) + 1000.0f;
}
