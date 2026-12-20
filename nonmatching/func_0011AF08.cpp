// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the loop contains one extra delay instruction.
#include "common.h"

struct List_0011AF08
{
    void* head;
    void* tail;
    s32 offset;
};

s32 func_0011AF08(List_0011AF08* list)
{
    s32 count = 0;
    void* node = list->head;
    while (node) {
        node = *(void**)((u8*)node + list->offset);
        ++count;
    }
    return count;
}
