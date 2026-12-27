// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: The compiler uses different temporary registers and store scheduling; C is eight bytes longer.
#include "common.h"

struct Record_2A9F68 {
    u8 pad0[0xC4];
    s32 active;
    u8 padC8[0x24];
    u32 kind;
    u32 xF0;
    u32 xF4;
    u32 value;
};
struct Context_2A9F68 {
    u8 pad0[0x40];
    Record_2A9F68* record;
};
extern void func_002A9700(Context_2A9F68*, u32, u32);
void func_002A9F68(Context_2A9F68* self, u32 kind, u32 value)
{
    Record_2A9F68* record = self->record;
    kind = (kind & 0x0FFFFFFF) | 0x20000000;
    record->active = 1;
    record->kind = kind;
    record->value = value;
    record->xF0 = 0;
    record->xF4 = 0;
    func_002A9700(self, kind, value);
}
