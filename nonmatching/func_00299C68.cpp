// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: two argument moves precede the stack adjustment in retail.
#include "common.h"

extern s32 func_00299AF0(s32, s32, s32, s32, s32, s32, s32);

s32 func_00299C68(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f)
{
    return func_00299AF0(a, 1, b, c, d, e, f);
}
