// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Ratio calculation matches the broad flow, but loop scheduling and branch targets differ.
#include "common.h"
struct __attribute__((aligned(16))) Value_002577A0 { s16 type; u8 rest[14]; };
struct __attribute__((aligned(16))) Counts_002577A0 { s32 values[2]; };
extern void func_00292034(void*, s32, s32);
extern void func_0024B330(void*, void*, s32, s32, void*, void*);
extern void func_0012B3B0(void*, void*);
extern void func_0012BC20(void*);
s32 func_002577A0(void* self, f32* out)
{
    Value_002577A0 value;
    Counts_002577A0 counts;
    Value_002577A0 temp;
    s32 count;
    value.type = -1;
    func_00292034(&counts, 0, 8);
    func_0024B330(&temp, self, 5, 2, &count, &counts);
    func_0012B3B0(&value, &temp);
    func_0012BC20(&temp);
    s32 total = 0;
    for (u32 i = 0; i < 2; ++i) total += counts.values[i];
    if (!total) {
        out[0] = 1.0f;
        for (u32 i = 1; i < 2; ++i) out[i] = 0.0f;
    } else {
        for (u32 i = 0; i < 2; ++i)
            out[i] = (f32)counts.values[i] / (f32)total;
    }
    func_0012BC20(&value);
    return 1;
}
