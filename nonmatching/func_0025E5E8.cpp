// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: quotient and clamp scheduling differ after both lookups.
#include "common.h"
extern u8 D_00349B20[];
extern u8 D_00349B68[];
extern void func_0025E348(void*, s32*, s32*, s32);
s32 func_0025E5E8(u32 index, s32 key)
{
    if (index >= 9) return 0;
    s32 a = 0, b = 0;
    func_0025E348(D_00349B20 + index * 8, &a, &b, key);
    s32 c = 0, d = 0;
    func_0025E348(D_00349B68 + index * 8, &c, &d, key);
    s32 total = a + c;
    s32 part = b + d;
    if (!total || !part) return 0;
    if (part == total) return 100;
    s32 result = part * 100 / total;
    s32 clamped = 1;
    if (result > 0) clamped = result > 99 ? 99 : result;
    return clamped;
}
