// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Mode selection agrees; the selected pointer uses a different register.
#include "common.h"
typedef unsigned int Quad_173E00 __attribute__((mode(TI)));
extern s32 func_001738C0(s32, Quad_173E00, s32);
s32 func_00173E00(s32 self, s32 mode, Quad_173E00 value, s32 arg)
{
    s32 selected;
    if (mode == 0)
        selected = *(s32*)(self + 0x47A8);
    else if (mode == 1)
        selected = *(s32*)(self + 0x47AC);
    else
        selected = 0;
    return func_001738C0(selected, value, arg);
}
