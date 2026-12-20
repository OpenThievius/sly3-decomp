// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the second conditional branch is branch-likely in this C.
#include "common.h"

void* func_001225C8(u8* dst, s32 unused, u8* src)
{
    s32 id = *(s16*)src;
    *(s32*)(dst + 4) = id == 29 || id == 0;
    *(s16*)dst = 21;
    return dst;
}
