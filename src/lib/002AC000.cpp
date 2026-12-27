// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

void func_002ADDB8(s32, s32, s32, s32, s32);

void func_002AE198(s32 a0, s32 a1, s32 a2)
{
    func_002ADDB8(a0, a1, a2, 0, -1);
}

extern void func_002AA098(s32, void*);
extern void func_002AE2E8(s32);
void func_002AE460(u8* self, s32 value)
{
    s32 target = *(s32*)(self + 0x868);
    if (target && self && *(s32*)(self + 0xC)) {
        s32 args[2];
        args[1] = value;
        args[0] = 0;
        func_002AA098(target, args);
    } else {
        func_002AE2E8(value);
    }
}
