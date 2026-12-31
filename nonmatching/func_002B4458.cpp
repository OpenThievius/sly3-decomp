// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern u32 D_0036AE40;
extern u32 D_0036AE44;
extern u8* D_004D2CA0[];
extern u8* D_004D2CE0[];
void func_002B4458(u32 address, u32* pool, s32* index)
{
    for (u32 i = 0; i < D_0036AE40; ++i) {
        u32 base = (u32)D_004D2CA0[i];
        if (address >= base && address < base + 0x7000) {
            *pool = i;
            *index = (s32)((address - base) * 0xB6DB6DB7u) >> 2;
            return;
        }
    }
    if (D_0036AE40 < 16) {
        for (u32 i = 0; i < D_0036AE44; ++i) {
            u32 base = (u32)D_004D2CE0[i];
            if (address >= base && address < base + 0x7000) {
                *pool = D_0036AE40;
                *index = (s32)((address - base) * 0xB6DB6DB7u) >> 2;
                D_004D2CA0[D_0036AE40] = (u8*)base;
                ++D_0036AE40;
                return;
            }
        }
    }
    *pool = 0;
    *index = 0;
}
