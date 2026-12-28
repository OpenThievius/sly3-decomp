// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 D_0036AE50;
extern s32 D_0036AE54;
extern s32 D_0036AE58;
extern s32 D_0036AE5C;
extern s32 D_0036AE60;
extern s32 D_004D2D78;
extern s32 D_004D2DB8;
extern s32 D_004D2E38;
extern void func_00292034(void*, s32, s32);
extern void func_0011E210(void*);

void func_002BBAE8()
{
    D_0036AE60 = 0;
    D_0036AE50 = 0;
    D_0036AE5C = 0;
    D_0036AE58 = 0;
    func_00292034(&D_004D2DB8, 0, 0x80);
    D_0036AE54 = 0;
    func_00292034(&D_004D2D78, 0, 0x40);
    func_0011E210(&D_004D2E38);
}
