// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked list traversal. The iterator stores match the frame layout,
// though the loop still differs in scheduling.
#include "common.h"

struct List_15AE70 { u8* head; u8* tail; s32 offset; };
struct Iterator_15AE70 {
    List_15AE70* list;
    u8** current;
    s32 offset;
    Iterator_15AE70* next;
};
struct Dispatch_15AE70 {
    u8 pad[0xC0];
    s16 offset;
    u8 pad2[2];
    void (*method)(void*);
};
struct Object_15AE70 { u8 pad[0xC]; Dispatch_15AE70* dispatch; };

extern Iterator_15AE70* D_0036AE94;
extern void func_0015AF48(void*);
extern s32 func_0011B0C0(void*, void*);
extern void func_0011B028(void*, void*);

void func_0015AE70(u8* self)
{
    func_0015AF48(self);
    List_15AE70* list = (List_15AE70*)(self + 0x3DE8);
    List_15AE70* other = (List_15AE70*)(self + 0x3DF8);
    Iterator_15AE70 it;
    it.list = list;
    it.current = (u8**)(list->head + list->offset);
    it.offset = list->offset;
    it.next = D_0036AE94;
    D_0036AE94 = &it;

    u8* node = list->head;
    while (node) {
        if (func_0011B0C0(other, node)) {
            Object_15AE70* object = *(Object_15AE70**)node;
            Dispatch_15AE70* dispatch = object->dispatch;
            dispatch->method((u8*)object + dispatch->offset);
            func_0011B028(other, node);
        }
        node = *it.current;
        it.current = (u8**)(node + list->offset);
    }
    D_0036AE94 = it.next;
}
