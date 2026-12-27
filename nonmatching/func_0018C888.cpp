// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research; see docs/NONMATCHING_RESEARCH_INDEX.md.
void func_0018C888(unsigned char* self, unsigned int a, unsigned long b, unsigned int c, unsigned long d, unsigned int e)
{
    typedef void (*Fn)(unsigned char*, int);
    unsigned char* table = *(unsigned char**)(self + 0x18);
    (*(Fn*)(table + 0xc))(self + *(short*)(table + 8), 0);
    unsigned char* p = *(unsigned char**)(self + 0xc);
    unsigned long word = ((((unsigned long)e << 15) | b) |
        (((unsigned long)a << 47) | (1UL << 46))) | ((unsigned long)c << 60);
    *(unsigned char**)(self + 0xc) = p + 16;
    *(unsigned long*)(p + 8) = d;
    *(unsigned long*)p = word;
}
