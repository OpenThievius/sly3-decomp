// SPDX-License-Identifier: AGPL-3.0-or-later
// GNU as -O0 matches both regions. The source window needs -O1,
// and switching to -O0 breaks five linked functions.
#include "common.h"
void func_00245100(u8* state, f32 a, f32 b)
{
    if (b <= a) {
        b = a + 1.0f;
        *(f32*)(state + 0x34) = b;
    } else {
        *(f32*)(state + 0x34) = b;
    }
    *(f32*)(state + 0x30) = a;
}
