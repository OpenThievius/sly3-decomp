// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked character conversion.
#include "common.h"
struct CharacterPair_238220 { u16 first, second; };
extern CharacterPair_238220 D_00349798[];
extern CharacterPair_238220 D_00349710[];
u16 func_00238220(s32 character, s32 unused, s32 group)
{
    s32 c = character & 0xFF;
    s32 special = 0;
    if ((u32)(c - 0x20) < 0x10) { special = 1; goto convert; }
    if ((u32)(c - 0x30) < 10) { group = 0; goto convert; }
    if ((u32)(c - 0x3A) < 7) { special = 0xB; goto convert; }
    if ((u32)(c - 0x41) < 26) { group = 1; goto convert; }
    if ((u32)(c - 0x5B) < 6) { special = 0x25; goto convert; }
    if ((u32)(c - 0x61) < 26) { group = 2; goto convert; }
    if ((u32)(c - 0x7B) < 4) { special = 0x3F; goto convert; }
    return 0;

convert:
    if (!special)
        return D_00349798[group].first + c - D_00349798[group].second;
    return D_00349710[c - (special + 0x1F)].first;
}
