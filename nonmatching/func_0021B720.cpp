// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: State selection and pair updates agree; branch layout and register scheduling differ.
#include "common.h"
extern void func_00261250();
extern void func_0021BC58(u8*);
extern void func_0021B6C0(u8*);
extern void func_0021B7E8(u8*);
extern void func_0021BA40(u8*);
extern s32 D_0047A424;
struct Pair_21B720 { s32 first, second; };
void func_0021B720(u8* self)
{
    func_00261250();
    if (*(s32*)(self + 0x138) != -1) {
        u8* obj = *(u8**)(self + 0x13C);
        Pair_21B720 pair;
        pair.first = D_0047A424;
        s32 mode = *(s32*)(obj + 0x1B8);
        if (mode == 0) {
            pair.second = *(s32*)(obj + 0x130);
        } else if (mode == 1) {
            u8* next = *(u8**)(obj + 0x1D0);
            pair.second = next ? *(s32*)(next + 0x130) : -1;
        } else {
            pair.second = pair.first;
        }
        if (pair.first != *(s32*)(self + 0x130) || pair.second != *(s32*)(self + 0x134)) {
            *(Pair_21B720*)(self + 0x130) = pair;
            func_0021BC58(self);
        }
        func_0021B6C0(self);
        func_0021B7E8(self);
        func_0021BA40(self);
    }
}
