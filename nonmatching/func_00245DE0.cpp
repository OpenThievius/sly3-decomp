// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked. The flag branch and the offset calculation still differ
// in instruction scheduling. The incoming values are preserved when
// their corresponding flag is clear.
#include "common.h"

extern void func_002911B0(s32, s32, s32, s32, s32, s32);

void func_00245DE0(u8* self, s32 unused, s32 value, s32 other, s32 offset)
{
    s32 flags = *(u16*)(self + 0x5C);
    if (!(flags & 0x70))
        return;

    s32 mask = 0;
    if (flags & 0x10) {
        mask = 1;
        value = (s32)(*(f32*)(self + 0x48) * 1024.0f);
    }
    if (flags & 0x20)
        mask |= 4;
    if (flags & 0x40) {
        mask |= 8;
        offset = *(s32*)(self + 0x50);
        offset += (s32)(*(f32*)(self + 0x18) * 1524.0f);
    }
    other = *(s32*)(self + 0x14);
    func_002911B0(*(s32*)(self + 0x44), mask, value, other, offset, 0);
}
