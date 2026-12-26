// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research; see docs/NONMATCHING_RESEARCH_INDEX.md.
extern void func_001C7A00(void*, int, int);
extern void func_00151B60(void*, int);
void func_00151C00(unsigned char* self, int count, unsigned char** items)
{
    if (count <= 0) return;
    unsigned int remaining = count;
    do {
            unsigned char* item = *items;
            func_001C7A00(item, 0, 0);
            func_00151B60(item, *(int*)(self + 4));
            int value = *(int*)(self + 8);
            if (value != -1) {
                unsigned char* table = *(unsigned char**)(item + 0xc);
                typedef void (*Fn)(void*, int, int);
                (*(Fn*)(table + 0xdc))(item + *(short*)(table + 0xd8), value, 1);
            }
        ++items;
    } while (--remaining);
}
