// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research attempt; see docs/NONMATCHING_RESEARCH_INDEX.md.
extern void func_00238AE8(void*);
extern unsigned char* func_00238690(void*, int);
extern float D_0036BB98;
void func_001A5038(unsigned char* self, int state) {
    if (state != *(int*)(self + 0x30)) {
        int one = 1;
        func_00238AE8(self + 0x18);
        *(int*)(self + 0x30) = state;
        *(float*)(self + 0x34) = D_0036BB98;
        unsigned char* entry;
        if (state == one) {
            entry = func_00238690(*(unsigned char**)(self + 0x10) + 0x29C, 0xD2);
        } else if (state < 2) {
            if (state != 0) return;
            entry = func_00238690(*(unsigned char**)(self + 0x10) + 0x29C, 0xCA);
        } else {
            if (state != 2) return;
            entry = func_00238690(*(unsigned char**)(self + 0x10) + 0x29C, 0xCA);
            *(int*)(entry + 0x3C) = one;
            unsigned char* table = *(unsigned char**)(entry + 0xC);
            typedef void (*Call)(void*);
            (*(Call*)(table + 0x44))(entry + *(short*)(table + 0x40));
            return;
        }
        *(int*)(entry + 0x40) = one;
        *(int*)(entry + 0x30) = *(int*)(self + 0x40);
        unsigned char* table = *(unsigned char**)(entry + 0xC);
        typedef void (*Call)(void*);
        (*(Call*)(table + 0x44))(entry + *(short*)(table + 0x40));
    }
}
