// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked candidate: the indexed factory address uses different registers.
// With the 00234000 source flags, 6 of 41 words differ.
#include "common.h"

extern u8 D_003409E0[];
extern s32 func_00119048(void*);
extern void func_00118DA0(void*, s32, void*);

u8* func_00236EB0(u8* self, void* stream)
{
    s32 index = func_00119048(stream);
    if (index == -1)
        return 0;

    u8* entry = D_003409E0 + index * 0x14;
    typedef u8* (*Factory)(s32);
    u8* object = (*(Factory*)(entry + 0x10))(index);
    *(u8**)(object + 0x34) = self;
    u32 buffer[12];
    func_00118DA0(stream, 0x24, buffer);
    u8* table = *(u8**)(object + 0xC);
    typedef void (*Call)(u8*, void*);
    (*(Call*)(table + 0x3C))(object + *(s16*)(table + 0x38), buffer);
    return object;
}
