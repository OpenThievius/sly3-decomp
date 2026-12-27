// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Object selection and cleanup agree; saved registers and branch scheduling differ.
#include "common.h"
extern s32 func_001C8658(void*);
extern s32 func_0014ECD0(void*);
extern u8* func_001FBE30(s32, s32);
extern void func_0014DBB8(void*, s32);
extern s32 func_0014DC98(s32, s32);
struct Root_14E9F0 { u8 pad[0x4E4C]; s32 active; };
extern Root_14E9F0 D_00475480;
void func_0014E9F0(s32 address, s32 unused)
{
    u8* self = (u8*)address;
    if (func_001C8658(self)) {
        if (!*(u8**)(self + 0x1A4) && D_00475480.active) {
            s32 key = func_0014ECD0(self);
            if (key != -1) {
                u8* object = func_001FBE30(D_00475480.active, 0);
                *(u8**)(self + 0x1A4) = object;
                if (object) {
                    func_0014DBB8(object, key);
                    *(u8**)(object + 0x13C) = self;
                    func_0014DC98((s32)object, 1);
                }
            }
        }
    } else {
        u8* old = *(u8**)(self + 0x1A4);
        if (old) func_0014DC98((s32)old, 0);
    }
}
