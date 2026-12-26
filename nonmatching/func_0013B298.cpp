// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: three stores are scheduled differently at the end.
#include "common.h"
s32 func_0013B1D0(void*);
void func_0013B298(u8* self)
{
    if (func_0013B1D0(self)) {
        if (*(s32*)self == 1)
            *(s32*)(self+8) += *(s32*)(self+0xC) / 0x800;
        s32 delta=*(s32*)(self+0xC);
        *(s32*)(self+0x1C)=delta;
        *(s32*)(self+0x28)-=delta;
        *(s32*)(self+0x20)=*(s32*)(self+0x10);
        *(s32*)(self+0xC)=0;
        *(s32*)(self+0x24)=0;
        *(s32*)(self+0x10)=0;
    }
}
