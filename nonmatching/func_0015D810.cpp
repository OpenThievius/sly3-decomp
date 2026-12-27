// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research; see docs/NONMATCHING_RESEARCH_INDEX.md.
#include "common.h"
void func_0015C790(void *);
void func_0015D8C8(void *, s32);
extern f32 D_0036BB98;
void func_0015D810(u8 *self)
{
    func_0015C790(self);
    s32 state = *(s32 *)(self + 0x250);
    if (state != 1) {
        if (state < 2) return;
        if (state == 2) func_0015D8C8(self, 0);
        return;
    }
    if (0.05f < D_0036BB98 - *(f32 *)(self + 0x254))
        func_0015D8C8(self, 2);
}
