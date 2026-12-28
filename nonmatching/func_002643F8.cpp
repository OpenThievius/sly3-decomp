// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: nine stores and setup instructions are scheduled differently.
extern char D_00317FC0;
extern void func_0011AD68(void*);
void func_002643F8(unsigned char* self)
{
    *(void**)(self + 0x44) = &D_00317FC0;
    *(unsigned int*)(self + 0x4C) = 0x7F7F7F7F;
    *(unsigned int*)(self + 0x50) = 0xFFFFFFFFU;
    *(int*)(self + 0x64) = -1;
    *(int*)(self + 0x30) = 0;
    *(int*)(self + 0x54) = 0;
    *(unsigned int*)(self + 0x00) = 0x7F7F7F7F;
    *(unsigned int*)(self + 0x04) = 0xFFFFFFFFU;
    *(unsigned int*)(self + 0x3C) = 0x7F7F7F7F;
    *(unsigned int*)(self + 0x40) = 0xFFFFFFFFU;
    *(int*)(self + 0x58) = 0;
    *(int*)(self + 0x34) = 0;
    self[0x61] = 0;
    *(int*)(self + 0x5C) = 0;
    *(int*)(self + 0x38) = 0;
    *(int*)(self + 0x48) = 0;
    func_0011AD68(self + 0x68);
}
