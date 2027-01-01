// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern u32 D_0036AE18;
extern u32 D_0036AE1C;
extern u8* D_004D2AF0[];
extern u8* D_004D2B30[];
void func_002B3CD8(u32 address, u32* pool, s32* index)
{
    for (u32 i = 0; i < D_0036AE18; ++i) {
        u32 base = (u32)D_004D2AF0[i];
        if (address >= base && address < base + 0x6000) {
            *pool = i;
            *index = (s32)((address - base) * 0xAAAAAAABu) >> 3;
            return;
        }
    }
    if (D_0036AE18 < 16) {
        for (u32 i = 0; i < D_0036AE1C; ++i) {
            u32 base = (u32)D_004D2B30[i];
            if (address >= base && address < base + 0x6000) {
                *pool = D_0036AE18;
                *index = (s32)((address - base) * 0xAAAAAAABu) >> 3;
                D_004D2AF0[D_0036AE18] = (u8*)base;
                ++D_0036AE18;
                return;
            }
        }
    }
    *pool = 0;
    *index = 0;
}
