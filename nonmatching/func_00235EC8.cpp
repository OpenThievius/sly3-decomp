// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Registry traversal agrees; a load delay and branch offsets differ.
#include "common.h"
extern u8* D_00479D98;
extern void func_002BF1A0(void*, s32);
u8* func_00235EC8(s32 key)
{
    if (key == -1)
        return 0;
    u8* node = D_00479D98;
    u32 temporary;
    while (node) {
        if (*(s32*)node == key) {
            func_002BF1A0(&temporary, 2);
            return node;
        }
        node = *(u8**)(node + 0x18);
    }
    func_002BF1A0(&temporary, 2);
    return 0;
}
