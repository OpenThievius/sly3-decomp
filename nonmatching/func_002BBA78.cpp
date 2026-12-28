// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 D_0036AE3C;
extern s32 D_0036AE40;
extern s32 D_0036AE44;
extern s32 D_0036AE48;
extern s32 D_0036AE4C;
extern s32 D_004D2CA0;
extern s32 D_004D2CE0;
extern s32 D_004D2D60;
extern void func_00292034(void*, s32, s32);
extern void func_0011E210(void*);

void func_002BBA78()
{
    D_0036AE4C = 0;
    D_0036AE3C = 0;
    D_0036AE48 = 0;
    D_0036AE44 = 0;
    func_00292034(&D_004D2CE0, 0, 0x80);
    D_0036AE40 = 0;
    func_00292034(&D_004D2CA0, 0, 0x40);
    func_0011E210(&D_004D2D60);
}
