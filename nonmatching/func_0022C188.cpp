// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research attempt; see docs/NONMATCHING_RESEARCH_INDEX.md.
extern void func_00152218(unsigned char*);
extern void func_00258930(void*, void*, int);
extern int D_0046FF30;
void func_0022C188(unsigned char* self) {
    func_00152218(self);
    *(int*)(self + 0x1470) = -1;
    *(int*)(self + 0x1114) = 0x93;
    func_00258930(self + 0x1480, self, 0x93);
    func_00258930(self + 0x1530, self, *(int*)(self + 0x1114));
    *(int*)(self + 0x164) = 8;
    *(int*)(self + 0x1110) = 0x3080;
    *(float*)(self + 0x1158) = 90.0f;
    *(float*)(self + 0x1170) = -100.0f;
    *(float*)(self + 0x1174) = 100.0f;
    *(float*)(self + 0x1178) = 50.0f;
    *(float*)(self + 0x117C) = -10.0f;
    *(float*)(self + 0x1180) = 250.0f;
    unsigned char* p = self + 0x1180;
    *(int*)(p + 0x4) = 0;
    *(float*)(p + 0x8) = 1.0f;
    *(float*)(p + 0xC) = 4500.0f;
    D_0046FF30 = (int)self;
}
