// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern u8 D_00468D30[], D_00327ED0[], D_00475480[];
extern void func_002BC010(void*, s32, void*);
extern void func_0012BC20(void*);
extern void func_00271448(u8*, u8*, s32);
extern void func_002717E0(s32, u8*);
void func_0025F018(s32 output, s32** source)
{
    s32* key = *source;
    if (key && *key) {
        s32 result[4];
        func_002BC010(result, (s32)key, D_00468D30);
        s32 value = result[1];
        func_0012BC20(result);
        u8 text[0x20];
        func_00271448(text, D_00327ED0, value);
        func_002717E0(output, text);
    }
}
