// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Two flag load instructions use a different temporary register.
#include "common.h"

extern s32 func_0013B500(u8*, s32);
s32 func_001B4210(u8* context, u8* node)
{
    if (*(u64*)(node + 0x18) & 0x10000)
        return 0;
    u8* object = *(u8**)(node + 4);
    if (*(u64*)(*(u8**)(object + 0xDC) + 0x70) & 4)
        return 0;
    if (*(u32*)(object + 0x14) == *(u32*)(context + 0x14))
        return 0;
    u8* current = *(u8**)(node + 4);
    while (current) {
        if (func_0013B500(current, 0x32))
            break;
        current = *(u8**)(current + 0x10);
    }
    return current == 0;
}
