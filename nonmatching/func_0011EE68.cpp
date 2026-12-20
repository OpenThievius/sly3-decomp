// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: floating-point branch scheduling differs.
#include "common.h"

f32 func_0011EE68(const f32* bounds, f32 value)
{
    if (value < bounds[0]) {
        return bounds[0];
    }
    f32 upper = bounds[1];
    return upper < value ? value : upper;
}
