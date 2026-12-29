// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: retail has a nop between the call and the loop branch.
#include "common.h"

extern void func_0011E1F0(void*, void*);
void func_001CBAA0(u8* self, u8* node)
{
    while (node) {
        u8* next = *(u8**)(node + 0xAC);
        func_0011E1F0(self + 0x44DC, node);
        node = next;
    }
}
