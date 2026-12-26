// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research; see docs/NONMATCHING_RESEARCH_INDEX.md.
extern void func_0024AEF8(void*, int, int, void*);
struct Entry_5C420 { int value; int enabled; };
struct Source_5C420 { char pad[0x18]; int count; Entry_5C420 entries[1]; };
void* func_0015C420(void* self, Source_5C420* source)
{
    int values[8];
    int written = 0;
    if (source->count > 0) {
        Entry_5C420* entry = source->entries;
        int* dest = values;
        int i = 0;
        do {
            if (entry->enabled) {
                *dest++ = entry->value;
                ++written;
            }
            ++i;
            ++entry;
        } while (i < source->count);
    }
    func_0024AEF8(self, written, 0x2002, values);
    return self;
}
