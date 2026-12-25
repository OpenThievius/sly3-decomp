// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
void func_001F65F0(u8*);
void func_001F7FB0(u8* self)
{
    func_001F65F0(self);
    *(f32*)(self + 0x18C) = 35.0f;
    *(f32*)(self + 0x180) = 0.6f;
    *(f32*)(self + 0x174) = 500.0f;
    *(f32*)(self + 0x178) = 250.0f;
    *(f32*)(self + 0x154) = 0.75f;
    *(f32*)(self + 0x17C) = 35.0f;
    *(f32*)(self + 0x184) = 0.6f;
}
