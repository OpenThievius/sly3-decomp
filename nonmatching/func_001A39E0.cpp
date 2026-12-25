// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_002389A0(void*);
extern s32 func_00238AD0(void*);
extern void func_001A3860(void*,s32);
extern void func_001A59C8(void*,s32);
void func_001A39E0(u8* self)
{
    func_002389A0(self);
    s32 state=*(s32*)(self+0x38);
    for (;;) {
        if (!state && func_00238AD0(self)) func_001A3860(self,-1);
        s32 next=*(s32*)(self+0x38);
        if (state==next) break;
        state=next;
    }
}
