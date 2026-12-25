// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void* func_001D2538(s32*);
extern void* func_002319A0(void*,void*);
// The allocation and constructor calls match, but GCC reorders the
// request constants and constructor argument moves.
void func_00231948(u8* p)
{
    if (!*(void**)(p+0x170)) {
        s32 req[2];
        req[0]=0x9c;
        req[1]=0x10;
        u8* q = (u8*)func_001D2538(req);
        *(void**)(p+0x170) = func_002319A0(q,p);
    }
}
