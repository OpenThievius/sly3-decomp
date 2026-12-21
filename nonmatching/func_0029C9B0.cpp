// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the saved register uses a different stack layout.
#include "common.h"

extern void func_0029C0E8(void*, void*);
extern u64 func_0029C898(void*, void*);

u64 func_0029C9B0(u64 first, u64 second)
{
    u32 a[8], b[8];
    func_0029C0E8(&first, a);
    func_0029C0E8(&second, b);
    return func_0029C898(a, b);
}
