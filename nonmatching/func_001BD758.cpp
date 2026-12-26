// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Global address and flag mask scheduling differ.
#include "common.h"

struct Pair { u32 a, b; };
struct Triple { u32 a, b, c; };
extern Pair D_00323320;
extern Triple D_00323328;
extern Pair D_00323338;
extern Triple D_00323340;
void func_001BD758(u8* self, u8* dest)
{
    if (*(s32*)(self + 0x13C)) {
        *(Pair*)(dest + 0x38) = D_00323320;
        *(Triple*)(dest + 0x48) = D_00323328;
        *(u32*)(dest + 0x6C) &= ~4;
    }
    s32 mode = *(s32*)(self + 0x28);
    if (!mode)
        *(u32*)(dest + 0x6C) |= 1;
    if (mode >= 2 && mode < 4) {
        *(Pair*)(dest + 0x38) = D_00323338;
        *(Triple*)(dest + 0x48) = D_00323340;
        *(u32*)(dest + 0x6C) = (*(u32*)(dest + 0x6C) & ~4) | 0x10;
    }
}
