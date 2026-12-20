// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the branch layout and register allocation differ.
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
    void* head = list->head;
    if (!head) {
        list->tail = node;
        list->head = node;
        return;
    }
    *(void**)((u8*)node + offset) = head;
    *(void**)((u8*)head + offset + 4) = node;
    list->head = node;
}
