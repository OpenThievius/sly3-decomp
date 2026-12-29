// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32** D_00474FB8;
void func_00236BA8(s32* entry)
{
    s32 index = *entry % 0x3FFD;
    for (;;) {
        s32** slot = &D_00474FB8[index];
        if (!*slot) {
            *slot = entry;
            return;
        }
        index = (index + 1) % 0x3FFD;
    }
}
