// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct ResourceState_75290 { u8 pad[8]; s32 state; u8 reserved[0x13950-12]; s32 current; u32 unused; s32 next; };
struct ResourceState_751D0 { u8 pad[0x58]; s32 state; s32 unused; s32 mode; };
struct ResourceResult_1D1568 { s32 tag; f32 value; s32 extra[2]; };
extern ResourceState_75290 D_00375290;
extern ResourceState_751D0 D_003751D0;
extern s32 D_004794EC;
void func_002BC010(void*,s32,void*);
void func_0012BC20(void*);
void func_0021D010(s32,s32);
void func_0018AB08(void*);
void* func_002459F8(s32);
void func_00244F08(void*,s32);
void func_001D1470(s32* self)
{
    if (D_00375290.state == 6 && D_003751D0.state == 1) {
        u8* slot = (u8*)&D_00375290 + 0x24 + self[2] * 0x6864;
        ResourceResult_1D1568 result;
        func_002BC010(&result,D_004794EC,slot);
        f32 value = result.value;
        func_0012BC20(&result);
        if (value == 0.0f) {
            D_00375290.current = (s32)slot;
            func_0021D010((s32)slot,1);
            func_0018AB08((void*)D_00375290.current);
            return;
        }
        func_00244F08(func_002459F8(0x36),0);
    }
    if (self) self[7] |= 2;
}
