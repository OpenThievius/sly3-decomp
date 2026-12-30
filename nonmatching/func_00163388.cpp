// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked. The compiler counts down through a moving pointer instead
// of retaining the retail index and its shift in the branch delay slot.
#include "common.h"

extern void func_001F3C48(void*);
extern void func_001633E0(void*, s32);
void func_00163388(u8* self)
{
    func_001F3C48(self);
    for (s32 i = 0; i < 3; i++)
        *(s32*)(self + 0x1BC + i * 4) = -1;
    func_001633E0(self, 0);
}
