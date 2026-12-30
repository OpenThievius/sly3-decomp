// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: the bit conversion and mask use different temporary registers.
#include "common.h"
s32 func_002A8AC0(f32 value)
{
    union { f32 f; u32 u; } data;
    data.f = value;
    u32 bits = data.u;
    return ((bits & 0x7FFFFFFFU) + 0x80800000U) >> 31;
}
