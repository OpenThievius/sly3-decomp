// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: the entry search differs in loop scheduling.
#include "common.h"
extern void* func_001B6F10(void*, void*, s32);
void func_001B6E58(u8* self, s32 id)
{
    if (id && *(s32*)(self + 0x4F44)) {
        s32 count = *(s32*)(self + 0x4E78);
        u8* entry = 0;
        for (s32 i = 0; i < count; ++i) {
            u8* candidate = self + 0x4E80 + i * 0x30;
            if (*(s32*)candidate == id) {
                entry = candidate;
                break;
            }
        }
        if (entry) {
            void* value = func_001B6F10(*(void**)(self + 0x4F44), entry, count);
            if (value) {
                u8* old = *(u8**)(entry + 0x10);
                if (old) {
                    u8* table = *(u8**)(old + 0xC);
                    typedef void (*Call)(void*);
                    (*(Call*)(table + 0x4C))(old + *(s16*)(table + 0x48));
                }
                *(void**)(entry + 0x10) = value;
            }
        }
    }
}
