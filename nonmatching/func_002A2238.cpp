// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: the saved register width and return branch differ in both regions.
#include "common.h"
extern s32 D_004D1140;
extern u8 D_004D0F00[];
extern s32 func_00295F08(void*, s32, s32, void*, s32, void*, s32, s32, s32);
s32 func_002A2238()
{
    s32* state = &D_004D1140;
    state[0] = 0x12;
    s32 result = func_00295F08(D_004D0F00, 1, 0, state, 0x80, state, 0x80, 0, 0);
    if (result < 0) return 0;
    return state[3];
}
