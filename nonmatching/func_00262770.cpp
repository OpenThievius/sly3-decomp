// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_00292034(void*, s32, s32);
extern void func_00262848(void*, void*);
void func_00262770(u8* self, u8* other)
{
    f32 frame[8] __attribute__((aligned(16)));
    func_00292034(frame, 0, 0x20);
    frame[0] = (f32)(*(s32*)(self + 8) - *(s32*)(other + 0x150)) * 0.0015625f;
    frame[3] = (f32)(*(s32*)(self + 0xC) - *(s32*)(other + 4)) * 0.0020833334f;
    frame[4] = (f32)*(s32*)(other + 0x150);
    frame[5] = (f32)*(s32*)(self + 4);
    func_00262848(self, frame);
}
