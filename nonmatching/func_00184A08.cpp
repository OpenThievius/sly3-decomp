// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Global address construction and branch layout differ.
#include "common.h"

extern s32 D_004797C8;
extern u8 D_00375290[];
extern void func_00184968();
extern void func_0018AC60();
void func_00184A08()
{
    if (D_004797C8 & 1) {
        func_00184968();
        *(s32*)(D_00375290 + 0x13950) = 0;
    } else if (D_004797C8 & 0x10) {
        func_0018AC60();
    }
}
