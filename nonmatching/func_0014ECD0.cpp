// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern s32 D_0036C700;
s32 func_00185770(u8*, u8*);

s32 func_0014ECD0(u8* self)
{
    s32 value;
    if (*(s32*)(self + 0x1AC)) {
        value = *(s32*)(self + 0x194);
    } else {
        value = func_00185770((u8*)&D_0036C700, self);
        switch (value) {
        case 0:
            value = *(s32*)(self + 0x194);
            break;
        case 0x18:
        case 0x19:
        case 0x1A:
        case 0x1C:
        case 0x1D:
        case 0x1E:
        case 0x1F:
            value = -1;
            break;
        }
    }
    switch (value) {
    case 0x317: return 0x314;
    case 0x316: return 0x313;
    case 0x318: return 0x315;
    default: return value;
    }
}
