// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: State transitions agree; conditional branch scheduling differs.
#include "common.h"
extern void func_00178150(void*);
extern void func_00178160(void*);
void func_00178200(u8* self, s32 value)
{
    s32 state = *(s32*)(self + 0xE0);
    if (state == -1) {
        *(s32*)(self + 0xE4) = value;
        *(s32*)(self + 0xD0) = 1;
        return;
    }
    if (state == 1) {
        if (value == 0)
            func_00178150(self);
        else if (value == -1)
            func_00178160(self);
        else
            *(s32*)(self + 0xE4) = value;
    }
    *(s32*)(self + 0xD0) = 1;
}
