// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern s64 func_002980D0();
extern void func_00298120();
extern s32 func_002990A0(s32, s32, s32, s32);

s32 func_00299198(s32 a, s32 b, s32 c, s32 d)
{
    s64 state = func_002980D0();
    s32 result = func_002990A0(a, b, c, d);
    if (state) func_00298120();
    return result;
}
