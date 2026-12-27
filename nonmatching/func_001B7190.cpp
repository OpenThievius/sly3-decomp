// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: global load and initialization stores are scheduled differently.
#include "common.h"

typedef unsigned int Quad_1B7190 __attribute__((mode(TI)));
extern Quad_1B7190 D_00322ED0;
struct Tail_1B7190 { f32 first, second; s32 third; };
void func_001B7190(u8* self, s32 value)
{
    *(Quad_1B7190*)(self + 0xB0) = D_00322ED0;
    *(s32*)(self + 0x0) = value;
    *(s32*)(self + 0x1C) = -1;
    *(s32*)(self + 0x4) = -1;
    Tail_1B7190* tail = (Tail_1B7190*)(self + 0x120);
    tail->first = 1.0f;
    tail->second = 1.0f;
    tail->third = 0;
    *(s32*)(self + 0x190) = 1;
}
