// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Register allocation and global address scheduling differ.
#include "common.h"

extern s32 D_0046F540;
extern s32 func_0021DD30(s32);
extern u8* func_0021DC30(void*, s32);
extern void func_0011B028(void*, void*);
extern void func_0021DC60(void*, s32, u8*);
void func_0021DE60(u8* self)
{
    if (func_0021DD30((s32)self)) {
        u8* old = 0;
        if (*(s32*)(self + 0x18) != -1)
            old = func_0021DC30(&D_0046F540, *(s32*)(self + 0x18));
        func_0011B028(&D_0046F540, self);
        s32 key = *(s32*)(self + 0x18);
        if (key != -1) {
            func_0021DC60(&D_0046F540, key, old);
            *(s32*)(self + 0x18) = -1;
        }
    }
}
