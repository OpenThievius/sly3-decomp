// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct __attribute__((packed)) Pair_19B518 { u64 value; };
extern u8 D_00475480[];
extern void func_0019F5F8(u8*, u8*);
extern void func_0019F5D8(u8*, u8*);
extern void func_0023F400(u8*, s32);
static inline s32 active(u8* self) {
    s32 result = 1;
    if (*(f32*)(self + 0x1D4) == 0.0f) result = 0;
    return result;
}
void func_0019B518(u8* self, s32 value)
{
    if (active(self) && (self[0x2F] & 1))
        func_0019F5F8(D_00475480, self);
    Pair_19B518 saved = *(Pair_19B518*)(self + 0x1E4);
    func_0023F400(self, value);
    *(Pair_19B518*)(self + 0x1E4) = saved;
    if (active(self) && (self[0x2F] & 1))
        func_0019F5D8(D_00475480, self);
}
