// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the initial zero-state branch targets a different block.
#include "common.h"
void func_0013E510(void*,s32);
void func_0013FDE8(u8* self) {
s32 state;
do {
 state=*(s32*)(self+0x1924);
 if (!state) return;
 if (state==1 && *(s32*)(self+0x218)) func_0013E510(self,0);
 s32 next=*(s32*)(self+0x1924);
 if (next==state || next==-1) return;
} while (1);
}
