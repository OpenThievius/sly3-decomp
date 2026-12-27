// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Branch layout and temporary register choices differ.
#include "common.h"

extern u8* D_004BC244;
extern void func_001878E0(u8*, s32);
extern void func_00186FE8(u8*);
void func_00186F90(u8* self)
{
    if (D_004BC244) {
        if (*(s32*)(D_004BC244 + 0x50)) {
            if (*(s32*)(self + 0xC8) == -1) {
                func_00186FE8(self);
                return;
            }
        }
    }
    func_001878E0(self, 5);
}
