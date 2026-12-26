// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Loop entry and branch scheduling differ.
#include "common.h"

extern s32 func_001D23E0(s32);
extern void func_00196228(void*, s32);
extern u8 D_0036DBE0[];
extern s32 func_001DAA00(void*);
extern void func_001DBE80(void*, void*);
s32 func_001DBDB8(u8* self)
{
    if (*(s32*)self <= 0)
        return 0;
    if ((u32)func_001D23E0(1) > 0x41FC3F) {
        *(s32*)self = 0;
        return 0;
    }
    func_00196228(D_0036DBE0, 0);
    if (*(s32*)self > 0) {
        u8* item = self + 4;
        s32 index = 0;
        do {
            *(s32*)(self + 0x104) = func_001DAA00(item);
            func_001DBE80(self, item);
            if (*(s32*)(self + 0x108))
                return 0;
            *(s32*)(self + 0x104) = 0;
            ++index;
            item += 0x40;
        } while (index < *(s32*)self);
    }
    *(s32*)self = 0;
    return 1;
}
