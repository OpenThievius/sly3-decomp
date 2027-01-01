// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_00238AE8(void*);
extern void func_00238AB8(void*);
extern s32 func_00238A38(void*);
extern u8* func_00238690(void*, s32);
extern f32 D_0036BB98;
extern s32 D_00321028[];
struct TransitionValues { s32 values[4]; };
void func_0016D840(u8* self, s32 index)
{
    if (index != *(s32*)(self + 0x30)) {
        func_00238AE8(self + 0x18);
        *(s32*)(self + 0x30) = index;
        *(f32*)(self + 0x34) = D_0036BB98;
        if (index != -1) {
            if (index >= -1 && index < 5) {
                u8* entry = func_00238690(*(u8**)(self + 0x10) + 0x29C, 0xC9);
                s32 values[5];
                *(TransitionValues*)values = *(TransitionValues*)D_00321028;
                values[4] = D_00321028[4];
                *(s32*)(entry + 0x3C) = values[*(s32*)(self + 0x30)];
                u8* table = *(u8**)(entry + 0xC);
                (*(void (**)(u8*))(table + 0x44))(entry + *(s16*)(table + 0x40));
                *(s32*)(*(u8**)(self + 0x10) + 0x35C) = (u32)*(s32*)(self + 0x30) < 2;
            }
        } else {
            func_00238A38(self);
            func_00238AB8(self);
            *(s32*)(*(u8**)(self + 0x10) + 0x35C) = 0;
        }
    }
}
