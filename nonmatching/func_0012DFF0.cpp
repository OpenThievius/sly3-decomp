// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research attempt; see docs/NONMATCHING_RESEARCH_INDEX.md.
extern float D_0036B168[];
void func_0012DFF0(short* src, float* out, int* extra) {
    if (out) {
        float scale = D_0036B168[src[2]];
        out[0] = src[3] * scale;
        out[1] = src[4] * scale;
        out[2] = src[5] * scale;
        if (extra) {
            extra[0] = 0;
            extra[1] = 0;
            extra[2] = 0;
        }
    }
}
