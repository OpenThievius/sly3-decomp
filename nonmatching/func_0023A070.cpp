// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: State transition logic agrees; branch and register scheduling differ.
#include "common.h"
typedef void (*Call_0023A070)(void*);
struct Guard_0023A070 {
    u8* self;
    ~Guard_0023A070() {
        u8* table = *(u8**)(self + 0xC);
        (*(Call_0023A070*)(table + 0x14))(self + *(s16*)(table + 0x10));
    }
};
extern s32 func_00239CC0(s32);
extern s32 func_00239AB8(void*, s32);
extern void func_00137B00(void*);
extern s32 func_0023AA48(s32, s32, s32);
extern void func_0023A428(u8*, s32);
void func_0023A070(u8* self, s32 key)
{
    if (func_00239CC0((s32)self)) return;
    Guard_0023A070 guard;
    guard.self = self;
    u8* table = *(u8**)(self + 0xC);
    (*(Call_0023A070*)(table + 0xC))(self + *(s16*)(table + 8));
    s32 next = func_00239AB8(*(void**)(self + 0x24), key);
    if (*(s32*)(self + 0x34) == next) {
        s32 previous = *(s32*)(self + 0x3C);
        if (previous == next) return;
        if (previous == -1) return;
    }
    {
        void* active = *(void**)(self + 0x30);
        if (active) {
            *(void**)(self + 0x30) = 0;
            func_00137B00(active);
        }
        s32 old = *(s32*)(self + 0x34);
        *(s32*)(self + 0x3C) = -1;
        *(s32*)(self + 0x38) =
            func_0023AA48((s32)self, old, *(s32*)(self + 0x34) = next);
        func_0023A428(self, 0);
    }
}
