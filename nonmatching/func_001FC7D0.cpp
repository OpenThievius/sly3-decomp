// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_001FB710(void*, void*);
s32 func_001FC7D0(u8* self, void* arg)
{
    s32 found = 0;
    u8* node = *(u8**)(self + 0xD8);
    while (node) {
        if (*(s32*)(node + 8)) {
            found = 1;
            break;
        }
        u8* next = *(u8**)(node + 4);
        func_001FB710(self, node);
        node = next;
    }
    if (!found) {
        u8* table = *(u8**)(self + 0xC);
        typedef void (*Call)(void*, void*);
        (*(Call*)(table + 0x104))(self + *(s16*)(table + 0x100), arg);
    }
    return found ^ 1;
}
