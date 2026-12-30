// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: link calculation and register allocation differ.
#include "common.h"

struct List_0011AF90
{
    void* head;
    void* tail;
    s32 offset;
};

void func_0011AF90(List_0011AF90* list, void* node)
{
    s32 offset = list->offset;
    u8* link = (u8*)node + offset;
    void* head = list->head;
    if (!head) {
        list->tail = node;
        list->head = node;
        return;
    }
    *(void**)(link) = head;
    *(void**)((u8*)head + offset + 4) = node;
    list->head = node;
}
