// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Saved registers differ across the two helper calls.
#include "common.h"

extern s32 func_0023E178(s32);
extern s32 func_0013B500(s32, s32);
extern s32 func_0013CD00(s32, s32);
s32 func_001A18F0(s32 context, s32 item)
{
    s32 value = func_0023E178(context);
    if (func_0013B500(item, 0x33)) {
        if (*(s32*)(item + 0x508) == 1 && context == *(s32*)(item + 0x514))
            value = func_0013CD00(value, 1);
        u32 mode = *(u32*)(item + 0x33C);
        if (mode - 8 < 2 && context == *(s32*)(item + 0x32C))
            value = func_0013CD00(value, 1);
    }
    return value;
}
