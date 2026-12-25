// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct Quad_0026D1E8 { u32 words[4]; } __attribute__((aligned(16)));
// The scalar update lacks the retail nop after loading 1.0f,
// shifting the branch and return. The vector copy matches.
void func_0026D1E8(u8* p, Quad_0026D1E8 value)
{
    f32 v=*(f32*)(p+0x19c);
    *(Quad_0026D1E8*)(p+0x1a0)=value;
    if (v<0.5f) *(f32*)(p+0x19c)=v+1.0f;
}
