// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern s32 D_0032ACF0;
extern s32 D_0032AD00;
extern s32 D_0034A6D8;
extern s32 D_0034A6DC;
extern s32 func_002936A0(void*);

void func_00298138(void)
{
    s32 first[8];
    s32 second[8];
    second[5] = (s32)&D_0032AD00;
    first[1] = first[2] = 1;
    first[5] = (s32)&D_0032ACF0;
    second[1] = second[2] = 1;
    first[1] = first[2] = 1;
    second[5] = (s32)&D_0032AD00;
    D_0034A6D8 = func_002936A0(first);
    D_0034A6DC = func_002936A0(second);
}
