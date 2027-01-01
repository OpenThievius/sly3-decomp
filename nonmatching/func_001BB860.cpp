// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
typedef unsigned int Quad_1BB860 __attribute__((mode(TI)));
struct __attribute__((aligned(16))) State_1BB860 { s32 index; void* object; f32 value; s32 zero; Quad_1BB860 transformed; };
extern void func_0022E330(void*, Quad_1BB860*, s32);
extern Quad_1BB860 func_001C9428(void*, void*, Quad_1BB860);
extern f32 func_001BB830(s32*);
extern void func_0011EF00(f32 (*)(s32*), State_1BB860*, s32, f32*, f32, f32, f32, f32, f32);
extern u8* D_00370AC0;
f32 func_001BB860(s32* self)
{
    void* object = (void*)self[1];
    struct __attribute__((aligned(16))) Frame {
        Quad_1BB860 input;
        State_1BB860 state;
        f32 result;
    } frame;
    func_0022E330(object, &frame.input, 0);
    frame.state.index = self[0];
    frame.state.object = object;
    frame.state.value = *(f32*)(D_00370AC0 + 0x1130);
    frame.state.zero = 0;
    frame.state.transformed = func_001C9428(0, object, frame.input);
    func_0011EF00(func_001BB830, &frame.state, 0, &frame.result, 0.5f, 0.25f, 0.25f, 3.0f, 0.1f);
    return frame.result;
}
