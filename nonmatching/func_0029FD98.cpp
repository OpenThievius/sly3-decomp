// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: the saved register width and stack slots differ in both regions.
#include "common.h"
extern void func_0029F960(void*);
void func_0029FD98(u8* self)
{
    func_0029F960(self);
    *(s32*)(self + 0x20) = 0;
    s32 flags = *(s32*)self;
    flags &= ~0xC;
    flags |= 4;
    flags &= ~1;
    flags |= 0x100;
    *(s32*)self = flags;
}
