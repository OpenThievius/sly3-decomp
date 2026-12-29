// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: the saved register widths and stack slots differ in both regions.
#include "common.h"
extern s32 func_002980D0(s32);
extern s32 func_00298F70(s32);
extern void func_00298120();
s32 func_00299020(s32 arg)
{
    s32 ready = func_002980D0(arg);
    s32 result = func_00298F70(arg);
    if (ready) func_00298120();
    return result;
}
