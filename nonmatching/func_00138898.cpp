// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research; see docs/NONMATCHING_RESEARCH_INDEX.md.
extern void func_0013BE38(void*, int, void*);
void func_00138898(unsigned char* self, int a, void* b)
{
    typedef void (*Fn)(void*);
    unsigned char* table = *(unsigned char**)(self + 0xc);
    (*(Fn*)(table + 0xc))(self + *(short*)(table + 8));
    unsigned char* child = *(unsigned char**)(self + 0x18);
    if (child) {
        table = *(unsigned char**)(child + 0xc);
        typedef void (*Call)(void*, int, void*);
        (*(Call*)(table + 0x2c))(child + *(short*)(table + 0x28), a, b);
    }
    func_0013BE38(self, a, b);
    table = *(unsigned char**)(self + 0xc);
    (*(Fn*)(table + 0x14))(self + *(short*)(table + 0x10));
}
