// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research; see docs/NONMATCHING_RESEARCH_INDEX.md.
extern void func_0028FD70(void*);
extern void func_0015BDF8(void*);
void func_0015CB98(unsigned char* self)
{
    func_0028FD70(self);
    unsigned char* part = self + 0x210;
    func_0015BDF8(self + 0x120);
    unsigned char* t = *(unsigned char**)(part + 0x14);
    typedef unsigned char* (*Fn)(unsigned char*);
    unsigned char* r = (*(Fn*)(t + 0xc))(part + *(short*)(t + 8));
    *(unsigned long*)(r + 0x28) |= (0x8000UL << 45);
    *(float*)(self + 0x210) = 1250.0f;
    *(int*)(part + 0x18) = -1;
    t = *(unsigned char**)(part + 0x14);
    unsigned char* r2 = (*(Fn*)(t + 0xc))(part + *(short*)(t + 8));
    int f = *(int*)(r2 + 0x3c);
    if (!(f & 1)) *(int*)f &= -0x41;
    else *(int*)(r2 + 0x3c) = f & -0x41;
    *(unsigned long*)(self + 0x28) &= 0xEFFFFFFFFFFFFFFFUL;
    f = *(int*)(self + 0x3c);
    if (!(f & 1)) *(int*)f &= -3;
    else *(int*)(self + 0x3c) = f & -3;
}
