// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the final division differs by a load delay instruction.
#include "common.h"

f32 func_00259638(u8* self, f32* values)
{
    u8* other = *(u8**)(self + 0x24);
    f32 value = *(f32*)(other + 0x1C);
    f32 start = values[0];
    if (value < start)
        value += *(f32*)(*(u8**)(other + 0x14) + 0x64);
    return (value - start) / values[1];
}
