// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research. The three indexed values are passed as 128-bit arguments.
#include "common.h"

typedef unsigned int Quad_240538 __attribute__((mode(TI)));
extern void func_00119E20(void*, Quad_240538, Quad_240538, Quad_240538);

void func_00240538(u8* self)
{
    u8* values = *(u8**)(self + 0x8C);
    u32* indices = *(u32**)(*(u8**)(self + 0x14) + 0xC);
    if (*(s32*)(self + 0x90) > 0) {
        u8* dest = *(u8**)(self + 0x94);
        s32 index = 0;
        do {
            u32* entry = indices + index * 3;
            ++index;
            func_00119E20(dest, *(Quad_240538*)(values + entry[0] * 16),
                          *(Quad_240538*)(values + entry[1] * 16),
                          *(Quad_240538*)(values + entry[2] * 16));
            dest += 0x20;
        } while (index < *(s32*)(self + 0x90));
    }
}
