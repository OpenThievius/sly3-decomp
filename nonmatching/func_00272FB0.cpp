// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: one conditional branch targets a different return block.
#include "common.h"
s32 func_0013B500(void*, s32);
s32 func_0013CD00(s32, s32);
s32 func_00272FB0(u8* self, u8* item, s32 value)
{
    if (item == *(u8**)(self + 0x10)) {
        s32 mode = *(s32*)(self + 4);
        if (mode != -1) {
            if (mode < 3) {
                if (func_0013B500(item, 0x33)) {
                    if (*(s32*)(item + 0x33C) == 0x13)
                        return func_0013CD00(value, 3);
                }
            }
        }
    }
    return value;
}
