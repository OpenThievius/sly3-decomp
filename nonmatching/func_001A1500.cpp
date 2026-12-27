// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research; see docs/NONMATCHING_RESEARCH_INDEX.md.
extern void func_001C7DC8(void*);
extern void func_00273E48(void*, int, int, int);
int func_001A1500(unsigned char* self)
{
    func_001C7DC8(self);
    void* p = *(void**)(self + 0xd0);
    if (p) func_00273E48(p, 0, 0, 0);
    if (*(float*)(self + 0xf8) != 1250.0f) return 0;
    *(float*)(self + 0xf8) = 1250.0f;
    return 1;
}
