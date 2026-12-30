// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked. The two coordinate stores are reversed and the second
// pointer load is missing from the US and PAL schedules.
#include "common.h"

extern void func_0023C0B8(void*);
void func_00276E80(u8* self)
{
    func_0023C0B8(self);
    u8* p = *(u8**)(self + 0xD8);
    if (p) {
        *(f32*)(p + 0xD4) = 2.0f;
        *(f32*)(p + 0xD8) = 2.0f;
    }
}
