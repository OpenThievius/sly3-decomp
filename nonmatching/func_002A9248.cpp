// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the saved register width and stack slots differ.
#include "common.h"

extern char D_0034DFB8[];
extern void* func_002A91D8(void);

s32 func_002A9248(void)
{
    char* state = D_0034DFB8;
    if (*state == 0)
        func_002A91D8();
    return state[4] == 'T';
}
