// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research; see docs/NONMATCHING_RESEARCH_INDEX.md.
#include "common.h"
s32 func_00229438(void *, void *);
void func_0022B028(void *, s32, s32);
void func_00226700(u8 *self)
{
    u8 *node = *(u8 **)(self + 0x48);
    if (!node) return;
    if (!func_00229438(self, node)) return;
    node = *(u8 **)(self + 0x48);
    s32 reset = 1;
    if (*node == 0x29) reset = !*(s32 *)(node + 8);
    if (reset) func_0022B028(self, 0, 0);
}
