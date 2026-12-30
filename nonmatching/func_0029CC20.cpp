// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked. The sticky-bit calculation uses a different register and
// conditional move from retail.
#include "common.h"
struct Parts_0029CC20 { s32 type; s32 sign; s32 exponent; s32 pad; u64 significand; };
extern void func_0029C0E8(u64*, Parts_0029CC20*);
extern void func_0029CEE0(s32, s32, s32, s32);
void func_0029CC20(u64 value)
{
    Parts_0029CC20 parts;
    func_0029C0E8(&value, &parts);
    u64 bits = parts.significand;
    s32 high = (s32)((s64)(bits << 2) >> 32);
    s32 sticky = high | 1;
    if (!(bits & 0x3FFFFFFF))
        sticky = high;
    func_0029CEE0(parts.type, parts.sign, parts.exponent, sticky);
}
