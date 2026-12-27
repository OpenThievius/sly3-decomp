// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research attempt; see docs/NONMATCHING_RESEARCH_INDEX.md.
extern void func_001F3B50(unsigned char*);
void func_001E8C70(unsigned char* self) {
    func_001F3B50(self);
    int flags = *(int*)(self + 0x3C);
    *(float*)(self + 0x1AC) = -1.0f;
    *(float*)(self + 0x1B0) = 1.0f;
    *(float*)(self + 0x1B8) = 2.5f;
    *(float*)(self + 0x1A4) = -1.0f;
    *(float*)(self + 0x1A8) = 1.0f;
    *(int*)(self + 0x194) = -1;
    if (!(flags & 1)) *(int*)flags |= 2;
    else *(int*)(self + 0x3C) = flags | 2;
}
