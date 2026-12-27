// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Callback traversal agrees; saved registers and prologue scheduling differ.
#include "common.h"
extern void func_0028FE20();
void func_001FE550(u8* self)
{
    s32 first = *(s32*)(self + 0xE0);
    s32 second = *(s32*)(self + 0xE4);
    func_0028FE20();
    *(s32*)(self + 0xE0) = first;
    *(s32*)(self + 0xE4) = second;
    for (s32 i = 0; i < *(s32*)(self + 0xD0); i++) {
        u8* obj = (*(u8***)(self + 0xD4))[i];
        u8* table = *(u8**)(obj + 0x18);
        (*(void (**)(u8*))(table + 0xC))(obj + *(s16*)(table + 8));
    }
}
