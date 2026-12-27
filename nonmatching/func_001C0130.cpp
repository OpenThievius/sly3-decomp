// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research; see docs/NONMATCHING_RESEARCH_INDEX.md.
extern unsigned char D_00475480[];
extern int func_0017E208(void*, int, int, int, int, void*);
void func_001C0130()
{
    unsigned char* items[16];
    int count = func_0017E208(D_00475480, 5, 0x33, 0, 0x10, items);
    unsigned char** current = items;
    for (; count > 0; --count, ++current) {
        unsigned char* item = *current;
        unsigned char* table = *(unsigned char**)(item + 0xc);
        typedef void (*Fn)(void*);
        (*(Fn*)(table + 0x3b4))(item + *(short*)(table + 0x3b0));
    }
}
