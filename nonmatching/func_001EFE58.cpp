// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: the integer offset is corrected; float register allocation still differs.
extern void func_00152218(void*);
extern void func_00258930(void*, void*, int);
extern void* D_0038AE98;
void func_001EFE58(unsigned char* self)
{
    func_00152218(self);
    *(int*)(self + 0x1470) = -1;
    *(int*)(self + 0x1114) = 0x95;
    func_00258930(self + 0x1480, self, 0x95);
    func_00258930(self + 0x1530, self, *(int*)(self + 0x1114));
    float* values = (float*)(self + 0x1180);
    *(float*)(self + 0x1158) = 125.0f;
    *(float*)(self + 0x1170) = -100.0f;
    *(float*)(self + 0x1174) = 100.0f;
    *(float*)(self + 0x1178) = 50.0f;
    *(float*)(self + 0x117c) = -10.0f;
    values[0] = 250.0f;
    values[2] = 1.0f;
    values[3] = 4500.0f;
    ((int*)values)[1] = 0;
    *(int*)(self + 0x164) = 0x20;
    *(int*)(self + 0x1110) = 0x2080;
    D_0038AE98 = self;
}
