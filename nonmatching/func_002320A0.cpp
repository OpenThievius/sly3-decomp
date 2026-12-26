// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: pointer setup and loop scheduling differ.
#include "common.h"

struct Range_2320A0 { f32 low, high; };
struct List_2320A0 { u8 pad[0xC]; s32 count; Range_2320A0 ranges[1]; };
Range_2320A0* func_002320A0(List_2320A0* self, f32 value)
{
    Range_2320A0* result = 0;
    Range_2320A0* range = self->ranges;
    s32 count = self->count;
    s32 i = 0;
    if (count > 0) {
        do {
            ++i;
            if (range->low <= value && value <= range->high) {
                result = range;
                break;
            }
            ++range;
        } while (i < count);
    }
    return result;
}
