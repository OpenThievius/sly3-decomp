// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: The reset stores are scheduled in a different order.
#include "common.h"
extern void func_0024AEF8(void*, s32, s32, void*);
extern void func_002534C0(s32, void*, s32, s32);
extern void func_0012BC20(void*);
struct State_198490 {
    u8 pad[0x4C];
    s32 id, first, second;
};
void func_00198490(State_198490* self)
{
    if (self->id != -1) {
        s32 local[4];
        func_0024AEF8(local, 1, 0x100F, &self->id);
        func_002534C0(*(s32*)((u8*)self + 0x10), local, self->first, self->second);
        self->first = -1;
        self->second = 0;
        self->id = -1;
        func_0012BC20(local);
    }
}
