// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: requires GNU assembler -O0 and a pointer return from func_0028A600.
#include "common.h"
extern u8* func_0028A600(s32,s32);
void func_0028A640(s32 self,f32 value)
{
    u8* p=func_0028A600(self,1);
    *(f32*)(p+0x70)=value==0.0f ? 0.0f : 1.0f/value;
}
