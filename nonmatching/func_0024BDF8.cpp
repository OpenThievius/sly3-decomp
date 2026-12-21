// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the mask and sign extension are in a different order.
// With -Os -fno-strength-reduce and GNU assembly, both regions differ
// by three words. The 30 linked functions in this window remain exact.
#include "common.h"
void func_0024BDF8(u8* self)
{
    s32 i = 0;
    while (i < *(s32*)(self + 0x30)) {
        u8* entry = *(u8**)((u32)self + (i << 2) + 0x34);
        s64 flags = *(u8*)(entry + 0x2f);
        if (flags & 1) {
            u8* object = *(u8**)(entry + 0xf0);
            if (object) {
                u8* table = *(u8**)(object + 0xc);
                s16 offset = *(s16*)(table + 0x40);
                (*(void (**)(void*))(table + 0x44))(object + offset);
            }
        }
        ++i;
    }
}
