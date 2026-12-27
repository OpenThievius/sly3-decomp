// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Argument storage and callback setup are scheduled differently.
#include "common.h"

s32 func_001772D8(u8* self, s32 first, s32 second)
{
    struct Args { s32* begin; s32* end; } args;
    s32 values[2];
    values[0] = first;
    values[1] = second;
    args.begin = values;
    args.end = values + 1;
    u8* table = *(u8**)(self + 0xC);
    typedef s32 (*Fn)(void*, s32, s32, s32, void*, s32);
    return (*(Fn*)(table + 0x1C))(self + *(s16*)(table + 0x18), 0x14, 0, 2, &args, 0);
}
