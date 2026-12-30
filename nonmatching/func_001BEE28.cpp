// SPDX-License-Identifier: AGPL-3.0-or-later
// Alternative initialization for the -fno-schedule-insns window experiment.
// The float loads and stores agree with retail, but integer registers differ.
#include "common.h"

struct Part_1BEE28
{
    f32 angle;
    s32 state;
    f32 limit;
    u8 pad[4];
};

struct State_1BEE28
{
    s32 value, index;
    u8 pad[0x28];
    Part_1BEE28 parts[2];
};

void func_001BEE28(State_1BEE28* p, s32 value)
{
    Part_1BEE28* first = &p->parts[0];
    p->index = -1;
    p->value = value;
    first->angle = 45.0f;
    first->limit = 40.0f;
    first->state = 0;
    Part_1BEE28* second = &p->parts[1];
    second->angle = 45.0f;
    second->limit = -20.0f;
    second->state = 0;
}
