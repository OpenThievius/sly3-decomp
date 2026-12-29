// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_00291F38(void*, void*, s32);
struct ArrayState_254428 { u8 pad[0x3CC]; s32 count; s32 entries[1]; };
void func_00254428(ArrayState_254428* self, s32 value)
{
    s32 i = 0;
    if (self->count <= 0) return;
    s32* current = self->entries;
    s32* next = current + 1;
    do {
        if (*current == value) {
            func_00291F38(current, next, (self->count - i) * 4 - 4);
            --next;
            --current;
            --self->count;
        }
        ++i;
        ++next;
        ++current;
    } while (i < self->count);
}
