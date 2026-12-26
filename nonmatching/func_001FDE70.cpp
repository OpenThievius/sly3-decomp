// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research attempt; see docs/NONMATCHING_RESEARCH_INDEX.md.
extern void func_001FCCE8(void*);
extern void* func_001D24D0(void*, int);
extern int D_00361418;
extern int D_00347F38;
struct Data_1FDE70 { char pad[32]; float value; int first; int second; };
struct State_1FDE70 { char pad[20]; Data_1FDE70* data; int table; void* alloc; };
State_1FDE70* func_001FDE70(State_1FDE70* self) {
    func_001FCCE8(self);
    self->table = (int)&D_00361418;
    int request[2];
    request[1] = 0x10;
    request[0] = 0x24;
    self->alloc = func_001D24D0(request, (int)&D_00347F38);
    Data_1FDE70* data = self->data;
    data->value = 1.0f;
    data->second = 0;
    data->first = 0;
    return self;
}
