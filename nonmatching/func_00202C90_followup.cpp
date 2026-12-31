// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
typedef void* (*Resolve_202C90)(void*, void*, s32, void*);
void* func_00202C90(u8* self, s32 key)
{
    u8* node = *(u8**)(self + 0x6C);
    while (node) {
        if (*(s32*)(*(u8**)(node + 4) + 4) == key) return node;
        node = *(u8**)(node + 0x24);
    }
    u8* owner = *(u8**)(self + 0x10);
    for (s32 i = 0; i < *(s32*)(owner + 0xD0); ++i) {
        u8* item = (*(u8***)(owner + 0xD4))[i];
        if (*(s32*)(item + 4) == key) {
            u8* table = *(u8**)(item + 0x18);
            return (*(Resolve_202C90*)(table + 0x1C))(item + *(s16*)(table + 0x18), self, i, owner);
        }
    }
    return 0;
}
