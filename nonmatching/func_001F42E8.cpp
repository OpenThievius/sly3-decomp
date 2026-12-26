// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research attempt; see docs/NONMATCHING_RESEARCH_INDEX.md.
extern int D_00475480;
extern int func_001A9478(void*, int);
extern int func_001A9600(void*, int);
int func_001F42E8(unsigned char* self) {
    if (*(int*)(self + 0x180)) return 1;
    if (func_001A9478(&D_00475480, *(int*)(self + 0x130))) {
        if (func_001A9600(&D_00475480, *(int*)(self + 0x130))) return 0;
        return 1;
    }
    return 0;
}
