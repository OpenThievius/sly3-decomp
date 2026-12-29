// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern f32 func_0011EE68(f32, f32*);
extern f32 D_00341FF0[];
struct Samples_00219058 {
    u8 pad[0x1E0];
    f32 samples[13];
    s32 count;
};
f32 func_00219058(Samples_00219058* self, f32 value)
{
    s32 count = self->count;
    f32 scaled = func_0011EE68(fabsf(value) * 0.31830987f, D_00341FF0);
    s32 last = count - 1;
    f32 inverse = 1.0f / (f32)last;
    s32 index = (s32)(scaled * (f32)last);
    s32 next = index + 1;
    if (next >= last) next = last;
    f32 fraction = (scaled - (f32)index * inverse) / inverse;
    return self->samples[next] * fraction + self->samples[index] * (1.0f - fraction);
}
