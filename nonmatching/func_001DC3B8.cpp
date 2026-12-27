// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Cleanup and polling agree; the loop has an extra load delay nop.
#include "common.h"
extern void func_001DB308(void*);
extern void func_001DB368(void*);
extern void func_002A9FB8(void*);
extern void func_002A9F58(void*);
void func_001DC3B8(u8* self)
{
    *(s32*)(self + 0x114) = 0;
    *(s32*)(self + 0x10C) = 0;
    func_001DB308(self + 0x180);
    func_001DB368(self + 0x180);
    func_002A9FB8(self + 0x118);
    func_002A9F58(self + 0x118);
    while (*(volatile s32*)(self + 0x240)) {}
}
