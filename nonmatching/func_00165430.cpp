// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern u64 func_001655B0();
extern f32 func_0029ACF8(s64);
extern void func_00185088(void*);
extern u8 D_0036C700[];
void func_00165430(u8* self, s32 paused)
{
    u64 now = func_001655B0();
    u64 elapsed = now - *(u64*)(self + 0x48);
    f32 ticks;
    if ((s64)elapsed >= 0) ticks = func_0029ACF8(elapsed);
    else ticks = 2.0f * func_0029ACF8((elapsed & 1) | (elapsed >> 1));
    f32 delta = ticks * 3.390842e-9f;
    f32 stepTime = delta < 0.016666668f ? 0.016666668f : delta > 0.033333335f ? 0.033333335f : delta;
    f32 step = stepTime * *(f32*)(self + 0xC);
    f32 other = stepTime * *(f32*)(self + 0x24);
    *(f32*)(self + 0x10) = step;
    *(f32*)(self + 0x44) = other;
    *(f32*)(self + 0x14) += step;
    if (!paused) {
        f32 scaled = other * *(f32*)(self + 8);
        *(f32*)(self + 4) = scaled;
        *(f32*)(self + 0) += scaled;
        func_00185088(D_0036C700);
    }
    *(u64*)(self + 0x48) = now;
    *(f32*)(self + 0x40) += *(f32*)(self + 0x44);
}
