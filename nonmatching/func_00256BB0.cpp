// SPDX-License-Identifier: AGPL-3.0-or-later
// Both regions match with GNU as -O0. The source window uses -O1,
// which schedules the multiply before the retail delay instruction.
#include "common.h"

void func_00256BB0(u8* self, f32 value)
{
    *(f32*)(self + 0x58) = value * 0.01745329424738884f;
}
