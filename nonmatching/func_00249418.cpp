// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the final branch likely has the opposite polarity.
#include "common.h"

extern void func_001C7DC8(char*);
bool func_00249418(char* self)
{
    func_001C7DC8(self);
    bool same=*(float*)(self+0xf8)==1250.0f;
    if (!same) *(float*)(self+0xf8)=1250.0f;
    return same;
}
