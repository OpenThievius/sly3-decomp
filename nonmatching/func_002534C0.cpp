// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
void func_00252D80(void*);
void* func_002554C0(s32, void*);
void func_00253468(s32, s32, s32, s32);
void func_00254C00(s32, s32);
void func_002534C0(void* self, s32 a, void* b, void* c)
{
    char local[0x10];
    func_00252D80(local);
    void* object = func_002554C0((s32)self, local);
    func_00253468((s32)self, a, (s32)b, (s32)c);
    func_00254C00((s32)object, (s32)self);
}
