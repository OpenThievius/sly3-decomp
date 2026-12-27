// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: The time conversion agrees; the floating point divide lacks a delay nop.
#include "common.h"
extern void func_00241460(u8*, float);
extern void func_002413E0(u8*, float);
void func_002412C8(u8* self, float value)
{
    if (value <= 0.0f) {
        func_00241460(self, 0.0f);
        func_002413E0(self, 0.0f);
    } else {
        func_00241460(self, -1.0f / value);
    }
}
