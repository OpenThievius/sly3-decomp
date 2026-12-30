// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
// Unlinked iterator traversal. Saved stack slots and loop scheduling differ.
extern void* D_0036AE94;
extern void func_0015B780(char*);
extern void func_0015B580(void*, void*);
struct Cursor_15B790 { u32 pad; u8* link; s32 offset; void* previous; };
void func_0015B790(u8* self)
{
    func_0015B780((char*)self);
    Cursor_15B790 cursor;
    cursor.offset = *(s32*)(self + 0x3E58);
    cursor.previous = D_0036AE94;
    D_0036AE94 = &cursor;
    u8* node = *(u8**)(self + 0x3E50);
    cursor.link = node + cursor.offset;
    if (node) {
        do {
            func_0015B580(self, node);
            node = *(u8**)cursor.link;
            cursor.link = node + cursor.offset;
        } while (node);
    }
    D_0036AE94 = cursor.previous;
}
