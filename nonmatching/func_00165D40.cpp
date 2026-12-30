// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: global base and saved registers are scheduled differently.
#include "common.h"
struct List_165B48 { u8 pad[0x3EB8]; s32 count; s32 values[1]; };
extern s32 D_00475480;
s32 func_00165B48(List_165B48*, s32);
extern s32 D_0047933C[];
extern void func_001D2898(void*, void*, u32);
extern void func_00165B88(void*);
extern void func_0015AF48(void*);
void func_00165D40(List_165B48* self, s32 value) {
 s32 index = func_00165B48(self, value);
 List_165B48* list = (List_165B48*)&D_00475480;
 s32* p = list->values + index;
 func_001D2898(p, p+1, (list->count-index-1)*4);
 --list->count; ++*(s32*)((u8*)self+0x3EB4);
 func_00165B88(self); func_0015AF48(self);
}
