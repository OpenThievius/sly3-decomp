// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked candidate: the size and alignment constants use different registers.
// With the 00220000 source flags, 4 of 19 words differ.
#include "common.h"

extern void func_0023F400(u8*);
extern s32 func_001D24D0(s32*, s32);

void func_002239B8(u8* self)
{
    func_0023F400(self);
    s32 request[2];
    request[0] = *(s32*)(self + 0x178) * 0x170;
    request[1] = 0x10;
    *(s32*)(self + 0x17C) = func_001D24D0(request, *(s32*)(self + 0x17C));
}
