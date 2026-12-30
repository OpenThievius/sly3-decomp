// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: the saved register width and stack slots differ in both regions.
#include "common.h"
extern void func_00295598(void*, s32, s32, s32);
extern void func_002AE460(void*, void*);
void func_002AE4B8(void* self, s32 a, s32 b)
{
    u8 buffer[0x100];
    func_00295598(buffer, 0x100, a, b);
    func_002AE460(self, buffer);
}
