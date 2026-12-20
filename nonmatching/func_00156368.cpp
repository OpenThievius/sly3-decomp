// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: retail has a nop between the constant load and subtraction.
#include "common.h"

void func_00156368(void* unused, f32* value)
{
    *value = *value - 350.0f;
}
