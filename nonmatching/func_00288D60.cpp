// SPDX-License-Identifier: AGPL-3.0-or-later
// State transitions are modeled; branch layout differs in both regions.
#include "common.h"
extern s32 func_00288C58(void*, s32);

extern s32 func_00260758(void*, s32);
void func_00288D60(u8* self)
{
    s32 state = *(s32*)self;
    if (state == 1) {
        if (!func_00260758(*(void**)(self + 0x50), 0x37B))
            state = 3;
    } else if (state < 2) {
    } else if (state == 2) {
        if (!func_00260758(*(void**)(self + 0x50), 0x37B))
            state = 0;
    }
    func_00288C58(self, state);
}
