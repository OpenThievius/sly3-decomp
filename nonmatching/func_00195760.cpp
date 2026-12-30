// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern u8 D_0036E670[];
extern s32 D_0036E694, D_0036E698;
extern void func_00271BB8(s32*);
extern void func_00271C10(void*);
extern s32 func_0029F940(s32);
extern void func_0029F900(s32);
extern s32 func_00293920(s32);
extern s32 func_0029FD20(s32*, s32*);
extern s32 func_002936E0(s32);
void func_00195760(s32* a, s32* b)
{
    func_00271BB8((s32*)D_0036E670);
    D_0036E698 = 1;
    *(volatile u32*)0x12001000 |= 2;
    func_0029F900(func_0029F940(2) & ~0x200);
    func_00293920(0);
    func_0029FD20(a, b);
    func_002936E0(D_0036E694);
    func_00271C10(D_0036E670);
}
