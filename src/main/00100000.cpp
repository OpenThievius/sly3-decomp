// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern void* func_0024B2B8(void*, s32, void*, void*, ...);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_0013BC80(void*);
extern void func_0013BCC0(void*);
extern void* func_0012AF00(void*, void*);
extern void func_001C8FB0(void*, s32);
extern void func_001C7EB0(void*);
extern void func_00241A98(void*);
extern void func_0023FE38(void*, s32);
extern void func_0023FEC0(void*, s32);
extern void func_0023FF30(void*);
extern void func_00240000(void*, s32);
extern void func_00240080(void*, s32);
extern s32 func_00240E10(void*, s32);
extern void func_00240DB0(void*);
extern void func_002412C8(void*, f32);
extern void func_00241338(void*, f32);
extern void* func_0012B270(void*, s32);
extern s32 func_002419F0(void*, s32);
extern s32 func_0023FAE8(void*, s32);
extern s32 func_0023FB68(void*, s32);
extern s32 func_00241EA8(void*, s32);
extern void* func_0012B768(void*, s32);
extern void func_0014B7A8(void*);
extern void func_0014B7D8(void*);
extern f32 func_001368E0(void*, s32);
extern void* func_0012B2B0(void*, f32);
extern s32 func_00138BA8(void*, s32);
extern void func_00137B00(void*);
extern void func_0028F978(void*, s32);
extern void func_00244C28(void*);
extern void func_00244C70(void*);
extern void func_00244CA8(void*, f32);
extern void func_00248740(void*);
extern s32 func_00248858(void*, s32);
extern f32 func_00246E40(void*, s32);
extern void func_00248EC0(void*);
extern void func_00248ED0(void*);
extern void func_00248EE0(void*);
extern void func_00248EF0(void*);
extern s32 func_00248130(void*, s32);
extern s32 func_002482F0(void*, s32);
extern f32 func_002483D8(void*);
extern void func_00248A10(void*, f32);
extern void func_00167D38(void*, s32);
extern void func_00166548(void*);
extern s32 func_001C8F20(void*, s32);
extern s32 func_001C8768(void*, s32);
extern void* func_0012B2F0(void*, s32);
extern void func_0013B808(void*, s32);
extern s32 func_002387A8(void*, s32);
extern void func_00256720(void*, s32);
extern void func_00256758(void*, s32);
extern void func_00256818(void*);
extern void func_00254288(void*, s32);
extern void func_00274660(void*);
struct Temp_100A00
{
    u8 pad0[0x10];
    s32 value;
    s32 result;
    u8 pad18[0x20 - 0x18];
};
struct Temp_101290
{
    u8 pad0[0x10];
    s32 value;
    f32 result;
    u8 pad18[0x20 - 0x18];
};

