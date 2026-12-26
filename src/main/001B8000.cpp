// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_001BCFF8(s32, s32 *, void *, s32, s32);

f32 func_001BB830(s32 *arg0)
{
    f32 value;
    func_001BCFF8(*arg0, arg0, &value, 0, 0);
    return value;
}

f32 func_001BBC00(u8* self, s32 index, f32 a2, f32 a3)
{
    if (index != *(s32*)(self + 0x6C))
        return a2 + a3;
    return (a2 + a3) + 1000.0f;
}

void* func_001BD718(void* self, void* out)
{
    s32 index = *(s32*)((u8*)self + 0x1C);
    void* result;
    switch (index) {
    case 12:
    case 13:
    case 14:
        result = *(void**)(*(u8**)self + 0x560);
        break;
    case 18:
        result = *(void**)((u8*)self + 0x74);
        break;
    default:
        result = *(void**)((u8*)self + 0x70);
        break;
    }
    *(s32*)out = 0;
    return result;
}

s32 func_0025CDD0(s32);
s32 func_001BBC28(u8* self, u8* other)
{
    if (func_0025CDD0(**(s32**)(self + 4)) == 0)
        return 0;
    s32 count = *(s32*)self;
    for (s32 i = 0; i < count; ++i)
    {
        s32* entries = *(s32**)(self + 4);
        u8* item = *(u8**)(other + 4);
        if (entries[i] == *(s32*)(item + 0xDC))
            return 0;
    }
    return 1;
}
