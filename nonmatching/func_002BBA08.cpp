// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 D_0036AE14;
extern s32 D_0036AE18;
extern s32 D_0036AE1C;
extern s32 D_0036AE20;
extern s32 D_0036AE24;
extern s32 D_004D2AF0;
extern s32 D_004D2B30;
extern s32 D_004D2BB0;
extern void func_00292034(void*, s32, s32);
extern void func_0011E210(void*);

void func_002BBA08()
{
    D_0036AE24 = 0;
    D_0036AE14 = 0;
    D_0036AE20 = 0;
    D_0036AE1C = 0;
    func_00292034(&D_004D2B30, 0, 0x80);
    D_0036AE18 = 0;
    func_00292034(&D_004D2AF0, 0, 0x40);
    func_0011E210(&D_004D2BB0);
}
