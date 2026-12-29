// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_001C81B8(void*);
extern void func_0022FF98(void*, void*);
extern void func_00230C70(void*, void*);
void func_0022DCC8(u8* self)
{
    u8* object = *(u8**)(self + 0x16C);
    if (object) {
        s32 state = *(s32*)(object + 0x4C);
        if (state < 3) {
            if (state > 0) { func_00230C70(object, self); return; }
            if (state != 0) return;
        } else if (state != 3) return;
        func_0022FF98(*(void**)(self + 0x16C), self);
    } else func_001C81B8(self);
}
