// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: classification and mantissa scaling are modeled. Branches
// and register allocation still differ from retail.
#include "common.h"

void func_0029CD88(const u32* input, u32* output)
{
    u32 bits = *input;
    u32 exponent = (bits >> 23) & 0xFF;
    u32 mantissa = bits & 0x7FFFFF;
    u32 sign = bits >> 31;
    output[1] = sign;
    if (exponent) {
        if (exponent == 255) {
            if (mantissa) {
                output[3] = mantissa;
                if (mantissa & 0x100000) output[0] = 1;
                else output[0] = 0;
            } else output[0] = 4;
        } else {
            output[3] = (mantissa << 7) | 0x40000000U;
            output[2] = exponent - 127;
            output[0] = 3;
        }
    } else output[0] = 2;
}
