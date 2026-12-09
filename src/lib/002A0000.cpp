// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 func_002A1018();
s32 func_002A10B0() { s32 r = func_002A1018(); return r == -1 ? 0 : r; }

u32 func_002A0E08(void)
{
    extern s32 D_0034C3E0;
    extern u32 D_0034D540;
    if (D_0034C3E0 != 1)
        return 0;
    return *(u32*)((u32)&D_0034D540 | 0x20000000);
}
