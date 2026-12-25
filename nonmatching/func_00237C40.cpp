// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked candidate: the last two constant stores are scheduled differently.
// With the 00234000 source flags, 2 of 24 words differ.
#include "common.h"

extern void func_00236FE0(u8*, u8*);

void func_00237C40(u8* self, u8* values)
{
    func_00236FE0(self, values);
    *(f32*)(self + 0x50) = *(f32*)(values + 0xC);
    *(f32*)(self + 0x54) = *(f32*)(values + 0x10);
    *(f32*)(self + 0x58) = *(f32*)(values + 0x14);
    *(f32*)(self + 0x5C) = *(f32*)(values + 0x18);
    *(f32*)(self + 0x60) = 1.0f;
    *(f32*)(self + 0x64) = 1.0f;
}
