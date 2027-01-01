// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct __attribute__((packed)) Entry_288BA8 { u64 a, b, c; };
struct State_288BA8 { s32 first; u8 padding[0x4C]; s32 value, second, third, fourth; u8 nested[0x20]; };
extern void func_002BFE30(void*);
extern void func_002BFED8(void*, s32, void*, void*);
extern s32 func_00288C58(void*, s32);
extern const Entry_288BA8 D_003297A0;
extern u8 D_004C4080[];
State_288BA8* func_00288BA8(State_288BA8* self)
{
    func_002BFE30(self->nested);
    self->third = -1;
    self->second = -1;
    self->first = -1;
    self->fourth = -1;
    Entry_288BA8 entry = D_003297A0;
    self->value = 0;
    func_002BFED8(self->nested, 3, &entry, D_004C4080);
    func_00288C58(self, 0);
    return self;
}
