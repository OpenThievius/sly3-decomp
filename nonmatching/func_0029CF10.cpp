// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the float store and argument move exchange delay-slot positions.
#include "common.h"

extern void func_0029CD88(u32*, u32*);
extern u64 func_0029CBF0(u32, u32, u32, u64);

u64 func_0029CF10(f32 value) {
    u32 parts[4];
    u32* input = (u32*)&value;
    func_0029CD88(input, parts);
    u64 fraction = (u64)parts[3] << 30;
    return func_0029CBF0(parts[0], parts[1], parts[2], fraction);
}
