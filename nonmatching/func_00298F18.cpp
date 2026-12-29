// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: the saved register widths and stack slots differ in both regions.
#include "common.h"
extern s32 func_002980D0(s32);
extern u32 func_00298EA8();
extern void func_00298120();
u32 func_00298F18(s32 arg)
{
    s32 ready = func_002980D0(arg);
    u32 result = func_00298EA8();
    if (ready) func_00298120();
    return result;
}
