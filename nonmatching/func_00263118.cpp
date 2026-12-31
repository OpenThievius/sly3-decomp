// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research. Two instructions are scheduled differently.
#include "common.h"

extern s32 func_00119048(void*);
extern s32 func_00117B40(u8*, s32, s32);
extern void func_00263748(void*, void*, s32*, s32);

void func_00263118(u8* self, void* stream)
{
    s32 count = func_00119048(stream);
    *(s32*)(self + 0x40) = count;
    *(s32*)(self + 0x44) = func_00117B40(self + 0xB4, (count + 1) * 0x30, 0x1B);
    s32 index = 1;
    while (index <= *(s32*)(self + 0x40)) {
        ++index;
        s32 value = func_00119048(stream);
        s32* item = (s32*)(*(u8**)(self + 0x44) + value * 0x30);
        *item = value;
        func_00263748(self, stream, item, 0);
    }
}
