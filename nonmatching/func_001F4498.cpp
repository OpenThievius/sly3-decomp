// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the float conversion adds a delay instruction before the branch.
#include "common.h"

extern f32 D_0036BB9C;
void func_001F4498(u8* self, f32 value)
{
    f32 total = *(f32*)(self + 0x17C) + value * D_0036BB9C;
    s32 amount = (s32)total;
    *(f32*)(self + 0x17C) = total;
    if (amount) {
        s32 remaining = *(s32*)(self + 0x174) - amount;
        s32 limit = *(s32*)(self + 0x178);
        if (remaining < limit)
            limit = remaining;
        if (limit <= 0)
            limit = 0;
        *(f32*)(self + 0x17C) = total - (f32)amount;
        *(s32*)(self + 0x174) = limit;
    }
}
