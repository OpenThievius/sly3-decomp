// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern void func_00292034(void*, s32, s32);

void func_0021C0F0(u8* self, u8* output)
{
    s32 total = 0;
    u8* entries = *(u8**)(self + 4);
    s32 count = *(s32*)self;
    s32 size = count * 0xA;

    if (size) {
        do {
            total += entries[count * 0xA - size];
            --size;
        } while (size);
    }
    u16 last = *(u16*)(entries + count * 0xA - 6);
    if (last != *(s32*)(output + 0x6800) || total != *(s32*)(output + 0x6804)) {
        func_00292034(output, 0, 0x6800);
        *(s32*)(output + 0x6804) = total;
        *(s32*)(output + 0x6800) = last;
    }
}
