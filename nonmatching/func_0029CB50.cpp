// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern void func_0029C0E8(u64*, u32*);

struct FloatParts_0029CB50 {
    u32 type;
    u32 sign;
    s32 exponent;
    u32 pad;
    u64 fraction;
};

u32 func_0029CB50(u64 bits)
{
    FloatParts_0029CB50 parts;
    func_0029C0E8(&bits, (u32*)&parts);
    if (parts.type <= 2 || parts.sign) return 0;
    if (parts.type == 4 || parts.exponent >= 32) return 0xFFFFFFFF;
    if (parts.exponent < 0) return 0;
    if (parts.exponent < 60) return parts.fraction >> (60 - parts.exponent);
    return parts.fraction << (parts.exponent - 60);
}
