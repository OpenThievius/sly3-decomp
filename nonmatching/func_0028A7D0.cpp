// SPDX-License-Identifier: AGPL-3.0-or-later
// With the source window flags (-Os), both regions differ in three
// of 18 words. The compiler
// initializes the entry pointer before the count branch.
#include "common.h"
struct Entry_28A7D0 { u8 data[0x80]; };
struct Pool_28A7D0 {
    u8 pad[0x44];
    s32 count;
    u8 gap[0x60 - 0x48];
    Entry_28A7D0 entries[16];
    u8 gap2[0x938 - 0x860];
    s32 flags[16];
};
void* func_0028A7D0(Pool_28A7D0* self, s32 value)
{
    s32 count = self->count;
    Entry_28A7D0* entry = self->entries;
    for (s32 i = 0; i < count; ++i, ++entry) {
        if (self->flags[i] == 0) {
            self->flags[i] = value;
            return entry;
        }
    }
    return 0;
}
