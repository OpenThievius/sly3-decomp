// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: retail includes two leading nops before the division.
#include "common.h"
extern f32 D_00341FF0[];
f32 func_0011EE68(f32,f32*);
void func_00261580(s32,s32,f32);
void func_00261528(s32 self,s32 key,f32 value,f32 scale)
{
    f32 result = func_0011EE68(value / scale,D_00341FF0);
    func_00261580(self,key,result);
}
