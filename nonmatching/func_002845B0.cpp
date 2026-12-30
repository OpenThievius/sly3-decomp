// SPDX-License-Identifier: AGPL-3.0-or-later
// Comparisons are modeled, but register allocation and branches differ.
#include "common.h"
extern s32 func_002852B0(void*);

extern s32 D_004794C4;
s32 func_002845B0(u8* self, u8* other, s32 value)
{
    if (!func_002852B0(self))
        return 0;
    if (!*(s32*)(other + 0x6C))
        return 0;
    u8* entry = *(u8**)(self + 0x14);
    if (*(s32*)(other + 0x18) != *(s32*)(entry + 0x48))
        return 0;
    if (*(s32*)(entry + 0x64) != value)
        return 0;
    s32 id = *(s32*)(entry + 0x60);
    if (id == -1) {
        if (*(u8**)(D_004794C4 + 0x58) == self)
            return 0;
    } else if (id != *(s32*)(other + 0x18)) {
        return 0;
    }
    return 1;
}
