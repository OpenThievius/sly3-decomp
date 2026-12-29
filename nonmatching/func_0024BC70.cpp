// SPDX-License-Identifier: AGPL-3.0-or-later
// Both regions differ in the scheduling of the second constant
// and the two final float stores.
#include "common.h"

struct State_0024BC70 { f32 first; f32 second; f32 third; };
static inline void init_24BC70(State_0024BC70* state)
{
    *(s32*)&state->first = 0;
    *(s32*)&state->second = 0;
    *(s32*)&state->third = 0;
    f32 previous = state->second;
    state->first = state->first * 320.0f + 240.0f;
    state->third = previous;
    state->second = 240.0f;
}

void func_0024BC70(u8* self, s32 value)
{
    *(s32*)(self + 0x10) = 0;
    *(s32*)(self + 0xA8) = value;
    init_24BC70((State_0024BC70*)(self + 0x10));
    *(s32*)self = -1;
}
