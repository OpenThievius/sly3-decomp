// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_0011D768(void*, void*);
extern void func_0011D558(void*, void*, void*);
extern void func_00291E8C(void*, void*, s32);
void* func_0028EC08(void* self, u8* first, u8* second, void* arg)
{
    u8 result[0x40];
    u8 temp[0x40];
    u8 copy[0x40];
    if (first) {
        if (second) {
            func_0011D768(copy, second + 0x40);
            func_0011D558(temp, copy, first + 0x40);
            func_0011D558(result, temp, arg);
        } else {
            func_0011D558(result, first + 0x40, arg);
        }
        func_00291E8C(self, result, 0x40);
    } else {
        void* source = arg;
        if (second) {
            func_0011D768(temp, second + 0x40);
            source = temp;
        }
        func_00291E8C(self, source, 0x40);
    }
    return self;
}
