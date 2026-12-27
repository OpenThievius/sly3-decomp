// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: weighted lookup loop matches; quotient and clamp differ.
#include "common.h"
extern s32 D_00349BB0[];
extern s32 func_0025E5E8(u32, s32);
s32 func_0025E6D0(s32 key)
{
    s32 total = 0, part = 0;
    for (s32 i = 0; i < 9; ++i) {
        s32 weight = D_00349BB0[i];
        s32 value = func_0025E5E8(i, key);
        part += value * weight;
        total += weight * 100;
    }
    if (!total || !part) return 0;
    if (part == total) return 100;
    s32 result = part * 100 / total;
    s32 clamped = 1;
    if (result > 0) clamped = result > 99 ? 99 : result;
    return clamped;
}
