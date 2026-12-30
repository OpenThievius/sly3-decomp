// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_00248A10(f32);
extern void func_00248A78(void*, s32, s32, f32);
extern f32 D_00326EC8;
void func_00248DF8(u8* self)
{
    func_00248A10(1.0f);
    for (s32 row = 0; row < 8; ++row) {
        if (row != 1) {
            for (s32 col = 0; col < 4; ++col)
                func_00248A78(self, col, row, 1.0f);
        }
    }
    *(f32*)(self + 0x1D4) = D_00326EC8;
}
