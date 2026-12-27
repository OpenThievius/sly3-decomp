// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Limit calculation agrees; floating point selection and branch scheduling differ.
#include "common.h"
typedef unsigned int Quad_1F3720 __attribute__((mode(TI)));
extern void func_0022EA88(u8*, Quad_1F3720, s32, s32, s32, s32, void*);
extern float func_0022DFD8(u8*);
void func_001F3720(u8* self, u8* other, float* value)
{
    u8* table = *(u8**)(other + 0xC);
    u8* data = (*(u8* (**)(u8*))(table + 0x124))(other + *(s16*)(table + 0x120));
    func_0022EA88(self, *(Quad_1F3720*)(data + 0x30), 0, 0, 0, 0, value);
    if (!*(s32*)(self + 0xD4)) {
        float limit = func_0022DFD8(self) - 35.0f;
        float result = *value;
        if (result < 100.0f) result = 100.0f;
        else if (limit < result) result = limit;
        *value = result;
    }
}
