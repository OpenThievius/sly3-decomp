// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: with -Os and GNU assembler -O1, the floating-point
// clamp branches differ from retail. Keep the candidate unlinked.
#include "common.h"

f32 func_0027A610(f32 value)
{
    f32 t;
    if (value >= 0.0f) {
        t = value;
        if (1.0f < value) t = 1.0f;
    } else {
        t = 0.0f;
    }
    return (t + t) - t * t;
}
