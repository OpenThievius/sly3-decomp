// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked. With -malign-loops=2, copy scheduling still differs.
#include "common.h"
typedef unsigned int Quad_init __attribute__((mode(TI)));
extern Quad_init D_0036BD50[];
extern Quad_init D_0036BD90[];
extern void func_00292034(void*, s32, s32);
void func_00177488(u8* self)
{
    func_00292034(self, 0, 0x100);
    *(s32*)self = 1;
    *(s32*)(self + 4) = -1;
    Quad_init* src = D_0036BD90;
    Quad_init* end = src + 6;
    *(Quad_init*)(self + 0x10) = D_0036BD50[0];
    *(Quad_init*)(self + 0x20) = D_0036BD50[1];
    *(Quad_init*)(self + 0x30) = D_0036BD50[2];
    *(Quad_init*)(self + 0x40) = D_0036BD50[3];
    Quad_init* dest = (Quad_init*)(self + 0x50);
    do {
        Quad_init first = src[0];
        Quad_init second = src[1];
        dest[0] = first;
        dest[1] = second;
        dest += 2;
        src += 2;
    } while (src != end);
    *dest = *src;
}
