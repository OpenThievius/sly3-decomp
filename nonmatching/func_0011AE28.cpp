// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: List removal and iterator updates agree; loop and branch scheduling differ.
#include "common.h"
struct List_0011AE28 { void* head; void* tail; s32 offset; };
struct Iterator_0011AE28 { u32 pad; void* current; u32 pad8; Iterator_0011AE28* next; };
extern Iterator_0011AE28* D_0036AE90;
void func_0011AE28(List_0011AE28* list, void* node)
{
    void* previous = list;
    void* current = list->head;
    while (current != node) {
        previous = (u8*)current + list->offset;
        current = *(void**)previous;
    }
    void* end = (u8*)node + list->offset;
    void* following = *(void**)end;
    for (Iterator_0011AE28* it = D_0036AE90; it; it = it->next) {
        if (it->current == end)
            it->current = previous;
    }
    *(void**)previous = following;
    if (!list->head)
        list->tail = 0;
    else if (!following)
        list->tail = (u8*)previous - list->offset;
    *(void**)end = 0;
}
