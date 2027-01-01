// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern u32 D_0036AE54;
extern u32 D_0036AE58;
extern u8* D_004D2D78[];
extern u8* D_004D2DB8[];
void func_002B4818(u32 address, u32* pool, s32* index)
{
    for (u32 i = 0; i < D_0036AE54; ++i) {
        u32 base = (u32)D_004D2D78[i];
        if (address >= base && address < base + 0xC00) {
            *pool = i;
            *index = (s32)((address - base) * 0xAAAAAAABu) >> 2;
            return;
        }
    }
    if (D_0036AE54 < 16) {
        for (u32 i = 0; i < D_0036AE58; ++i) {
            u32 base = (u32)D_004D2DB8[i];
            if (address >= base && address < base + 0xC00) {
                *pool = D_0036AE54;
                *index = (s32)((address - base) * 0xAAAAAAABu) >> 2;
                D_004D2D78[D_0036AE54] = (u8*)base;
                ++D_0036AE54;
                return;
            }
        }
    }
    *pool = 0;
    *index = 0;
}
