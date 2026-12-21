// SPDX-License-Identifier: AGPL-3.0-or-later
// Exact individually in US and PAL with GNU assembler -O0. The source
// window also contains 1BBC00, which requires different delay scheduling.
// Keep this unlinked until the whole window matches with one flag set.
#include "common.h"

s32 func_001BADC0(u8* self)
{
    s32 result = 0;
    u8* other = *(u8**)(self + 0x218);
    if (other && 0.7f < *(f32*)(other + 0x88))
        result = 1;
    return result;
}
