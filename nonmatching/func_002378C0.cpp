// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: mode dispatch and floating register scheduling differ.
extern float func_0011E940(float, float);
extern float D_0036BB98;
void func_002378C0(char* self, int mode) {
    if (mode != *(int*)(self + 0x64)) {
        if (mode == 0) {
            int count = *(int*)(self + 0x1c);
            float fraction = *(float*)(self + 0x78);
            float zero = 0.0f;
            *(float*)(self + 0x70) = ((float)(count * 2) * (1.0f - fraction)) / *(float*)(self + 0x50);
            *(float*)(self + 0x74) = (float)(count - 1) * fraction;
            float end = func_0011E940(zero, *(float*)(self + 0x58));
            if (end < *(float*)(self + 0x5c))
                *(float*)(self + 0x6c) = zero;
            else
                *(float*)(self + 0x6c) = func_0011E940(*(float*)(self + 0x54), *(float*)(self + 0x58));
        } else if (mode == 2) {
            int last = *(int*)(self + 0x1c) - 1;
            if ((int)*(float*)(self + 0x74) != last)
                *(float*)(self + 0x74) = (float)last;
        }
        *(int*)(self + 0x64) = mode;
        *(float*)(self + 0x68) = D_0036BB98;
    }
}
