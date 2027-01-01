// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: retail has two leading zero words before the matching body.
#include "common.h"
void func_00118468(f32* position, f32* velocity, f32 duration, f32 time,
                   f32 rate, f32 start, f32 startTangent, f32 end, f32 endTangent)
{
    f32 t = time / duration;
    f32 delta = end - start;
    f32 s = 1.0f - t;
    if (position) {
        f32 ts = t * s;
        f32 ss = s * s;
        f32 tt = t * t;
        f32 a = ts * s;
        f32 b = ss * s;
        f32 c = tt * s;
        f32 h0 = b + a * 3.0f;
        f32 h1 = tt * t + c * 3.0f;
        *position = ((h0 * start + (a * duration) * startTangent)
                    - (c * duration) * endTangent) + h1 * end;
    }
    if (velocity) {
        f32 slope = (t * (s * 6.0f)) / duration;
        f32 three = t * 3.0f;
        f32 h0 = 1.0f - t * (4.0f - three);
        f32 h1 = t * (three + -2.0f);
        *velocity = ((slope * delta + h0 * startTangent) + h1 * endTangent) * rate;
    }
}
