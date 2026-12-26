// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research attempt; see docs/NONMATCHING_RESEARCH_INDEX.md.
extern void func_0023A640(unsigned char*);
extern void func_0023A428(unsigned char*, int);
void func_0023A718(unsigned char* self, int mode, int value) {
    if (mode == 4 && value == *(int*)(self + 0x30)) {
        unsigned char* saved = self;
        unsigned char* table = *(unsigned char**)(self + 0xC);
        typedef void (*Call)(unsigned char*);
        ((Call)*(void**)(table + 0xC))(self + *(short*)(table + 8));
        func_0023A640(self);
        func_0023A428(self, 0);
        table = *(unsigned char**)(saved + 0xC);
        ((Call)*(void**)(table + 0x14))(saved + *(short*)(table + 0x10));
    }
}
