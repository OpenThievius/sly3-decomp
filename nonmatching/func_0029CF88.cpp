// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: stack saves use different widths and offsets.
#include "common.h"

extern s32 func_0029EE58(s32, s32, void*);

void* func_0029CF88(s32 arg0, s32 arg1, void* value)
{
    if (func_0029EE58(arg0, arg1, value)) {
        value = 0;
    }
    return value;
}
