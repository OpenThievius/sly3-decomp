// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: comparison and saved register scheduling differs from retail.
#include "common.h"
extern void func_0013BEC0();
extern void func_001D6110(void*,s32);
void func_001D5EA8(u8* self,s32 mode,u8* other) { func_0013BEC0(); if(mode==4 && other==*(u8**)(self+0x1a4) &&
*(s32*)(other+0x14)==*(s32*)(self+0x184)) func_001D6110(self,4); }
