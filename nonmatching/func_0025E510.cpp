// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the lookup loop matches; quotient and clamp scheduling differ.
#include "common.h"
extern u8 D_00349B68[];
extern void func_0025E348(void*, s32*, s32*, s32);
s32 func_0025E510(s32 key)
{
    s32 total = 0, part = 0;
    for (s32 i = 0; i < 9; ++i) {
        s32 a = 0, b = 0;
        func_0025E348(D_00349B68 + i * 8, &a, &b, key);
        total += a;
        part += b;
    }
    if (!total || !part) return 0;
    if (part == total) return 100;
    s32 result = part * 100 / total; s32 clamped = 1; if (result > 0) clamped = result > 99 ? 99 : result; return clamped;
}
