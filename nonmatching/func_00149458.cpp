// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research. The constant construction differs from retail.
#include "common.h"

extern void func_00174538(s32, s32, s32);
extern void* func_0018C750(void*);
extern void func_0018CA08(char*, s32, s32, s32);
extern void func_0018CCC0(u8*, s64, s64);
extern void func_0018C938(u8*, u64, s32, u64, u64, void**);

void func_00149458(s32 value, s32* target)
{
    u64 packet[6];
    u8* p = (u8*)packet;
    func_0018C750(p);
    func_00174538((s32)p, 4, (s32)target);
    func_0018CA08((char*)p, 0, 1, 14);
    func_0018CCC0(p, 0x47, 0x5180B);
    func_0018CCC0(p, 0x42, ((s64)value << 2) | 0x40);
    func_0018C938(p, 0x54, 0, 10, (((u64)0x84848482U << 7) | 0x2E), 0);
    func_001748F8((s32)p);
}
