// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 D_0034C390;
extern u8 D_0032B670[], D_0034DF00[];
extern void func_002955E0(void*);
extern s32 func_00296108(void*);
extern void func_00294198(s32);
s32 func_002A0520(s32 mode)
{
    if (!mode) {
        if (D_0034C390 > 0) func_002955E0(D_0032B670);
        while (func_00296108(D_0034DF00)) func_00294198(0xFA0);
        return 0;
    }
    return func_00296108(D_0034DF00);
}
