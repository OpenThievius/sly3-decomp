// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct Triple_00182EE0 { u32 a, b, c; };
extern Triple_00182EE0 D_0036C658, D_0036C668;
extern u8 D_0036C308, D_0036C2E0;
extern u8* D_0036C328;
extern u32 D_0036C684;
extern void func_00182D88(void*, void*, void*);
extern void func_00182E68(u8*, u32*, u32*);
extern void func_0011AF40(void*);
extern void func_002936C0(void*);
void func_00182EE0()
{
    u8* queue = D_0036C328;
    u32* first = (u32*)(queue + 0x10);
    func_00182D88(&D_0036C308, first, first + 1);
    queue = D_0036C328;
    func_00182E68(&D_0036C2E0, (u32*)(queue + 0x10), (u32*)(queue + 4));
    queue = D_0036C328;
    *(s32*)(queue + 0x20) = ((s32)(*(u32*)(queue + 0x14) + (*(u32*)(queue + 0x10) << 4) - *(u32*)(queue + 0x24))) >> 4;
    *(Triple_00182EE0*)(queue + 0x34) = D_0036C658;
    func_0011AF40(&D_0036C658);
    queue = D_0036C328;
    *(Triple_00182EE0*)(queue + 0x40) = D_0036C668;
    func_0011AF40(&D_0036C668);
    D_0036C328 = 0;
    func_002936C0((void*)D_0036C684);
}
