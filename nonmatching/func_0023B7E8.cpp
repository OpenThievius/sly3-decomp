// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: two loads use a different temporary register.
#include "common.h"

extern s32 D_00475480;
extern s32 func_0011B0C0(s32*, s32);
extern void func_0011B028(void*, void*);
extern s32 func_0011B0F0(s32*);
extern void func_001C1128(void*, s32, void*);
extern void func_0025DE40(void*, void*);
extern void func_0023DF78(void*);
extern void func_0013C138(void*);
extern void func_0023E228(char*);

void func_0023B7E8(char* self, char* node)
{
    if (*(char**)(self + 0xDC) == 0 ||
        func_0011B0C0((s32*)(*(char**)(self + 0xDC) + 0x34), (s32)node) == 0) {
        return;
    }
    func_0011B028(*(char**)(self + 0xDC) + 0x34, node);
    if ((*(u64*)(node + 0x18) & 0x100000UL) != 0) {
        func_001C1128(&D_00475480, 0, node);
    }
    func_0025DE40(&D_00475480, node);
    func_0023DF78(self);
    if (func_0011B0F0((s32*)(*(char**)(self + 0xDC) + 0x34)) != 0) {
        *(char**)(*(char**)(*(char**)(self + 0xDC) + 0x60) + 0xDC) = 0;
        *(char**)(self + 0xDC) = 0;
        func_0013C138(&D_00475480);
    } else {
        char* state = *(char**)(self + 0xDC);
        if (*(char**)(state + 0x60) != self) {
            s32 index = *(s32*)(self + 0xD0);
            while (--index >= 0) {
                char* state = *(char**)(self + 0xDC);
                s32 entry = index * 0xD0 + (s32)*(char**)(self + 0xD4);
                if (func_0011B0C0((s32*)(state + 0x34), entry) != 0) {
                    break;
                }
            }
            if (index < 0) {
                *(char**)(self + 0xDC) = 0;
            }
        }
    }
    char* table = *(char**)(self + 0xC);
    s32 (*ready)(char*) = *(s32 (**)(char*))(table + 0x214);
    if (ready(self + *(s16*)(table + 0x210)) == 0) {
        func_0023E228(self);
    }
}
