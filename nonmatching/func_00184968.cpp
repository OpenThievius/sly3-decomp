// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked. Global address setup still precedes two sentinel stores.
// With stores ordered 0x14A4, 0x1498, 0x149C, 0x14A0 and scheduling
// disabled, the candidate is exact, but 11 linked functions change.
#include "common.h"
extern u8 D_00468D30[], D_00375290[], D_0036BD20[], D_004BC230[];
extern void func_00292034(void*, s32, s32);
extern s32 func_0021D010(void*, s32);
extern void func_001CFDE8(void*, s32);
extern void func_00185638(void*);
extern void func_00171A30(void*);
extern void func_00284568(void*);
void func_00184968(u8* self)
{
    func_00292034(self, 0, 0x14A8);
    *(s32*)(self + 0x1498) = -1;
    *(s32*)(self + 0x149C) = -1;
    *(s32*)(self + 0x14A0) = -1;
    *(s32*)(self + 0x14A4) = -1;
    func_0021D010(D_00468D30, 0);
    func_001CFDE8(D_00375290, 0);
    func_00185638(self);
    func_00171A30(D_0036BD20);
    func_00284568(D_004BC230);
}
