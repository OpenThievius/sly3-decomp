// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the branch layout and register allocation differ.
#include "common.h"

struct List_0011AF60
{
    void* head;
    void* tail;
    s32 offset;
};

void func_0011AF60(List_0011AF60* list, void* node)
{
    s32 offset = list->offset;
    void* tail = list->tail;
    if (!tail) {
        list->head = node;
        list->tail = node;
        return;
    }
    *(void**)((u8*)node + offset + 4) = tail;
    *(void**)((u8*)tail + offset) = node;
    list->tail = node;
}
