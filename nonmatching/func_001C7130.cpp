// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research attempt; see docs/NONMATCHING_RESEARCH_INDEX.md.
extern int func_001C7068(int, int);
int func_001C7130(int unused, unsigned char* node, int value, int context) {
    int entry = 0;
    if (node) {
        if (*(int*)(node + 4) != *(int*)(node + 0x3C)) {
            entry = func_001C7068((int)node, 2);
            *(int*)(entry + 0x10) = context;
            *(unsigned char**)(entry + 8) = node;
            *(int*)(entry + 0xC) = value;
        }
    }
    return entry;
}
