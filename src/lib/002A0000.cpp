// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void* func_002A24E8(void*, s32, s32, s32);
extern s32 D_0034DF90;

void* func_002A2610(void* a0, s32 a1, s32 a2)
{
    void* result = func_002A24E8(a0, a1, a2, 0x40);
    if (result == 0)
        D_0034DF90 = 11;
    return result;
}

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
