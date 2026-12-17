// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern s32 D_0034B678;
s32 func_002933D0(s32, s32);
s32 func_00293E60(s32);
extern s32 D_0034B680;
extern s32 D_004CF754;
s32 func_00293B00();
s32 func_00293B10();
s32 func_0029A028();
s32 func_00293AD0(s32, void *, s32);
extern s32 D_004CF900;

void func_00299648(void) {
    D_0034B678 = 0;
}

s32 func_002996C0(s32 arg0, void *arg1, s32 arg2)
{
    s32 temp_a1 = arg0;
    return func_00293AD0(0x10, &temp_a1, arg2);
}

s32 func_00299748(s32 idx) {
    return *(s32*)(idx * 4 + (s32)&D_004CF900);
}

void func_002999F0(void) {
    func_00293E60(5);
    func_002933D0(5, D_004CF754);
    D_0034B680 = 0;
}

void func_00299FE8(void) {
    if (func_00293B00() == 0x02000000) {
        func_0029A028();
        return;
    }
    func_00293B10();
}


void func_00299738(s32 p0, s32 p1) { *(s32*)((u8*)(p1) + 0x8) = *(s32*)((u8*)(p0) + 0x10); }

extern u8* D_0034B668;

struct Link_298B70
{
    Link_298B70* prev;
    Link_298B70* next;
};

Link_298B70* func_00298B70(Link_298B70* node)
{
    Link_298B70* next = node->next;
    Link_298B70* prev = node->prev;
    if (next)
        next->prev = prev;
    else
        D_0034B668 = (u8*)prev;
    if (prev)
        prev->next = node->next;
    node->next = 0;
    return prev;
}

extern u8* D_004CF764; extern u8* D_004CF76C;
void func_00299AA0(s32 i) { if(i<0) *(s32*)(D_004CF764+((u32)i & 0x7FFFFFFF)*12)=0; else *(s32*)(D_004CF76C+i*12)=0; }
