// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: both regions differ in 9 of 28 words around pointer and store scheduling.
extern void func_001C7340(unsigned char*);
extern float D_00325B84;
struct Triple_002126C8 { int a, b, c; void tail() { c = 0; b = 0; } };
struct Mixed_002126C8 { int a; float b; int c; void tail() { b = 1.0f; c = 0; } };
void func_002126C8(unsigned char* self)
{
    func_001C7340(self);
    float value = D_00325B84;
    Triple_002126C8* first = (Triple_002126C8*)(self + 0x60);
    first->a = 0;
    first->tail();
    *(int*)(self + 0x70) = 0;
    *(float*)(self + 0x74) = value;
    Mixed_002126C8* second = (Mixed_002126C8*)(self + 0x80);
    second->a = 0;
    second->tail();
    *(int*)(self + 0x90) = 0;
    *(float*)(self + 0x94) = value;
    *(float*)(self + 0xA0) = 0.5f;
}
