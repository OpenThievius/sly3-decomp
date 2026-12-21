// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void* func_002A24E8(void*, s32, s32, s32);
extern s32 D_0034DF90;

void* func_002A2610(void* a0, s32 a1, s32 a2)
{
    void* result = func_002A24E8(a0, a1, a2, 0x40);
    if (result == 0)
        D_0034DF90 = 11;
    return result;
}

extern s32 func_002A1018();
s32 func_002A10B0() { s32 r = func_002A1018(); return r == -1 ? 0 : r; }

u32 func_002A0E08(void)
{
    extern s32 D_0034C3E0;
    extern u32 D_0034D540;
    if (D_0034C3E0 != 1)
        return 0;
    return *(u32*)((u32)&D_0034D540 | 0x20000000);
}

f32 func_002A3510(f32 value)
{
    union FloatBits { f32 value; s32 bits; } x;
    x.value = value;
    s32 exponent = ((x.bits >> 23) & 0xFF) - 0x7F;
    if (exponent < 23) {
        if (exponent < 0) {
            if (value + 1.0e30f > 0.0f) {
                if (x.bits >= 0)
                    x.bits = 0;
                else if ((x.bits & 0x7FFFFFFF) != 0)
                    x.bits = (s32)0xBF800000;
            }
        } else {
            u32 mask = 0x7FFFFF >> exponent;
            if ((x.bits & mask) == 0)
                return value;
            if (value + 1.0e30f > 0.0f) {
                if (x.bits < 0)
                    x.bits += 0x800000 >> exponent;
                x.bits &= ~mask;
            }
        }
    } else {
        if (exponent == 0x80)
            return value + value;
        return value;
    }
    value = x.value;
    return value;
}
