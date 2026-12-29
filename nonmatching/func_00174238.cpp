// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
typedef long long Vector_174238 __attribute__((vector_size(16)));
extern s32 func_00173B70(void*, Vector_174238);
s32 func_00174238(u8* self, void* arg)
{
    s64 flags = self[0x2F];
    if (flags & 1) {
        u8* state = *(u8**)((u8*)arg + 0x14);
        if (!*(s32*)(state + 0x40)) {
            u8* table = *(u8**)(self + 0xC);
            typedef u8* (*Call)(void*);
            u8* result = (*(Call*)(table + 0x124))(self + *(s16*)(table + 0x120));
            return func_00173B70(arg, *(Vector_174238*)(result + 0x30));
        }
    }
    return 0;
}
