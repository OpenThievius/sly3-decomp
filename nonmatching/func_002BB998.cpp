// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 D_0036AE28;
extern s32 D_0036AE2C;
extern s32 D_0036AE30;
extern s32 D_0036AE34;
extern s32 D_0036AE38;
extern s32 D_004D2BC8;
extern s32 D_004D2C08;
extern s32 D_004D2C88;
extern void func_00292034(void*, s32, s32);
extern void func_0011E210(void*);

void func_002BB998()
{
    D_0036AE38 = 0;
    D_0036AE28 = 0;
    D_0036AE34 = 0;
    D_0036AE30 = 0;
    func_00292034(&D_004D2C08, 0, 0x80);
    D_0036AE2C = 0;
    func_00292034(&D_004D2BC8, 0, 0x40);
    func_0011E210(&D_004D2C88);
}
