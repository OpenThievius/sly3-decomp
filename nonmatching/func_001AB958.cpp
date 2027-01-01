// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked state update. The remaining differences concern flag checks.
#include "common.h"
typedef unsigned int Quad_1AB958 __attribute__((mode(TI)));
struct Result_1AB958 {
    u8 pad[0x30];
    Quad_1AB958 value;
};
struct Dispatch_1AB958 {
    u8 pad[0x120];
    s16 offset;
    u8 pad2[2];
    Result_1AB958* (*get)(void*);
};
struct Object_1AB958 {
    u8 pad[0xC];
    Dispatch_1AB958* dispatch;
    u8 rest[0x1F];
    u8 flags;
};
struct State_1AB958 {
    u8 pad[0xC];
    Dispatch_1AB958* dispatch;
    u8 rest[0x1984];
    s32 blocked;
    u8 pad1998[0xC];
    s32 mode;
    u8 pad19A8[8];
    Quad_1AB958 first, selected, second;
    u8 pad19E0[0xC4];
    Object_1AB958* current;
};
extern void func_0023C970(void*);
void func_001AB958(State_1AB958* self) {
    Object_1AB958* current = self->current;
    Dispatch_1AB958* d = current->dispatch;
    self->selected = d->get((u8*)current + d->offset)->value;
    self->mode = 0;
    func_0023C970(self);
    if (self->blocked) { self->mode = 0; return; }
    if (!(self->current->flags & 1)) { self->mode = 0; return; }
    d = self->dispatch;
    self->first = d->get((u8*)self + d->offset)->value;
    current = self->current;
    d = current->dispatch;
    Quad_1AB958 value = d->get((u8*)current + d->offset)->value;
    self->mode = 3;
    self->second = value;
}
