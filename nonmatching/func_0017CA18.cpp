// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern u8 D_00475480[];
extern u8* D_004BC244;
extern u8 D_00468D30[], D_00321740[], D_00321748[];
extern u8* func_0017C6C8(s32);
extern void func_002BC010(void*, s32, void*);
extern void func_0012BC20(void*);
extern s32 func_00271530(u8*, u32, void*, ...);
extern void* func_00150630(void*, s32);
extern void func_00271780(void*, void*);
extern void func_00271828(void*, void*);
void func_0017CA18(u8* output)
{
    s32 key = *(s32*)(D_00475480 + 0x4F68);
    u8* object = key ? func_0017C6C8(key) : D_004BC244;
    if (object && *(s32*)(object + 0x50) == 2 && *(s32*)(object + 0x5C) == 0x717) {
        u8* context = D_00475480 + 0x5480;
        s32 entry = *(s32*)(context + 0x42C8);
        if (entry) {
            s32 text[4];
            func_002BC010(text, entry, D_00468D30);
            s32 count = text[1];
            func_0012BC20(text);
            if (count > 0) {
                u8 buffer[0x20];
                func_00271530(buffer, 0x20, D_00321740, count);
                func_00271780(output, func_00150630(context, 0x1EE));
                func_00271828(output, D_00321748);
                func_00271828(output, buffer);
            }
        }
    }
}
