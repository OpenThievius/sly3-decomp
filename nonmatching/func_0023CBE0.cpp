// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the first state pointer uses a different temporary register.
#include "common.h"

extern s32 D_00475480;
extern void func_001C6418(void*, s32);

struct VersionState_23CBE0
{
    u32 padding[3];
    s32 version;
};

struct VersionOwner_23CBE0
{
    u8 padding[0x10C];
    VersionState_23CBE0* state;
};

void func_0023CBE0(VersionOwner_23CBE0* self)
{
    if (self->state != 0) {
        char* pool = (char*)&D_00475480;
        if (self->state->version != *(s32*)(pool + 0x44FC)) {
            func_001C6418(pool, 0);
            self->state->version = *(s32*)(pool + 0x44FC);
        }
    }
}
