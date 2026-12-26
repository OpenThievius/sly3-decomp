// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research; see docs/NONMATCHING_RESEARCH_INDEX.md.
extern int func_00254F80(void*);
extern void func_0028F068(void*, int, int);
extern int func_00131850(void*, int, void*);
int func_00131C98(unsigned char* self, int mode, unsigned char* event)
{
    if (mode == 10) {
        void* p = *(void**)(self + 0x40);
        if (p && func_00254F80(p) == *(int*)event) {
            switch (*(int*)(event + 8)) {
            case 0x44: {
                unsigned char* state = *(unsigned char**)(self + 0x10);
                *(int*)(state + 0x1b8) = 1;
                func_0028F068(state, *(int*)(state + 0x4c), 2);
                return 1;
            }
            case 0x45: {
                unsigned char* state = *(unsigned char**)(self + 0x10);
                *(int*)(state + 0x1b8) = *(int*)(self + 0x44);
                if (!*(void**)(self + 0x38))
                    func_0028F068(state, *(int*)(state + 0x4c), 1);
                return 1;
            }
            }
        }
    }
    return func_00131850(self, mode, event);
}
