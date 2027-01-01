// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern s32 D_00479A60;
extern s32 func_0013B500(void*, s32);
extern void func_00211F90(void*);
extern void func_00211F18(void*);

void func_00241F00(u8* self, s32 mode)
{
    u64 flags = *(u64*)(self + 0x128);
    s32 bit = (s32)(flags >> 3) & 1;
    if (mode == bit) return;
    *(u64*)(self + 0x128) = (flags & ~(u64)8) | (u64)((mode & 1) << 3);
    if (D_00479A60) {
        if (mode != 0) func_00211F90(self);
        else func_00211F18(self);
    }
    for (u8* child = *(u8**)(self + 0x54); child; child = *(u8**)(child + 0x24)) {
        if (func_0013B500(child, 0x2F)) func_00241F00(child, mode);
    }
}
