// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Removes matching nodes and chains them for the final callbacks. The loop selects the same fields, but GCC uses different registers and a branch likely for the matching path.
#include "common.h"
extern u8 D_00475480[];
extern void func_0023E228();
extern void func_001CBAA0(void*, void*);
void func_0023DEF8(u32 key, u32 value, u8** link)
{
    u8* prev = 0;
    while (u8* node = *link) {
        u32 index = (*(u32*)(node + 8) == key) ? 64 : 0;
        if (*(u32*)(node + index + 8) != value) {
            link = (u8**)(node + 0xAC);
        } else {
            *link = *(u8**)(node + 0xAC);
            *(u8**)(node + 0xAC) = prev;
            prev = node;
        }
    }
    if (prev) {
        func_0023E228();
        func_001CBAA0(D_00475480, prev);
    }
}
