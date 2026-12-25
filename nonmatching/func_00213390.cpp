// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_001F4548(void*);
extern void func_00213418(void*,s32);
void func_00213390(u8* self,s32 mode)
{
    func_001F4548(self);
    if (mode!=-1) func_00213418(self,1);
    else func_00213418(self,0);
}
