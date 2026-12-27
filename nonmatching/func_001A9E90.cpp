// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research attempt; see docs/NONMATCHING_RESEARCH_INDEX.md.
int func_001A9E90(int v) {
    int r = -1;
    if (v == 16) r = 5;
    else if (v < 17) {
        if (v == 2) r = 8;
        else if (v < 3) { if (v == 1) r = 10; }
        else if (v == 4) r = 9;
        else if (v == 8) r = 7;
    } else if (v == 128) r = 6;
    else if (v < 129) {
        if (v == 32) r = 4;
        else if (v == 64) r = 3;
    } else if (v == 512) r = 12;
    else if (v == 1024) r = 11;
    return r;
}
