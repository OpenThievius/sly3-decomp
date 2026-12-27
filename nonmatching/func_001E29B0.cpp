// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research; see docs/NONMATCHING_RESEARCH_INDEX.md.
extern void func_00136908(void*, void*, float, float, int, int);
void func_001E29B0(unsigned char* self)
{
    unsigned char* child = *(unsigned char**)(self + 0x1ab8);
    if ((long)(int)child[0x2f] & 1) return;
    {
        unsigned char* table = *(unsigned char**)(child + 0xc);
        typedef void (*Fn)(void*);
        (*(Fn*)(table + 0x114))(child + *(short*)(table + 0x110));
        func_00136908(*(void**)(self + 0x1abc), *(void**)(self + 0x1ab8), 0.0f, 1.0f, 0, 0);
    }
}
