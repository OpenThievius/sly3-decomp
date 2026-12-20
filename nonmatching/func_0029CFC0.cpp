// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the saved register uses a quadword and the stack slots differ.
#include "common.h"

extern void func_0029CF60();

extern void* func_001D27E0(s32);
extern void func_00292034(void*, s32, u32);

u8* func_0029CFC0()
{
    u8* result = (u8*)func_001D27E0(0x18);
    if (!result)
        func_0029CF60();
    func_00292034(result, 0, 0x18);
    *(u8**)(result + 4) = result + 0x10;
    return result;
}
