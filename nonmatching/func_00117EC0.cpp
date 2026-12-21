// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: alignment addition and subtraction are scheduled in reverse order.
#include "common.h"

struct Arena_117EC0
{
    u32 unused;
    s32 capacity;
    u32 base;
    s32 used;
};

u32 func_00117EC0(Arena_117EC0* self, s32 size, s32 alignment)
{
    if (!size) return 0;
    u32 start = (self->base + self->used + alignment - 1) & -alignment;
    s32 used = start + size - self->base;
    self->used = used;
    if (self->capacity < used) return 0;
    return start;
}
