// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the alignment loop has one extra nop before its branch.
#include "common.h"

typedef void (*ArenaCall)(void*, s32);
struct ArenaMethod { u8 pad[8]; s16 offset; s16 unused; ArenaCall call; };
struct ArenaState {
    u8 pad[8];
    u32* block;
    u32* cursor;
    void* active;
    ArenaMethod* method;
    void* fallback;
};

void func_001748F8(ArenaState* self)
{
    if (self->active) {
        u32* p = self->cursor;
        if ((u32)p & 15) {
            do {
                *p = 0;
                ++p;
            } while ((u32)p & 15);
        }
        self->cursor = p;
    } else if (self->method) {
        ArenaMethod* method = self->method;
        method->call((u8*)self + method->offset, 0);
    }
    if (self->block) {
        *self->block |= (((s32)((u32)self->cursor - (u32)self->block)) >> 4) - 1;
        self->block = 0;
    }
}
