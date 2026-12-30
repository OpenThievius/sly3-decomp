// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked. The four-slot traversal is reconstructed, but loop and
// floating-point scheduling differ from retail.
#include "common.h"

extern f32 D_0036BB98;

void func_00145ED8(u8* self)
{
    u8* slot = self + 0x360;
    for (u32 i = 0; i < 4; i++, slot += 8)
    {
        u8* entry = *(u8**)slot;
        if (!entry) continue;
        s64 flags = (s32)entry[0x2F];
        if (!((s32)flags & 1)) continue;
        if (3.0f < D_0036BB98 - *(f32*)(slot + 4))
        {
            u8* table = *(u8**)(entry + 0xC);
            void (*callback)(void*) = *(void (**)(void*))(table + 0x4C);
            callback(entry + *(s16*)(table + 0x48));
        }
    }
}
