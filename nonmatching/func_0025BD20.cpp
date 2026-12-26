// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the loop reloads the head correctly, but GCC omits the
// instruction slot between the reload and branch. Both regions differ.
#include "common.h"
void func_001739A8(void*);
void func_0025BD20(u8* self)
{
    void* head = *(void**)(self + 0x4784);
    if (head) {
        do {
            func_001739A8(head);
            head = *(void**)(self + 0x4784);
        } while (head);
    }
}
