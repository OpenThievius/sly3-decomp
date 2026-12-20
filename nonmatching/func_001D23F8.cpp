// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: global store order and address registers still differ.
#include "common.h"

extern s32 D_00388C40, D_00388C44, D_00388C48, D_00388C5C;
extern s32 D_00388C50[];

extern s32 D_00388C4C;
extern u8 D_004F300F[];
extern u32 D_004D3000;
extern void func_00271B80(s32*);

void func_001D23F8()
{
    s32 base = (s32)D_004F300F & -16;
    D_00388C44 = base;
    D_00388C5C = -1;
    D_00388C4C = 0x2000000;
    D_00388C40 = base;
    D_00388C48 = 0x2000000;
    func_00271B80(D_00388C50);
    D_004D3000 = 0x1234ABCD;
}
