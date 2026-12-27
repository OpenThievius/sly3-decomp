// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research attempt; see docs/NONMATCHING_RESEARCH_INDEX.md.
typedef long long Quad_179E58 __attribute__((vector_size(16)));
struct Pack_179E58 { int first, second; float x, y; Quad_179E58 a, b; };
void func_00179E58(unsigned char* self, int first, int second, float x, float y, Quad_179E58 a, Quad_179E58 b) {
    Pack_179E58 pack;
    pack.first = first;
    pack.second = second;
    pack.x = x;
    pack.y = y;
    pack.a = a;
    pack.b = b;
    unsigned char* table = *(unsigned char**)(self + 0xC);
    typedef void (*Call)(void*, void*);
    (*(Call*)(table + 0x1BC))(self + *(short*)(table + 0x1B8), &pack);
}
