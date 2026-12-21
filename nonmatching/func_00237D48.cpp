// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: floating-point register allocation and the final branch
// schedule differ with the source window's GNU assembler flags.
#include "common.h"

f32 func_00237D48(u8* self)
{
    f32 result;
    if (*(f32*)(self + 0x50))
        result = (*(f32*)(self + 0x2c) / *(f32*)(self + 0x58)) * 0.5f;
    else
        result = 0.5f;
    if (*(f32*)(self + 0x54))
        result += (*(f32*)(self + 0x30) / *(f32*)(self + 0x5c)) * 0.5f;
    else
        result += 0.5f;
    return result;
}
