// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern u32 D_0036AE04;
extern u32 D_0036AE08;
extern u8* D_004D2A18[];
extern u8* D_004D2A58[];
void func_002B3930(u32 address, u32* pool, s32* index)
{
    for (u32 i = 0; i < D_0036AE04; ++i) {
        u32 base = (u32)D_004D2A18[i];
        if (address >= base && address < base + 0x8000) {
            *pool = i;
            *index = (s32)(address - base) >> 4;
            return;
        }
    }
    if (D_0036AE04 < 16) {
        for (u32 i = 0; i < D_0036AE08; ++i) {
            u32 base = (u32)D_004D2A58[i];
            if (address >= base && address < base + 0x8000) {
                *pool = D_0036AE04;
                *index = (s32)(address - base) >> 4;
                D_004D2A18[D_0036AE04] = (u8*)base;
                ++D_0036AE04;
                return;
            }
        }
    }
    *pool = 0;
    *index = 0;
}
