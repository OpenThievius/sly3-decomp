// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
void func_0027F158(void*);
void func_00119948(s32, s32);
s32 func_00118FF8(s32);
void* func_001D2470(void*);
void func_0027FB30(char* self, s32 stream)
{
    s32 i = 0;
    func_0027F158(self);
    func_00119948(stream, (s32)(self + 0x130));
    *(s32*)(self + 0x170) = func_00118FF8(stream);
    s32 request[2];
    request[0] = *(s32*)(self + 0x170) * 64;
    request[1] = 16;
    *(void**)(self + 0x174) = func_001D2470(request);
    if (*(s32*)(self + 0x170) > 0)
    {
        do
        {
            s32 offset = i << 6;
            i++;
            func_00119948(stream, *(s32*)(self + 0x174) + offset);
        } while (i < *(s32*)(self + 0x170));
    }
}
