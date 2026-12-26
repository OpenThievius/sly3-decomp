// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Loop has an extra branch delay instruction.
#include "common.h"

extern s32 func_0013B500(u8*, s32);
extern void func_00257230(u8*);
void func_00238A38(u8* self)
{
    if (!*(s32*)(self + 0x1C))
        return;
    *(s32*)(self + 0x1C) = 0;
    if (func_0013B500(*(u8**)(self + 0x10), 0x3A))
        func_00257230(*(u8**)(self + 0x10));
    for (s32* node = *(s32**)(self + 0x14); node; node = (s32*)node[5])
        --node[8];
}
