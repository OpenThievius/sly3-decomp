// SPDX-License-Identifier: AGPL-3.0-or-later
// The window uses GNU as -O0: one extra nop shifts the loop.
// With -O1 this function is exact in both regions, but the full US
// build differs elsewhere in the window. Keep the existing flags.
#include "common.h"
extern f32 D_0036BB98;
void func_0019E8F0(s32, u8*, s32);
void func_0019E868(s32 owner, u8* self)
{
    s32 state;
    do {
        state = *(s32*)(self + 0x24);
        if (state == 1 && D_0036BB98 - *(f32*)(self + 0x28) > 0.15f)
            func_0019E8F0(owner, self, 0);
    } while (*(s32*)(self + 0x24) != state);
}
