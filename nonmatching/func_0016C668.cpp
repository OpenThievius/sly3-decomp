// SPDX-License-Identifier: AGPL-3.0-or-later
// Retail starts with the preceding function’s stack restore and a nop.
// The ordinary C++ body matches the following 13 instructions in order.
#include "common.h"

extern void func_00169E28(void*);
extern void func_001679E0(void*, f32);
void func_0016C668(u8* self)
{
    func_00169E28(self);
    func_001679E0(*(void**)self, 25.0f);
}
