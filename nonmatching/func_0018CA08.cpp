// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: packed entry stores use different temporary registers and order.
#include "common.h"
void func_0018CA08(char* self, u64 first, s32 second, u64 value) {
    char* table = *(char**)(self + 0x18);
    typedef void (*Call)(void*, s32);
    (*(Call*)(table + 0xC))(self + *(s16*)(table + 8), 0);
    char* entry = *(char**)(self + 0xC);
    *(char**)(self + 0xC) = entry + 0x10;
    *(u64*)entry = (first << 47) | (((u64)second << 60) | (1ULL << 46));
    *(u64*)(entry + 8) = value;
    *(s32*)(self + 0x20) = (s32)second;
    *(char**)(self + 0x1C) = entry;
    *(s32*)(self + 0x24) = 0;
}
