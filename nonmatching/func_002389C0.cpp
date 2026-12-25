// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the loop lacks retail's load delay nop.
#include "common.h"
s32 func_0013B500(void*,s32);
void func_002571F0(void*);
struct RefNode { u8 pad[0x14]; RefNode* next; u8 pad2[8]; u32 refs; };
struct RefOwner { u8 pad[0x10]; void* object; RefNode* head; u8 pad2[4]; s32 active; };
void func_002389C0(RefOwner* self)
{
    if (self->active)
        return;
    self->active = 1;
    if (func_0013B500(self->object,0x3A))
        func_002571F0(self->object);
    for (RefNode* node=self->head; node; node=node->next)
        ++node->refs;
}
