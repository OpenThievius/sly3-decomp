// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: aligned quadword copy and tail loops are scheduled differently.
#include "common.h"

typedef unsigned int QuadWord __attribute__((mode(TI)));
void* func_00291E8C(void* destination, const void* source, u32 count)
{
    u8* out = (u8*)destination;
    const u8* in = (const u8*)source;
    if (count > 31) {
        if ((((u32)out | (u32)in) & 15) == 0) {
            do {
                QuadWord a = ((const QuadWord*)in)[0];
                QuadWord b = ((const QuadWord*)in)[1];
                ((QuadWord*)out)[0] = a;
                ((QuadWord*)out)[1] = b;
                in += 32;
                out += 32;
                count -= 32;
            } while (count > 31);
            if (count > 7) {
                do {
                    *(u64*)out = *(const u64*)in;
                    out += 8;
                    in += 8;
                    count -= 8;
                } while (count > 7);
            }
        }
    }
    while (count--) *out++ = *in++;
    return destination;
}
