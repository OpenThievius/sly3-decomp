// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research attempt; see docs/NONMATCHING_RESEARCH_INDEX.md.
extern unsigned char D_0036E740[];
extern int func_001F4B30(void*);
extern void func_001C7A00(void*, int, int);
void func_001F49C8(unsigned char* self, int index) {
    if (*(int*)(self + 0x4F6C) > 0) {
        int i = 0;
        do {
            unsigned char* entry = ((unsigned char**)(self + 0x4F70))[i];
            unsigned char* object = *(unsigned char**)(entry + 0xD4);
            **(int**)(object + 8) = func_001F4B30(D_0036E740 + index * 0x11C0);
            int value = func_001F4B30(D_0036E740 + index * 0x11C0);
            func_001C7A00(entry, value, 0);
            ++i;
        } while (i < *(int*)(self + 0x4F6C));
    }
}
