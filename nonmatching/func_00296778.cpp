// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked. Saved register widths and stack store order differ.
#include "common.h"
extern s32 D_0034A6A4;
extern char D_0032AA88[];
extern s32 func_002936A0(void*);
struct Args_00296778 { u8 pad0[4]; s32 first, second; u8 padC[8]; char* text; };
s32 func_00296778()
{
    if (D_0034A6A4 == -1) {
        Args_00296778 args;
        args.first = 1;
        args.second = 1;
        args.text = D_0032AA88;
        D_0034A6A4 = func_002936A0(&args);
    }
    return D_0034A6A4;
}
