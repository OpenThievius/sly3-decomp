// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the weight accumulation loop schedules differently.
extern float func_0011E940(float, float);
struct WeightedEntry { char pad[0x14]; float weight; };
WeightedEntry* func_0023A168(void*, int count, WeightedEntry** entries) {
    float total = 0.0f;
    WeightedEntry** cursor = entries;
    int remaining = count;
    if (remaining > 0) do {
        total += (*cursor)->weight;
        ++cursor;
    } while (--remaining != 0);
    total = func_0011E940(0.0f, total);
    for (int i = 0; i < count; ++i) {
        WeightedEntry* entry = entries[i];
        total -= entry->weight;
        if (total <= 0.0f) return entry;
    }
    return 0;
}
