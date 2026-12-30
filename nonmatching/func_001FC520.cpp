// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked. The compaction loop agrees with retail apart from the
// allocation of s4 and s5 to the starting pointer and pass counter.
#include "common.h"

void func_001FC520(void*, void* argument, s32 count, u8** items)
{
    u8** end = items + count;
    for (s32 pass = 0; pass < 16; pass++) {
        u8** out = items;
        for (u8** p = items; p < end; p++) {
            u8* item = *p;
            u8* table = *(u8**)(item + 0xC);
            s32 offset = *(s16*)(table + 0xF0);
            s32 (*test)(u8*, void*) =
                *(s32 (**)(u8*, void*))(table + 0xF4);
            if (!test(item + offset, argument)) *out++ = item;
        }
        if (out == end) break;
        end = out;
    }
}
