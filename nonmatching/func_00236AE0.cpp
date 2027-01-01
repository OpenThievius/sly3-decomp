// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void* func_001D25B0(void*);
extern s32 func_00292034(void*, s32, s32);
extern s32** D_00474FB8;
extern s32** D_00474FC0;
extern s32 D_00474FBC;
extern s32 D_00474FB4;
// Unlinked table allocation. Two instruction words still differ.
void func_00236AE0()
{
    s32 request[2];
    request[0] = 0xfff4;
    request[1] = 0x10;
    D_00474FB8 = (s32**)func_001D25B0(request);
    func_00292034(D_00474FB8, 0, 0xfff4);
    request[0] = 0xfff4;
    request[1] = 0x10;
    D_00474FC0 = (s32**)func_001D25B0(request);
    func_00292034(D_00474FC0, 0, 0xfff4);
    D_00474FBC = 0;
    D_00474FB4 = 0;
}
