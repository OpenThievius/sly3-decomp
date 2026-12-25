// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
void func_001C7938(u8*);
void func_001E7410(u8*);
void func_001E73D8(u8*);
extern s32 D_0047A26C;
s32 func_0011B0C0(s32*,s32);
s32 func_0011B028(s32*,s32);
void func_001E6348(u8* self)
{
    func_001C7938(self);
    u8* p = *(u8**)(self + 0x1C8);
    if (p) {
        func_001E7410(p);
        func_001E73D8(self);
    }
    if (func_0011B0C0(&D_0047A26C,(s32)self)) func_0011B028(&D_0047A26C,(s32)self);
}