void* func_00100760(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 0x15;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0013B808(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_001007E8(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];

    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_0013BC80(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00100860(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];

    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_0013BCC0(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_001008D8(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012B2F0(&local, func_001C8768(a1, local.result) != 0);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00100A00(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 0x2002;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001C8FB0(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00100A88(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    void* object = *(void**)((u8*)a1 + 0x0C);
    s32 offset = *(s16*)((u8*)object + 0x40);
    object = *(void**)((u8*)object + 0x44);
    ((void (*)(void*))object)((u8*)a1 + offset);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00100B08(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];

    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_001C7EB0(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00100B80(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    void* object = *(void**)((u8*)a1 + 0x0C);
    s32 offset = *(s16*)((u8*)object + 0x48);
    object = *(void**)((u8*)object + 0x4C);
    ((void (*)(void*))object)((u8*)a1 + offset);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00100C00(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 0x2002;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012B2F0(&local, func_001C8F20(a1, local.result) != 0);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00100C80(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];

    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00241A98(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00100D90(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0023FE38(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00100E18(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0023FEC0(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00100EA0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];

    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_0023FF30(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00100F18(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00240000(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00100FA0(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00240080(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_001010D0(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 0x1011;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012B270(&local, func_00240E10(a1, local.result));
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00101150(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];

    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00240DB0(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00101290(void* a0, void* a1, s32, void* a3)
{
    Temp_101290 local;

    local.value = 1;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_002412C8(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00101318(void* a0, void* a1, s32, void* a3)
{
    Temp_101290 local;

    local.value = 1;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00241338(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_001014F0(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012B768(&local, func_002419F0(a1, local.result));
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00101570(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012B768(&local, func_0023FAE8(a1, local.result));
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_001015F0(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012B768(&local, func_0023FB68(a1, local.result));
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00101710(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012B768(&local, func_00241EA8(a1, local.result));
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00101928(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];

    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_0014B7A8(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_001019A0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];

    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_0014B7D8(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00101EC8(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012B2B0(&local, func_001368E0(a1, local.result));
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00101F48(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 5;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00138BA8(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00102090(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];

    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00137B00(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00102108(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 0;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0028F978(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00102188(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];

    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00244C28(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00102200(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];

    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00244C70(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00102278(void* a0, void* a1, s32, void* a3)
{
    Temp_101290 local;

    local.value = 1;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00244CA8(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00102500(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];

    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00248740(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00102578(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 0x10;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012B2F0(&local, func_00248858(a1, local.result) != 0);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_001025F8(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 0x10;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012B2B0(&local, func_00246E40(a1, local.result));
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00102678(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];

    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00248EC0(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_001026F0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];

    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00248ED0(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00102768(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];

    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00248EE0(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_001027E0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];

    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00248EF0(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00102858(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 0x13;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012B768(&local, func_00248130(a1, local.result));
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_001028D8(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 0x13;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_002482F0(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00102960(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];

    func_0024B2B8(local, 0, a3, 0);
    func_0012B2B0(local, func_002483D8(a1));
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_001029D0(void* a0, void* a1, s32, void* a3)
{
    Temp_101290 local;

    local.value = 1;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00248A10(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

struct Pair_00102B08 { u32 first, second; };
extern Pair_00102B08 D_0031E708;
extern void func_00248E98(void*, void*, float);
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void* func_0012AF00(void*, void*);
void* func_00102B08(void* self, void* context, s32, void* arg)
{
    u8 stack[0x40];
    *(Pair_00102B08*)stack = D_0031E708;
    func_0024B2B8(stack + 0x20, 2, arg, stack, stack + 0x30, stack + 0x10);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_00248E98(context, stack + 0x10, *(float*)(stack + 0x30));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

void* func_00102BC0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    void* object = *(void**)((u8*)a1 + 0x0C);
    s32 offset = *(s16*)((u8*)object + 0x1C0);
    object = *(void**)((u8*)object + 0x1C4);
    ((void (*)(void*))object)((u8*)a1 + offset);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00102C40(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    void* object = *(void**)((u8*)a1 + 0x0C);
    s32 offset = *(s16*)((u8*)object + 0x1C8);
    object = *(void**)((u8*)object + 0x1CC);
    ((void (*)(void*))object)((u8*)a1 + offset);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00102CC0(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 0x1004;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00167D38(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00102D48(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];

    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00166548(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00103108(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];

    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00274660(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00103438(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 7;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012B768(&local, func_002387A8((u8*)a1 + 0x29C, local.result));
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_001034B8(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00256720(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00103540(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00256758(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_001035C8(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];

    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00256818(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00103ED8(void* a0, void* a1, s32, void* a3)
{
    Temp_100A00 local;

    local.value = 7;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00254288(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

extern u8* func_00241E10(u8*, s32, s32);
struct Pair_101670 { u32 first, second; };
extern Pair_101670 D_0031E650;
void* func_00101670(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_101670*)stack = D_0031E650;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012B768(stack + 0x10, (s32)func_00241E10((u8*)context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24)));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

struct Pair_1032F0 { u32 first, second; };
extern Pair_1032F0 D_0031E738;
extern s32 func_00273F68(void*, s32, s32);
void* func_001032F0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_1032F0*)stack = D_0031E738;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012B270(stack + 0x10, func_00273F68(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24)));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
struct Pair_Record_00000 { u32 first, second; };
extern Pair_Record_00000 D_0031E5F0, D_0031E5F8, D_0031E618, D_0031E628, D_0031E630, D_0031E740, D_0031E780, D_0031E788;
extern void func_0013B590(void*, s32, s32);
extern void func_0013B5E8(void*, s32, s32);
extern void func_0013B750(void*, s32, s32);
extern void func_001C7A00(void*, s32, s32);
extern void func_00240E58(void*, s32, s32);
extern void func_0024DF00(void*, s32, s32);
extern void func_00254268(void*, s32, s32);
extern void func_002542A8(void*, s32, s32);

void* func_0012AF00(void*, void*);
void* func_001002A8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_00000*)stack = D_0031E5F0;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_0013B590(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_00100350(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_00000*)stack = D_0031E5F8;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_0013B5E8(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_00100610(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_00000*)stack = D_0031E618;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_0013B750(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_00100958(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_00000*)stack = D_0031E628;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_001C7A00(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_00101028(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_00000*)stack = D_0031E630;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00240E58(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_00103390(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_00000*)stack = D_0031E740;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_0024DF00(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_00103E30(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_00000*)stack = D_0031E780;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00254268(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_00103F60(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_00000*)stack = D_0031E788;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_002542A8(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

typedef unsigned int Quad_001006B8 __attribute__((mode(TI)));
extern Pair_Record_00000 D_0031E620;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_0013B7A8(void*, s32, Quad_001006B8);
extern void* func_0012AF00(void*, void*);
void* func_001006B8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x40];
    *(Pair_Record_00000*)stack = D_0031E620;
    func_0024B2B8(stack + 0x20, 2, arg, stack, stack + 0x30, stack + 0x10);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_0013B7A8(context, *(s32*)(stack + 0x30), *(Quad_001006B8*)(stack + 0x10));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

struct Triple_Record_00100000 { u32 first, second, third; };

extern Pair_Record_00000 D_0031E6E8;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern s32 func_002485D8(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
extern void func_0012BC20(void*);
void* func_001023A8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_00000*)stack = D_0031E6E8;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012B768(stack + 0x10, func_002485D8(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), 0));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_00100000 D_0031E6F0;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern s32 func_002485D8(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
extern void func_0012BC20(void*);
void* func_00102450(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_00100000*)stack = D_0031E6F0;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012B768(stack + 0x10, func_002485D8(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28)));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Pair_Record_00000 D_0031E600;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_0013B640(void*, s32, float);
extern void* func_0012AF00(void*, void*);
void* func_001003F8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_00000*)stack = D_0031E600;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_0013B640(context, *(s32*)(stack + 0x20), *(float*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Pair_Record_00000 D_0031E648;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_002417F8(void*, float, float);
extern void* func_0012AF00(void*, void*);
void* func_001013A0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_00000*)stack = D_0031E648;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_002417F8(context, *(float*)(stack + 0x20), *(float*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Pair_Record_00000 D_0031E648;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00241890(void*, float, float);
extern void* func_0012AF00(void*, void*);
void* func_00101448(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_00000*)stack = D_0031E648;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00241890(context, *(float*)(stack + 0x20), *(float*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Pair_Record_00000 D_0031E648;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00237DD8(void*, float, float);
extern void* func_0012AF00(void*, void*);
void* func_00101A18(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_00000*)stack = D_0031E648;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00237DD8(context, *(float*)(stack + 0x20), *(float*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Pair_Record_00000 D_0031E648;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00245100(void*, float, float);
extern void* func_0012AF00(void*, void*);
void* func_00102300(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_00000*)stack = D_0031E648;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00245100(context, *(float*)(stack + 0x20), *(float*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Pair_Record_00000 D_0031E700;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00248A78(void*, s32, s32, float);
extern void* func_0012AF00(void*, void*);
void* func_00102A58(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_00000*)stack = D_0031E700;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00248A78(context, *(s32*)(stack + 0x20), 0, *(float*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Pair_Record_00000 D_0031E608;
extern void func_0013B690(void*, s32, void*);
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void* func_0012AF00(void*, void*);
void* func_001004A0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x40];
    *(Pair_Record_00000*)stack = D_0031E608;
    func_0024B2B8(stack + 0x20, 2, arg, stack, stack + 0x30, stack + 0x10);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_0013B690(context, *(s32*)(stack + 0x30), stack + 0x10);
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

extern Pair_Record_00000 D_0031E610;
extern void func_0013B6F0(void*, s32, void*);
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void* func_0012AF00(void*, void*);
void* func_00100558(void* self, void* context, s32, void* arg)
{
    u8 stack[0x40];
    *(Pair_Record_00000*)stack = D_0031E610;
    func_0024B2B8(stack + 0x20, 2, arg, stack, stack + 0x30, stack + 0x10);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_0013B6F0(context, *(s32*)(stack + 0x30), stack + 0x10);
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

extern Pair_Record_00000 D_0031E658;
extern void func_00241B18(void*, s32, void*);
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void* func_0012AF00(void*, void*);
void* func_00101790(void* self, void* context, s32, void* arg)
{
    u8 stack[0x40];
    *(Pair_Record_00000*)stack = D_0031E658;
    func_0024B2B8(stack + 0x20, 2, arg, stack, stack + 0x30, stack + 0x10);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_00241B18(context, *(s32*)(stack + 0x30), stack + 0x10);
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

typedef long long Quad_00102FF8 __attribute__((vector_size(16)));
extern long long func_00167838(void*, Quad_00102FF8);
extern void* func_0012B470(void*, Quad_00102FF8);
extern void func_0024B2B8(void*, s32, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void* func_0012AF00(void*, void*);
void* func_00102FF8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(s32*)(stack + 0x20) = 2;
    func_0024B2B8(stack + 0x10, 1, arg, stack + 0x20, stack);
    func_0012B470(stack + 0x10, (Quad_00102FF8)func_00167838(context, *(Quad_00102FF8*)stack));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

typedef long long Quad_00103080 __attribute__((vector_size(16)));
extern long long func_001678C8(void*, Quad_00103080);
extern void* func_0012B470(void*, Quad_00103080);
extern void func_0024B2B8(void*, s32, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void* func_0012AF00(void*, void*);
void* func_00103080(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(s32*)(stack + 0x20) = 2;
    func_0024B2B8(stack + 0x10, 1, arg, stack + 0x20, stack);
    func_0012B470(stack + 0x10, (Quad_00103080)func_001678C8(context, *(Quad_00103080*)stack));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_00100000 D_0031E770;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00253810(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_001039E0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_00100000*)stack = D_0031E770;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00253810(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_00100000 D_0031E770;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00253830(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_00103A98(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_00100000*)stack = D_0031E770;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00253830(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_00100000 D_0031E770;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00253850(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_00103B50(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_00100000*)stack = D_0031E770;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00253850(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_00100000 D_0031E770;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00253830(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_00103C08(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_00100000*)stack = D_0031E770;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00253830(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_00100000 D_0031E770;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_002537D0(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_00103CC0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_00100000*)stack = D_0031E770;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_002537D0(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_00100000 D_0031E770;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_002537F0(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_00103D78(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_00100000*)stack = D_0031E770;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_002537F0(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

struct Triple_Record_0010C000 { u32 words[3]; };
extern Triple_Record_0010C000 D_0031E6B0;
extern void func_00136DB8(void*, float, float, s32);

void* func_00101D38(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_0010C000*)stack = D_0031E6B0;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00136DB8(context, *(float*)(stack + 0x20), *(float*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_0010C000 D_0031E6D8;
extern void func_00137D08(void*, s32, s32, float, float);

void* func_00101FD0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_0010C000*)stack = D_0031E6D8;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00137D08(context, *(s32*)(stack + 0x20), 0, *(float*)(stack + 0x24), *(float*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_0010C000 D_0031E728;
extern void func_00273E48(void*, s32, s32, s32);

void* func_00103180(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_0010C000*)stack = D_0031E728;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00273E48(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern void func_00273ED0(void*, s32, s32, s32);

void* func_00103238(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_0010C000*)stack = D_0031E728;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00273ED0(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

struct Record_5_00100000 { u32 words[5]; };
extern Record_5_00100000 D_0031E660;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*, void*, void*);
extern void func_0014B6E8(void*, s32, s32, float, float, s32);

void* func_00101848(void* self, void* context, s32, void* arg)
{
    u8 stack[0x50];
    *(Record_5_00100000*)stack = D_0031E660;
    func_0024B2B8(stack + 0x20, 5, arg, stack, stack + 0x30, stack + 0x34, stack + 0x38, stack + 0x3C, stack + 0x40);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_0014B6E8(context, *(s32*)(stack + 0x30), *(s32*)(stack + 0x34), *(float*)(stack + 0x38), *(float*)(stack + 0x3C), *(s32*)(stack + 0x40));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

struct Record_6_00100000 { u32 words[6]; };
extern Record_6_00100000 D_0031E678;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*, void*, void*, void*);
extern void func_00131358(void*, s32, s32, s32, float, float, float);

void* func_00101AC0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x50];
    *(Record_6_00100000*)stack = D_0031E678;
    func_0024B2B8(stack + 0x20, 6, arg, stack, stack + 0x30, stack + 0x34, stack + 0x38, stack + 0x3C, stack + 0x40, stack + 0x44);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_00131358(context, *(s32*)(stack + 0x30), *(s32*)(stack + 0x34), *(s32*)(stack + 0x38), *(float*)(stack + 0x3C), *(float*)(stack + 0x40), *(float*)(stack + 0x44));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

struct Record_3_00100000 { u32 words[3]; };
extern Record_3_00100000 D_0031E748;
extern void func_00253468(void*, void*, s32, s32);

void* func_00103640(void* self, void* context, s32, void* arg)
{
    u8 stack[0x40];
    *(Record_3_00100000*)stack = D_0031E748;
    *(s16*)(stack + 0x10) = -1;
    func_0024B2B8(stack + 0x20, 3, arg, stack, stack + 0x10, stack + 0x30, stack + 0x34);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_00253468(context, stack + 0x10, *(s32*)(stack + 0x30), *(s32*)(stack + 0x34));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    func_0012BC20(stack + 0x10);
    return self;
}

extern void func_002534C0(void*, void*, s32, s32);

void* func_00103718(void* self, void* context, s32, void* arg)
{
    u8 stack[0x40];
    *(Record_3_00100000*)stack = D_0031E748;
    *(s16*)(stack + 0x10) = -1;
    func_0024B2B8(stack + 0x20, 3, arg, stack, stack + 0x10, stack + 0x30, stack + 0x34);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_002534C0(context, stack + 0x10, *(s32*)(stack + 0x30), *(s32*)(stack + 0x34));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Record_5_00100000 D_0031E758;
extern void func_00253540(void*, void*, s32, s32, s32, s32);

void* func_001037F0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x50];
    *(Record_5_00100000*)stack = D_0031E758;
    *(s16*)(stack + 0x20) = -1;
    func_0024B2B8(stack + 0x30, 5, arg, stack, stack + 0x20, stack + 0x40, stack + 0x44, stack + 0x48, stack + 0x4C);
    func_0012BC20(stack + 0x30);
    func_0012BDD8(stack + 0x30, 0x22);
    func_00253540(context, stack + 0x20, *(s32*)(stack + 0x40), *(s32*)(stack + 0x44), *(s32*)(stack + 0x48), *(s32*)(stack + 0x4C));
    func_0012AF00(self, stack + 0x30);
    func_0012BC20(stack + 0x30);
    func_0012BC20(stack + 0x20);
    return self;
}

extern void func_002535F0(void*, void*, s32, s32, s32, s32);

void* func_001038E8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x50];
    *(Record_5_00100000*)stack = D_0031E758;
    *(s16*)(stack + 0x20) = -1;
    func_0024B2B8(stack + 0x30, 5, arg, stack, stack + 0x20, stack + 0x40, stack + 0x44, stack + 0x48, stack + 0x4C);
    func_0012BC20(stack + 0x30);
    func_0012BDD8(stack + 0x30, 0x22);
    func_002535F0(context, stack + 0x20, *(s32*)(stack + 0x40), *(s32*)(stack + 0x44), *(s32*)(stack + 0x48), *(s32*)(stack + 0x4C));
    func_0012AF00(self, stack + 0x30);
    func_0012BC20(stack + 0x30);
    func_0012BC20(stack + 0x20);
    return self;
}

struct Record_4_00100000 { u32 words[4]; };
extern Record_4_00100000 D_0031E690;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*, void*);
extern void func_001313B8(void*, s32, s32, s32, float);

void* func_00101BB0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Record_4_00100000*)stack = D_0031E690;
    func_0024B2B8(stack + 0x10, 4, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28, stack + 0x2C);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_001313B8(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28), *(float*)(stack + 0x2C));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Record_4_00100000 D_0031E710;
extern void func_00167BF0(void*, s32, s32, s32, s32);

void* func_00102DC0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Record_4_00100000*)stack = D_0031E710;
    func_0024B2B8(stack + 0x10, 4, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28, stack + 0x2C);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00167BF0(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28), *(s32*)(stack + 0x2C));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern void func_00167AB0(void*, s32, s32, s32, s32);

void* func_00102E88(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Record_4_00100000*)stack = D_0031E710;
    func_0024B2B8(stack + 0x10, 4, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28, stack + 0x2C);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00167AB0(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28), *(s32*)(stack + 0x2C));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}


void* func_0010A598(void* out, u8* object, s32, void* arg)
{
    Temp_100A00 local;
    local.value = 0x1011;
    func_0024B2B8(&local, 1, arg, &local.value, &local.result);
    typedef s32 (*Call)(u8*, s32);
    s32 result = (*(Call*)(*(u8**)(object + 12) + 0x284))(object + *(s16*)(*(u8**)(object + 12) + 0x280), local.result);
    func_0012B2F0(&local, result != 0);
    func_0012AF00(out, &local);
    func_0012BC20(&local);
    return out;
}


void* func_0010B4C8(void* out, u8* object, s32, void* arg)
{
    Temp_100A00 local;
    local.value = 5;
    func_0024B2B8(&local, 1, arg, &local.value, &local.result);
    func_0012B2F0(&local, (*(s32*)(*(u8**)(*(u8**)(object + 0x20) + 0x134) + 0x18) & local.result) != 0);
    func_0012AF00(out, &local);
    func_0012BC20(&local);
    return out;
}

extern Record_4_00100000 D_0031E638;
extern void func_00241100(void*, s32, s32, s32, void*);
void* func_001011C8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Record_4_00100000*)stack = D_0031E638;
    func_0024B2B8(stack + 0x10, 4, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28, stack + 0x2C);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00241100(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28), (void*)(s64)*(s32*)(stack + 0x2C));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

struct Record_00101C78 { u32 words[4]; };
extern Record_00101C78 D_0031E6A0;
extern s32 func_00137428(void*, s32, float, float, s32);
void* func_00101C78(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Record_00101C78*)stack = D_0031E6A0;
    func_0024B2B8(stack + 0x10, 4, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28, stack + 0x2C);


    func_0012B768(stack + 0x10, func_00137428(context, *(s32*)(stack + 0x20), *(float*)(stack + 0x24), *(float*)(stack + 0x28), *(s32*)(stack + 0x2C)));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

struct Record { u32 words[5]; };
extern Record D_0031E6C0;
extern s32 func_00137568(void*, s32, s32, float, float, s32);
void* func_00101DF0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x50];
    *(Record*)stack = D_0031E6C0;
    func_0024B2B8(stack + 0x20, 5, arg, stack, stack + 0x30, stack + 0x34, stack + 0x38, stack + 0x3C, stack + 0x40);
    func_0012B768(stack + 0x20, func_00137568(context, *(s32*)(stack + 0x30), *(s32*)(stack + 0x34), *(float*)(stack + 0x38), *(float*)(stack + 0x3C), *(s32*)(stack + 0x40)));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}
