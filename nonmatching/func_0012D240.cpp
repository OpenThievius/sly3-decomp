// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: initialization scheduling differs in both regions.
#include "common.h"
struct Pair_0012D240 { u32 a, b; };
typedef long long Quad_0012D240 __attribute__((vector_size(16)));
struct Zero_0012D240 { u32 a, b, c; void clear() { c = 0; b = 0; a = 0; } };
void func_0012D240(u8* input, u8* output)
{
    *(u16*)(output + 0x9A) = 2;
    *(u32*)(output + 0x88) = (u32)(output + 0x80);
    *(u32*)(output + 0x8C) = (u32)(output + 0x84);
    *(f32*)(output + 0x84) = 1.0f;
    *(u32*)(output + 0x80) = 0;
    *(Pair_0012D240*)(output + 0xC0) = *(Pair_0012D240*)(input + 4);
    *(u32*)(output + 0xC8) = *(u32*)(input + 0xC);
    *(Quad_0012D240*)(output + 0xE0) = *(Quad_0012D240*)(output + 0xC0);
    ((Zero_0012D240*)(output + 0xD0))->clear();
    ((Zero_0012D240*)(output + 0xF0))->clear();
}
