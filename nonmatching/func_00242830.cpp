// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: vector copies and counter updates differ in scheduling.
#include "common.h"
extern s32 D_004C4080, D_004C4110, D_004C4090;
extern s32 D_0036AE78;
extern s32 D_0036AE7C;
extern s32 D_0036AE80;
extern s32 D_0036AE84;
extern s32 D_0036AE88;
extern s32 D_0036AE8C;
extern s32 D_004D2AD8;
extern s32 D_004D2BB0;
extern s32 D_004D2C88;
extern s32 D_004D2D60;
extern s32 D_004D2E38;
extern s32 D_004D2F10;
extern void func_0011E100(void *, s32, s32, s32);
typedef unsigned int Vec_242830 __attribute__((mode(TI)));
extern Vec_242830 D_00317550, D_00474FD0;
extern void func_00292034(void *, s32, s32);
void func_00242830(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF && arg0 != 0) {
        Vec_242830 *dest = &D_00474FD0;
        Vec_242830 local[2];
        func_00292034(local, 0, 0x20);
        *(s32 *)&local[1] = 1;
        s32 temp_v0_2, temp_v0_3, temp_v0_4, temp_v0_5, temp_v0_6;
        local[0] = D_00317550;
        dest[0] = local[0];
        dest[1] = local[1];
        s32 temp_v0 = D_0036AE78 + 1;
        D_0036AE78 = temp_v0;
        if (temp_v0 == 1) {
            func_0011E100(&D_004D2AD8, 0x10, 0x800, 0x10);
        }
        temp_v0_2 = D_0036AE7C + 1;
        D_0036AE7C = temp_v0_2;
        if (temp_v0_2 == 1) {
            func_0011E100(&D_004D2BB0, 0x18, 0x400, 0x10);
        }
        temp_v0_3 = D_0036AE80 + 1;
        D_0036AE80 = temp_v0_3;
        if (temp_v0_3 == 1) {
            func_0011E100(&D_004D2C88, 0x18, 0x100, 0x10);
        }
        temp_v0_4 = D_0036AE84 + 1;
        D_0036AE84 = temp_v0_4;
        if (temp_v0_4 == 1) {
            func_0011E100(&D_004D2D60, 0x1C, 0x400, 0x10);
        }
        temp_v0_5 = D_0036AE88 + 1;
        D_0036AE88 = temp_v0_5;
        if (temp_v0_5 == 1) {
            func_0011E100(&D_004D2E38, 0xC, 0x100, 0x10);
        }
        temp_v0_6 = D_0036AE8C + 1;
        D_0036AE8C = temp_v0_6;
        if (temp_v0_6 == 1) {
            func_0011E100(&D_004D2F10, 0x18, 0x100, 0x10);
        }
    }
}
