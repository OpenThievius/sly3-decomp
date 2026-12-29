// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: the saved register widths and stack slots differ in both regions.
#include "common.h"
extern s32 func_002939C0(void*);
extern void func_002939E0(void*);
s32 func_0029F900(void* self)
{
    s32 result = func_002939C0(self);
    func_002939E0(self);
    return result;
}
