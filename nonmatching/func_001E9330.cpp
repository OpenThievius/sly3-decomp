// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_00152218(void*);
extern void func_00258930(void*, void*, s32);
extern void* D_0038AE94;
void func_001E9330(u8* self)
{
    func_00152218(self);
    *(s32*)(self + 0x1470) = -1;
    *(s32*)(self + 0x1114) = 0x94;
    func_00258930(self + 0x1480, self, 0x94);
    func_00258930(self + 0x1530, self, *(s32*)(self + 0x1114));
    func_00258930(self + 0x15E0, self, *(s32*)(self + 0x1114));
    *(f32*)(self + 0x1180) = 250.0f;
    *(f32*)(self + 0x1158) = 125.0f;
    *(f32*)(self + 0x1170) = -100.0f;
    *(f32*)(self + 0x1174) = 100.0f;
    *(f32*)(self + 0x1178) = 50.0f;
    *(f32*)(self + 0x117C) = -10.0f;
    *(f32*)(self + 0x118C) = 4500.0f;
    *(f32*)(self + 0x1188) = 1.0f;
    *(s32*)(self + 0x1184) = 0;
    *(s32*)(self + 0x16A8) = -1;
    *(s32*)(self + 0x164) = 16;
    *(s32*)(self + 0x1110) = 0x2080;
    *(s32*)(self + 0x16E8) = 4;
    *(f32*)(self + 0x16F0) = 0.5f;
    D_0038AE94 = self;
}
