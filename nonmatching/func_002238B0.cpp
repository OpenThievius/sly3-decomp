// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: the flag load and bit test use v0/v1 in the opposite order.
// With the 00220000 flags, 6 of 26 words differ.
#include "common.h"

extern void func_002236E8(u8*);

void func_002238B0(u8* self)
{
    func_002236E8(self);
    s64 flags=*(s64*)(self+0x128);
    u32 value=*(u32*)(self+0x3c);
    *(s64*)(self+0x128)=flags&-9;
    *(f32*)(self+0x1a0)=1.0f;
    if (!(value&1)) *(u32*)value |= 8;
    else *(u32*)(self+0x3c)=value|8;
}
