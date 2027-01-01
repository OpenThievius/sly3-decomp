// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: search callback arguments and loop scheduling need review.
#include "common.h"
struct Group_262540 { u16 count; u16 pad; u8* entries; u8 rest[0x28]; };
extern void func_00262E98(void*, s32, s32, s32, s32, s32, s32, s32);
void func_00262540(u8* self, s32 key, s32 value)
{
    u16 count = *(u16*)(self + 0x70);
    Group_262540* groups = *(Group_262540**)(self + 0x74);
    for (s32 i = 0; i < count; ++i) {
        Group_262540* group = &groups[i];
        for (s32 j = 0; j < group->count; ++j) {
            if (*(s32*)(group->entries + j * 0x14 + 0x10) == key) {
                func_00262E98(self, i, j, value, 0, 0, count, key);
                return;
            }
        }
    }
}
