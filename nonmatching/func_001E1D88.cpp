// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the address addition uses the operands in reverse order.
#include "common.h"

struct Row_1E1D88 { s32 a,b,key; s32 rest[13]; };
extern void func_0024F068(char*,s32);
void func_001E1D88(char* self,s32 value)
{
    func_0024F068(self,value);
    Row_1E1D88* rows=*(Row_1E1D88**)(self+0x1b00);
    if (rows && rows[1-*(s32*)(self+0x1b04)].key==value)
        *(s32*)(self+0x1b00)=0;
}
