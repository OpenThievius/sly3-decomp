// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 D_0036AE00,D_0036AE04,D_0036AE08,D_0036AE0C,D_0036AE10;
extern s32 D_004D2A58,D_004D2A18,D_004D2AD8;
extern void func_00292034(void*,s32,s32);
extern void func_0011E210(void*);
void func_002BB928()
{
    D_0036AE10=0;
    D_0036AE00=0;
    D_0036AE08=0;
    D_0036AE0C=0;
    func_00292034(&D_004D2A58,0,0x80);
    D_0036AE04=0;
    func_00292034(&D_004D2A18,0,0x40);
    func_0011E210(&D_004D2AD8);
}
