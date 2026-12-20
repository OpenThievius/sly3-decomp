// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the compiled code lacks the nop after the float constant load.
#include "common.h"

void func_0019DDF8(f32 value, void* object)
{
    *(f32*)((u8*)object + 0x3F4) = value * 5.0f;
}
