// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: Scoped cleanup matches in intent. The loop lacks the retail load-delay nop.
#include "common.h"
extern void func_001FF4C0(u8*);
extern void func_002BE948(s32, s32);
struct Guard_00203030 {
    ~Guard_00203030() { func_002BE948((s32)this, 2); }
};
void func_00203030(u8* self)
{
    Guard_00203030 guard;
    u8* node = *(u8**)(self + 0x6C);
    while (node) {
        func_001FF4C0(node);
        node = *(u8**)(node + 0x24);
    }
}
