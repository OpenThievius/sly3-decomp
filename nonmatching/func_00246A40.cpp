// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern void func_00244C70(void*);
extern void func_00245320(void*, s32, s32);

// The operations and callback paths match, but GCC schedules the saved
// return address after the sign extension. The nonzero path also loads
// the mask before moving the object pointer into the argument register.
void func_00246A40(s32 ptr, s64 value)
{
    u8* p = (u8*)(s32)value;
    if (ptr) {
        *(s32*)(p+0x44) = ptr;
        func_00245320(p, 0x1000, 0x1000);
    } else {
        func_00244C70(p);
        *(u16*)(p+0x5e) = 0;
        if (!(*(u16*)(p+0x5c) & 8)) {
            u8* t = *(u8**)(p+0xc);
            typedef void (*Fn)(u8*);
            ((Fn)*(void**)(t+0x3c))(p+*(s16*)(t+0x38));
        }
    }
    u8* t = *(u8**)(p+0xc);
    typedef void (*Fn)(u8*);
    ((Fn)*(void**)(t+0x14))(p+*(s16*)(t+0x10));
}
