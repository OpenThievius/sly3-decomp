// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct Entry_25EB00 { s32 a, b, c; };
struct Params_25EB00 { s32 size, align; };
extern Entry_25EB00 D_00349BD8[];
extern u8 D_00327EC0[];
extern void* func_001D2470(void*);
extern s32 func_0021CCD0(s32, void*, s32);
void func_0025EB00(u8* self)
{
    *(s32*)(self + 0x4FA8) = 11;
    Params_25EB00 params;
    params.size = 0x84;
    params.align = 0x10;
    *(void**)(self + 0x4FAC) = func_001D2470(&params);
    s32 i = 0;
    if (*(s32*)(self + 0x4FA8) > 0) {
        do {
            Entry_25EB00* dest = (Entry_25EB00*)*(void**)(self + 0x4FAC) + i;
            Entry_25EB00* src = D_00349BD8 + i;
            ++i;
            dest->a = src->a;
            dest->b = src->b;
            dest->c = func_0021CCD0(src->c, D_00327EC0, 0);
        } while (i < *(s32*)(self + 0x4FA8));
    }
}
