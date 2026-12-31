// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct UpdateList { u8* head; u8* tail; s32 offset; };
struct UpdateIterator { UpdateList* list; u8* current; s32 offset; UpdateIterator* next; };
extern UpdateList D_00479C04;
extern UpdateIterator* D_0036AE94;
extern u8* D_00370AC0;
extern f32 D_0036BB98, D_0047A3CC;
extern void* func_001FBE30(void*, s32);
extern void func_001C7A00(void*, s32, s32);
extern void func_001739A8(void*);
void func_001B0650(s32 id)
{
    void* object = func_001FBE30(*(void**)(D_00370AC0 + 0x1EC0), 0);
    if (object) func_001C7A00(object, 0, 3);
    UpdateIterator it;
    it.list = &D_00479C04;
    u8* node = it.list->head;
    it.current = node + it.list->offset;
    it.offset = it.list->offset;
    it.next = D_0036AE94;
    D_0036AE94 = &it;
    while (node) {
        if (*(s32*)(it.current - it.offset + 0x54) == 4 && *(s32*)(it.current - it.offset + 0x44) == id)
            func_001739A8(it.current - it.offset);
        node = *(u8**)it.current;
        it.current = node + it.offset;
    }
    D_0036AE94 = it.next;
    D_0047A3CC = D_0036BB98 + 2.0f;
}
