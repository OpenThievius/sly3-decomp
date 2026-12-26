// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Byte comparison loop and stack scheduling differ.
#include "common.h"

struct Key_00255418 { u32 words[4]; };
u8* func_00255418(u8* self, Key_00255418* input)
{
    Key_00255418 key = *input;
    s32 count = *(s32*)(self + 0x4D0);
    for (s32 index = 0; index < count; ++index) {
        u8* stored = self + 0x4F0 + index * 0x20;
        s32 byte = 0;
        do {
            if (((u8*)&key)[byte] != stored[byte])
                break;
            ++byte;
        } while (byte < 16);
        if (byte == 16)
            return self + 0x4E0 + index * 0x20;
    }
    return 0;
}
