// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: byte swap and return address scheduling differ.
extern int func_002715F8(char*);
extern int func_00238220(int);
unsigned short* func_00238308(char* src, unsigned short* dst) {
    int count = func_002715F8(src);
    int i;
    for (i = 0; i < count; ++i) {
        unsigned int value = func_00238220((unsigned char)src[i]);
        unsigned int high = (value >> 8) & 255;
        unsigned int low = value & 255;
        dst[i] = high | (low << 8);
    }
    unsigned short* end = dst + i;
    *end = 0;
    return end;
}
