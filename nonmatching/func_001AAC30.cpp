// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research attempt; see docs/NONMATCHING_RESEARCH_INDEX.md.
extern int func_001530F8(void*);
int func_001AAC30(unsigned char* self) {
    int result = func_001530F8(self);
    if (result == -1) {
        int state = *(int*)(self + 0x19E0);
        if (state == 2) result = 1;
        else if (state < 2) result = -1;
        else if (state < 8) {
            if (state < 6) result = -1;
            else result = 1;
        } else result = -1;
    }
    return result;
}
