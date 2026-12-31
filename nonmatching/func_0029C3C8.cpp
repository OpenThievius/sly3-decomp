// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct Parts_29C3C8 { s32 kind, sign, exponent, padding; u64 fraction, spare; };
extern void func_0029C0E8(s32, s32);
extern s32 func_0029C188(s32, s32, s32);
extern u64 func_0029BFB8(s32);
u64 func_0029C3C8(u64 a, u64 b)
{
    Parts_29C3C8 first, second, result;
    func_0029C0E8((s32)&a, (s32)&first);
    func_0029C0E8((s32)&b, (s32)&second);
    return func_0029BFB8(func_0029C188((s32)&first, (s32)&second, (s32)&result));
}
