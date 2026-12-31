// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
typedef u32 Row_14BD58 __attribute__((mode(TI)));
struct Pool_14BD58 { u8 pad[0x44F4]; s32 generation; };
extern Pool_14BD58 D_00475480;
extern void func_001309D8(void*);
extern void func_0028B230(Row_14BD58*, void*, void*);
void func_0014BD58(u8* self)
{
    func_001309D8(self + 0x134);
    func_001309D8(self + 0x130);
    u8* target = *(u8**)(self + 0xC);
    if (target) {
        Row_14BD58 matrix[4];
        func_0028B230(matrix, target, *(void**)(self + 0x140));
        *(Row_14BD58*)(target + 0x00) = matrix[0];
        *(Row_14BD58*)(target + 0x10) = matrix[1];
        *(Row_14BD58*)(target + 0x20) = matrix[2];
        *(Row_14BD58*)(target + 0x30) = matrix[3];
        s32 generation = ++D_00475480.generation;
        *(s32*)(*(u8**)(self + 0xC) + 0xA4) = generation;
    }
    target = *(u8**)(self + 0x10);
    if (target) {
        Row_14BD58 matrix[4];
        func_0028B230(matrix, target, *(void**)(self + 0x150));
        *(Row_14BD58*)(target + 0x00) = matrix[0];
        *(Row_14BD58*)(target + 0x10) = matrix[1];
        *(Row_14BD58*)(target + 0x20) = matrix[2];
        *(Row_14BD58*)(target + 0x30) = matrix[3];
        s32 generation = ++D_00475480.generation;
        *(s32*)(*(u8**)(self + 0x10) + 0xA4) = generation;
    }
}
