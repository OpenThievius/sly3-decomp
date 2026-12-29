// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: The first global and float checks match. The final conditions use different branch targets and return register scheduling.
#include "common.h"
extern s32 D_0036F790;
extern s32 D_00370950;
extern f32 D_0036BB98;
s32 func_001A79F0(s32 mode)
{
    s32 active = 1;
    if (mode != 1) {
        s32 enabled = 0;
        if (D_0036F790 == 1) {
            if (D_0036BB98 >= 5.0f) enabled = 1;
        }
        active = enabled;
    }
    s32 result = 0;
    if (mode && active && D_00370950 == 1) {
        if (D_0036BB98 >= 5.0f) result = 1;
    }
    return result;
}
