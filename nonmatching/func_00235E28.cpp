// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 D_00474F50;
extern u8 D_00474F58;
extern s32 D_0046FF40;
extern void func_00292034(void*,s32,s32);
void func_00235E28()
{
    D_0046FF40=0;
    D_00474F50=0;
    func_00292034(&D_00474F58,0,0x40);
}
