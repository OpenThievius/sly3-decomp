// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
// Near miss: Entry removal is reconstructed. US and PAL each differ in 21 of 32 words at identical offsets; the compiler retains a different address across the first call.
struct Entry_0028AD48 { u8 bytes[0x14]; };
extern void func_0028A818(void*, s32);
extern void func_00291F38(void*, void*, s32);
void func_0028AD48(void* context, u8* self, s32 index)
{
    Entry_0028AD48* entries = (Entry_0028AD48*)(self + 0x2C);
    func_0028A818(context, *(s32*)entries[index].bytes);
    func_00291F38(entries + index, entries + index + 1,
                  (*(s32*)(self + 0x28) - index) * 0x14 - 0x14);
    --*(s32*)(self + 0x28);
}
