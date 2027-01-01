// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern f32 func_0011E598(f32, f32, f32, f32*, f32*);
f32 func_0011E730(u8* self, f32* out, f32 position, f32 velocity, f32 dt, f32 target) {
    f32 time;
    f32 result = func_0011E598(velocity, target, dt, (f32*)self, &time);
    f32 limit = *(f32*)(self + 0xC);
    if (limit > 0.0f) {
        f32 change = limit * dt;
        f32 high = velocity + change;
        f32 low = velocity - change;
        if (high < time) {
            time = high;
            result = position + velocity * dt + limit * (dt * 0.5f) * dt;
        } else if (time < low) {
            time = low;
            result = (position + velocity * dt) - limit * (dt * 0.5f) * dt;
        }
    }
    if (out) *out = time;
    return result;
}
