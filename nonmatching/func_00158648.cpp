// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Callback setup uses different temporary registers.
#include "common.h"

typedef long long Quad __attribute__((vector_size(16)));
extern s32 func_0013B500(u8*, s32);
extern s32 func_001ED678(Quad, s32);
s32 func_00158648(u8* self)
{
    if (func_0013B500(*(u8**)(self + 0x30), 0x2F)) {
        u8* object = *(u8**)(self + 0x30);
        u8* parent = *(u8**)(object + 0xD8);
        u8* child = parent ? *(u8**)(parent + 0xDC) : 0;
        return child ? *(s32*)(child + 0x10) : 0;
    }
    u8* table = *(u8**)(*(u8**)(self + 0x30) + 0xC);
    typedef void* (*Fn)(void*);
    u8* result = (u8*)(*(Fn*)(table + 0x124))(
        *(u8**)(self + 0x30) + *(s16*)(table + 0x120));
    return func_001ED678(*(Quad*)(result + 0x30), 1);
}
