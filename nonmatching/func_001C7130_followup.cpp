// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the entry stores match, but the prologue schedules the zero differently.
#include "common.h"
struct Node { u8 pad[4]; s32 first; u8 rest[0x34]; s32 last; };
struct Entry { u8 pad[8]; Node* node; s32 value; s32 context; };
extern Entry* func_001C7068(void*, s32);
void func_001C7130(void* pool, Node* node, s32 value, s32 context)
{
    s32 active = 0;
    if (node) active = node->first != node->last;
    if (active) {
        Entry* entry = func_001C7068(pool, 2);
        entry->node = node;
        entry->value = value;
        entry->context = context;
    }
}
