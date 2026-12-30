// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 D_0036AE64;
extern s32 D_0036AE68;
extern s32 D_0036AE6C;
extern s32 D_0036AE70;
extern s32 D_0036AE74;
extern s32 D_004D2E50;
extern s32 D_004D2E90;
extern s32 D_004D2F10;
extern void func_00292034(void*, s32, s32);
extern void func_0011E210(void*);

void func_002BBB58()
{
    D_0036AE74 = 0;
    D_0036AE64 = 0;
    D_0036AE70 = 0;
    D_0036AE6C = 0;
    func_00292034(&D_004D2E90, 0, 0x80);
    D_0036AE68 = 0;
    func_00292034(&D_004D2E50, 0, 0x40);
    func_0011E210(&D_004D2F10);
}
