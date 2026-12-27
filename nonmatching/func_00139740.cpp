// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Constant and store scheduling differ on US and PAL.
#include "common.h"
typedef unsigned int Quad_139740 __attribute__((mode(TI)));
extern void func_001C7340(void*);
extern float D_003457A8;
extern u8 D_0031FA00[], D_0031FA10[];
void func_00139740(u8* self)
{
    func_001C7340(self);
    float value = D_003457A8;
    *(s32*)(self + 0x68) = 2;
    *(s32*)(self + 0x40) = -1;
    *(float*)(self + 0x70) = 0.35f;
    *(float*)(self + 0x74) = 800.0f;
    *(float*)(self + 0x80) = value;
    *(Quad_139740*)(self + 0xD0) = *(Quad_139740*)D_0031FA00;
    *(float*)(self + 0x60) = 1.0f;
    *(Quad_139740*)(self + 0xE0) = *(Quad_139740*)D_0031FA10;
    *(float*)(self + 0x64) = 1.0f;
}
