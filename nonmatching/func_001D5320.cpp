// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: US differs in 6 of 29 words, mainly branch and register
// scheduling. PAL has no address for D_00345AB0 in the current map.
#include "common.h"
extern char D_00375290[];
extern char D_00345AB0[];
extern char D_00345CA0[];
s32 func_001CFDF8(void*);
void func_001D5320(s32* out)
{
    char* base = D_00375290;
    char* text;
    s32 code;
    if (*(s32*)(base + 0x13950) != 0 && func_001CFDF8(base) == 0) {
        text = D_00345AB0; code = 0x57;
    } else {
        text = D_00345CA0; code = 0x56;
    }
    out[0] = code;
    out[2] = 2;
    out[3] = (s32)text;
}
