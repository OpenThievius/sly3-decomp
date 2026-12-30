// SPDX-License-Identifier: AGPL-3.0-or-later
// Both regions: the bit test uses an extra xori and the opposite branch.
#include "common.h"
void* func_00185720(u8* base, u8* state)
{
    s32 bits = *(s32*)(state + 0x164);
    u32 index = 0;
    for (; bits && !(bits & 1); bits >>= 1)
        ++index;
    if (bits != 1 || index >= 7)
        return 0;
    return base + 0x18 + index * 16;
}
