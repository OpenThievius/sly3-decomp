// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the filtered list cursor and flags use different registers.
struct FilterEntry { int pad, first, second, flags; char rest[8]; };
struct FilterList { char pad[0x48]; int count; FilterEntry* entries; };
extern FilterEntry* func_0023A168(void*, int, FilterEntry**);
FilterEntry* func_0023A380(FilterList* self, int mask, int key) {
    FilterEntry* selected[64];
    int count = 0;
    for (int i = 0; i < self->count; ++i) {
        FilterEntry* entry = self->entries + i;
        if ((entry->flags & mask) &&
            (entry->first == key || ((entry->flags & 1) && entry->second == key))) {
            selected[count++] = self->entries + i;
        }
    }
    if (!count) return 0;
    return func_0023A168(self, count, selected);
}
