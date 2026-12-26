// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: nested initialization loops are 16 bytes longer.
#include "common.h"

struct Entry_185638 { s32 first, second, third, fourth; };
struct State_185638 {
    u8 pad[0x10];
    s32 ids[2];
    Entry_185638 entries[7];
    s32 grid[40][32];
    s32 end[4];
};
void func_00185638(State_185638* self)
{
    for (s32 i = 0; i < 2; ++i) self->ids[i] = -1;
    for (u32 i = 0; i < 7; ++i) {
        self->entries[i].first = 0;
        self->entries[i].second = 0;
        self->entries[i].third = -1;
        self->entries[i].fourth = -1;
    }
    for (s32 row = 0; row < 40; ++row)
        for (s32 col = 0; col < 32; ++col) self->grid[row][col] = 0;
    self->end[0] = -1;
    self->end[1] = -1;
    self->end[2] = 0;
    self->end[3] = 0;
}
