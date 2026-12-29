// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the two input stores exchange order in US and PAL.
#include "common.h"
struct __attribute__((packed)) Value_1E5070 { u64 value; };
struct State_1E5070 { u8 pad[0x14C]; u32 a; u32 b; };
extern Value_1E5070 D_00324B20;
extern u8 D_00475480[];
extern void func_0015DCD0(void*, void*, u64, s32);
void func_001E5070(State_1E5070* self, u32 a, u32 b)
{
    self->b = b;
    u8* table = D_00475480;
    self->a = a;
    u64 value = D_00324B20.value;
    func_0015DCD0(table, self, value, 0);
}
