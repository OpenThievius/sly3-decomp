// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_0018C750(void*);
extern void func_00174538(void*, s32, s32);
extern void func_0018CA08(void*, s32, s32, s32);
extern void func_0018CCC0(void*, s64, s64);
extern void func_0018C938(void*, s32, s32, s32, s64, s32);
extern void func_001748F8(void*);
void func_001493B0(s32 value)
{
    s32 state[12];
    func_0018C750(state);
    func_00174538(state, 4, value);
    func_0018CA08(state, 0, 1, 0xE);
    func_0018CCC0(state, 0x47, 0x707EB);
    func_0018CCC0(state, 0x42, 0x45);
    func_0018C938(state, 0x54, 0, 0xA, (((0x8484LL << 16) | 0x8482) << 7) | 0x2E, 0);
    func_001748F8(state);
}
