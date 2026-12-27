// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Exact with GNU assembler O1, but that file-wide setting breaks func_001EB750; the required O0 adds delay nops.
#include "common.h"
struct State_001679E0;
extern void func_00165938(void*);
extern void func_00167AB0(void*, s32, s32, s32, s32);
extern s32 func_001679E0(State_001679E0*, float);
extern void func_00167A50(u8*, float);
void func_001E8438(u8* self)
{
    func_00165938(self);
    *(s32*)(self + 0x14C) = -1;
    func_00167AB0(self, 0, 0, 128, 128);
    func_001679E0((State_001679E0*)self, 4.0f);
    func_00167A50(self, 1000.0f);
    *(s32*)(self + 0xD0) = -1;
    *(s32*)(self + 0x30C) = 1;
    *(s32*)(self + 0x338) = 1;
}
