// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research; see docs/NONMATCHING_RESEARCH_INDEX.md.
#include "common.h"
void func_002BE3A0(void *, s32);
u8 *func_001977A0(u8 *self, s32 key)
{
    s32 scratch[4];
    u8 *node = *(u8 **)(self + 0x40);
    while (node && (*(s32 *)node != 9 || *(s32 *)(node + 4) != key))
        node = *(u8 **)(node + 0x1C);
    func_002BE3A0(scratch, 2);
    return node;
}
