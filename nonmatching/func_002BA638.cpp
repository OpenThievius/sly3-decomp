// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Iterator index and callback agree; load and delay slot scheduling differ.
#include "common.h"
extern void func_002BA540(void*, void*, void*);
void func_002BA638(u8* self, u8* item)
{
    u8* table = *(u8**)(self + 0xC);
    s32 (*method)(u8*, s32) = *(s32 (**)(u8*, s32))(table + 0x10);
    u8* base = *(u8**)(self + 0x10);
    self += 0x14;
    s32 pair[2];
    s32 index = (item - base) >> 2;
    pair[1] = index;
    pair[0] = method(item, index);
    func_002BA540(self, pair, pair + 1);
}
