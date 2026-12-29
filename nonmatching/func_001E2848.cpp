// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_001DE690(void*, s32);
extern void func_00239FE0(void*, s32);
extern void func_00239CE8(void*, s32);
void func_001E2848(u8* self, void* first, s32 id, s32 value, s32 flag)
{
    *(void**)(self + 0x1674) = first;
    *(s32*)(self + 0x1678) = value;
    func_001DE690(self, 6);
    if (id == -1) return;
    first = *(void**)(self + 0x1674);
    if (first) {
        if (flag) func_00239FE0(first, id);
        else func_00239CE8(first, id);
    }
    void* second = *(void**)(self + 0x1140);
    if (flag) func_00239FE0(second, id);
    else func_00239CE8(second, id);
}
