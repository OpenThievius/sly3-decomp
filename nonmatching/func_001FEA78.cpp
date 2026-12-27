// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 D_00475480;
void func_001C7DC8();
s32 func_0017E1B8(void*, s32, s32, s32);
void func_001FEA78(char* self)
{
    func_001C7DC8();
    s32 i = 0;
    if (*(s32*)(self + 0xD8) > 0)
    {
        do
        {
            s32* entry = (s32*)(self + 0xDC + i * 12);
            s32 first = func_0017E1B8(&D_00475480, 5, entry[1], 0);
            s32 second = func_0017E1B8(&D_00475480, first != 0 ? 4 : 5, entry[0], first);
            if (second != 0)
                entry[2] = second;
            i++;
        } while (i < *(s32*)(self + 0xD8));
    }
}
