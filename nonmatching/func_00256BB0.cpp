// SPDX-License-Identifier: AGPL-3.0-or-later
// The file settings omit the nop after the float constant load.
// GNU as -O0 matches this function in both regions but breaks five linked
// functions in src/main/00254000.cpp, which uses GNU as -O1.
#include "common.h"

void func_00256BB0(f32 value, void* object)
{
    *(f32*)((u8*)object + 0x58) = value * 0.017453294f;
}
