// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
typedef unsigned int Quad_1BB730 __attribute__((mode(TI)));
extern Quad_1BB730 D_00317560;
extern void func_001BB228(void*, Quad_1BB730, void*, Quad_1BB730, Quad_1BB730, s32, f32*, s32, s32);
f32 func_001BB7B0(u8* self)
{
    u8* owner = *(u8**)(self + 4);
    u8* table = *(u8**)(owner + 0x1A4);
    typedef void (*Call)(u8*, void*, Quad_1BB730*, s32);
    Quad_1BB730 value;
    (*(Call*)(table + 0x1C))(owner + 0x180 + *(s16*)(table + 0x18), **(void***)(self), &value, 0);
    f32 result;
    func_001BB228(*(void**)self, *(Quad_1BB730*)(self + 0x10), *(u8**)(self + 4), value, D_00317560, 0, &result, 0, 0);
    return result;
}
