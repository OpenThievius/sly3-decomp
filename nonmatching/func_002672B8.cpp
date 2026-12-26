// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: group address registers differ from retail.
#include "common.h"
struct VisitEntry { u8 pad[0x30]; void* object; u8 rest[0x3C]; };
struct VisitGroup { s32 count; VisitEntry* entries; u8 rest[0x10]; };
struct VisitState { u8 pad[8]; VisitGroup* groups; };
extern void func_002646F8(void*, void*);
extern void func_002643F8(void*);
void func_002672B8(u8* self, s32 index)
{
    VisitGroup* group = (VisitGroup*)(index * 0x18 + *(u8**)(self + 8));
    s32 count = group->count;
    VisitEntry* entries = group->entries;
    for (s32 i = 0; i < count; ++i) {
        VisitEntry* entry = &entries[i];
        if (entry->object) func_002646F8(entry->object, entry);
        else func_002643F8(entry);
    }
}
