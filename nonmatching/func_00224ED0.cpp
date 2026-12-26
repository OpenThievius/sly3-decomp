// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: grouped record stores and address calculations differ in scheduling.
#include "common.h"

struct Group_224ED0 { f32 x, y, z; s32 id; };
struct Entry_224ED0 {
    s32 first;
    u8 pad4[0x14];
    Group_224ED0 a;
    u8 pad28[0x88];
    s32 third;
    u8 padB4[0x14];
    Group_224ED0 b;
    u8 padD8[0x98];
};
static inline void set_group_tail_224ED0(Group_224ED0* group, s32 id, f32 y, f32 z)
{
    group->id = id;
    group->y = y;
    group->z = z;
}
void func_00224ED0(u8* self, s32 a, s32 b, s32 c, s32 d,
                   f32 x, f32 y, f32 z, f32 p, f32 q, f32 r)
{
    s32 index = *(s32*)(self + 0x178);
    if (index >= 64) return;
    Entry_224ED0* entry = (Entry_224ED0*)(*(u8**)(self + 0x17C) + index * 0x170);
    *(s32*)(self + 0x178) = index + 1;
    entry->first = a;
    entry->a.x = x;
    set_group_tail_224ED0(&entry->a, b, y, z);
    entry->b.x = p;
    entry->third = c;
    set_group_tail_224ED0(&entry->b, d, q, r);
}
