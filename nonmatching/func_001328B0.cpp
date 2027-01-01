// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern void func_001309D8(s32*);
extern s32 func_0028F068(s32, s32, s32);
extern void func_0013CD10(void*, void*);
extern u8 D_00475480[];

void func_001328B0(u8* self)
{
    if (*(s32*)(self + 0xE8)) {
        func_001309D8((s32*)(self + 0xE8));
        u8* owner = *(u8**)(self + 0x10);
        func_0028F068((s32)owner, *(s32*)(owner + 0x48), 2);
        owner = *(u8**)(self + 0x10);
        *(s64*)(owner + 0x120) &= ~(1LL << 58);
        func_0013CD10(D_00475480, *(void**)(self + 0x10));
    }
}
