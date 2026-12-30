// SPDX-License-Identifier: AGPL-3.0-or-later
// With -fno-schedule-insns this matches both regions. The source
// window has 24 other functions that differ with that option.
#include "common.h"
extern f32 D_003250A4, D_0036BB98;
struct State_1F4DD8 { u8 pad[0x184]; s32 a, b; f32 value; };
void func_001F4DD8(State_1F4DD8* self, s32 a, s32 b, f32 value)
{
    self->a = a;
    self->b = b;
    if (value == D_003250A4) {
        self->value = D_0036BB98;
        return;
    }
    self->value = value;
}
