// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Two instruction pairs differ in scheduling and address operand order.
#include "common.h"
struct __attribute__((aligned(16))) Value_00219F70 { s16 type; u8 rest[14]; };
extern s32 func_0021A710(void*);
extern void func_0024B330(void*, void*, s32, s32, void*, void*);
extern void func_0012B3B0(void*, void*);
extern void func_0012BC20(void*);
extern void func_0021A1C8(void*, void*);
void func_00219F70(u8* self, void* enabled, void* entry, s32 value)
{
    if (!func_0021A710(self)) {
        if (enabled) {
            Value_00219F70 result, temp;
            *(s32*)(self + 0x58) = 0;
            u8* slots = self + 0x44;
            result.type = -1;
            func_0024B330(&temp, entry, 0x2058, 5, self + 0x58, slots);
            func_0012B3B0(&result, &temp);
            func_0012BC20(&temp);
            s32 count = *(s32*)(self + 0x58);
            if ((u32)count >= 5) {
                *(u32*)(self + 0x58) = 0;
                func_0012BC20(&result);
                return;
            }
            *(void**)(slots + count * 4) = enabled;
            *(s32*)(self + 0xA8) = value;
            *(u32*)(self + 0x58) = count + 1;
            func_0021A1C8(self, enabled);
            func_0012BC20(&result);
        }
    }
}
