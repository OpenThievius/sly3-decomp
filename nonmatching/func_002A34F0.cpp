// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: an extra move shifts the floating-point bit operations.
#include "common.h"

f32 func_002A34F0(f32 value)
{
    union { f32 f; u32 u; } bits;
    bits.f = value;
    bits.u &= 0x7FFFFFFF;
    return bits.f;
}
