// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern u32 D_0036AE2C;
extern u32 D_0036AE30;
extern u8* D_004D2BC8[];
extern u8* D_004D2C08[];
void func_002B4098(u32 address, u32* pool, s32* index)
{
    for (u32 i = 0; i < D_0036AE2C; ++i) {
        u32 base = (u32)D_004D2BC8[i];
        if (address >= base && address < base + 0x1800) {
            *pool = i;
            *index = (s32)((address - base) * 0xAAAAAAABu) >> 3;
            return;
        }
    }
    if (D_0036AE2C < 16) {
        for (u32 i = 0; i < D_0036AE30; ++i) {
            u32 base = (u32)D_004D2C08[i];
            if (address >= base && address < base + 0x1800) {
                *pool = D_0036AE2C;
                *index = (s32)((address - base) * 0xAAAAAAABu) >> 3;
                D_004D2BC8[D_0036AE2C] = (u8*)base;
                ++D_0036AE2C;
                return;
            }
        }
    }
    *pool = 0;
    *index = 0;
}
