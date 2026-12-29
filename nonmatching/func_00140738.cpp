// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the temporary address is kept in a saved register.
#include "common.h"
extern void func_0012BC20(void*);
extern void func_001D2770(void*);
extern void* func_0021CDA8(void*, void*, s32);
extern void func_002BC010(void*, void*, void*);
extern void func_001D2798(void*, s32);
extern u8 D_0031FF98[], D_0031FFA8[], D_00468D30[];
s32 func_00140738() {
 s32 frame[8] __attribute__((aligned(16)));
 func_001D2770(frame);
 func_002BC010(frame+4, func_0021CDA8(D_0031FF98,D_0031FFA8,0), D_00468D30);
 s32 result = frame[5];
 func_0012BC20(frame+4); func_001D2798(frame,2);
 return result != 0;
}
