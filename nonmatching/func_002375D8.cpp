// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: phase update differs in four floating-point words.
extern int func_0011AEF8(void*);
extern float func_0011E940(float,float);
extern void func_00237220(void*,int);
extern float D_0036BB9C;
void func_002375D8(char* self) {
    if (func_0011AEF8(self + 0x38)) return;
    if (*(int*)(self + 0x1c) < 2) return;
    if (*(float*)(self + 0x6c) > 0.0f) {
        *(float*)(self + 0x6c) -= D_0036BB9C;
    } else {
        float phase = *(float*)(self + 0x64);
        float dt = D_0036BB9C;
        float speed = *(float*)(self + 0x60);
        *(float*)(self + 0x64) = speed * dt + phase;
        if ((float)*(int*)(self + 0x1c) <= *(float*)(self + 0x64)) {
            *(float*)(self + 0x64) -= (float)*(int*)(self + 0x1c);
            *(float*)(self + 0x60) = -*(float*)(self + 0x60);
        }
        if (*(float*)(self + 0x64) < 0.0f) {
            *(float*)(self + 0x64) = 0.0f;
            float range = func_0011E940(*(float*)(self + 0x50), *(float*)(self + 0x54));
            *(float*)(self + 0x60) = (float)(*(int*)(self + 0x1c) * 2) / range;
            float other = func_0011E940(*(float*)(self + 0x58), *(float*)(self + 0x5c));
            *(float*)(self + 0x68) = other;
            *(float*)(self + 0x6c) = other;
        }
        func_00237220(self, (int)*(float*)(self + 0x64));
    }
}
