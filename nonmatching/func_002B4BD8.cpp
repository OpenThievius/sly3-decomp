// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern u32 D_0036AE68;
extern u32 D_0036AE6C;
extern u8* D_004D2E50[];
extern u8* D_004D2E90[];
void func_002B4BD8(u32 address, u32* pool, s32* index)
{
    for (u32 i = 0; i < D_0036AE68; ++i) {
        u32 base = (u32)D_004D2E50[i];
        if (address >= base && address < base + 0x1800) {
            *pool = i;
            *index = (s32)((address - base) * 0xAAAAAAABu) >> 3;
            return;
        }
    }
    if (D_0036AE68 < 16) {
        for (u32 i = 0; i < D_0036AE6C; ++i) {
            u32 base = (u32)D_004D2E90[i];
            if (address >= base && address < base + 0x1800) {
                *pool = D_0036AE68;
                *index = (s32)((address - base) * 0xAAAAAAABu) >> 3;
                D_004D2E50[D_0036AE68] = (u8*)base;
                ++D_0036AE68;
                return;
            }
        }
    }
    *pool = 0;
    *index = 0;
}
