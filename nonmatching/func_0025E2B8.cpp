// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Key construction and cleanup agree; the compiler saves an extra register and uses a larger stack frame.
#include "common.h"
struct Root_5E2B8 { s32 active; u8 pad[0x350]; s32 other[1]; };
extern Root_5E2B8 D_004793C8;
extern void* func_0012AF00(void*, void*);
extern void* func_002BC050(void*, s32, void*, s32);
extern void func_0012BC20(void*);
struct __attribute__((aligned(16))) Temp_5E2B8 {
    s32 words[4];
    ~Temp_5E2B8() { func_0012BC20(this); }
};
void func_0025E2B8(s32 value, s32 index, s32 context)
{
    if (D_004793C8.active) {
        s32 table = D_004793C8.other[index];
        if (table) {
            Temp_5E2B8 key, copy, result;
            *(s16*)&key = 21;
            key.words[1] = value;
            func_0012AF00(&copy, &key);
            func_002BC050(&result, table, &copy, context);
        }
    }
}
