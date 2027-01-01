// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct Settings_00246D08 {
    u8 pad[0x140];
    f32 grid[8][4];
    f32 value1C0;
    f32 values[4];
    f32 value1D4;
    u8 rest[0x28];
    s64 first, second;
};
extern Settings_00246D08 D_00474FF0;
extern f32 D_00326EA0, D_0036BB98;
extern void func_002906B8(s32);
extern void func_00291CA8(s32, s32, s32, s32, s32, s32, s32);
extern s64 func_001655B0(void*, s32, s32, void*);
void func_00246D08(void)
{
    func_002906B8(2);
    func_00291CA8(0x524B5553, 0, 0, 0, 0, 0, 0);
    D_00474FF0.value1C0 = 1.0f;
    for (s32 column = 0; column < 4; ++column) {
        D_00474FF0.values[column] = 1.0f;
        for (s32 row = 0; row < 8; ++row)
            D_00474FF0.grid[row][column] = 1.0f;
    }
    D_00474FF0.value1D4 = D_00326EA0;
    s64 time = func_001655B0(&D_0036BB98, 16, 4, &D_00474FF0);
    D_00474FF0.second = time;
    D_00474FF0.first = time;
}
