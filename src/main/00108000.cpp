// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern void* func_0024B2B8(void*, s32, void*, void*, ...);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void* func_0012AF00(void*, void*);
extern s32 func_00197368(void*, s32);
extern s32 func_00197488(void*, s32);
extern s32 func_001974A8(void*, s32);
extern s32 func_001974C8(void*, s32);
extern void func_001974E8(void*);
extern void func_00197508(void*);
extern s32 func_001975E8(void*, s32);
extern s32 func_00197608(void*, s32);
extern s32 func_00225EE8(void*, s32);
extern void func_00226010(void*);
extern void func_00226050(void*);
extern void func_002261A0(void*, s32);
extern s32 func_002261F0(void*, s32);
extern s32 func_00226270(void*, s32);
extern void func_002262B0(void*);
extern void func_00154B48(void*, s32);
extern s32 func_00154DA0(void*);
extern s32 func_00154ED0(void*);
extern void func_0012B2F0(void*, s32);
extern void* func_0012B270(void*, s32);
extern void* func_0012B768(void*, s32);
extern void func_00154D40(void*, s32);
extern s32 func_00154EE0(void*);
extern void func_00154BA8(void*, s32);
extern void func_00154C00(void*, s32);
extern s32 func_00154F40(void*);
extern void func_00155308(void*);
extern void func_00155E30(void*, s32);
extern void func_00155ED8(void*, s32);
extern void func_00155F28(void*);
extern void func_001561F0(void*, s32);
extern s32 func_00154758(void*, s32);
extern void func_001528E0(void*);
extern s32 func_001C21D0(void*, s32);
extern s32 func_001C21E0(void*, s32);
extern void func_001AFAA8(void*, s32);
extern void func_0027FA30(void*);
extern void func_0027FCC8(void*);
extern void func_00280298(void*);
extern void func_002802B8(void*);
extern void func_001C93A8(void*);
extern void func_001F8260(void*);
extern void func_001F9030(void*, s32);
extern void func_001F9028(void*);
extern void func_00289020(void*);
extern void func_00289048(void*);
extern s32 func_001F4AD0(void*, s32);
extern s32 func_001A9478(void*, s32);
extern s32 func_001B6E58(void*, s32);
extern void func_0028A558(void*);
extern void func_0028A588(void*);
extern void func_0028AF48(void*);
extern void func_0017D820(void*, s32);
extern void func_0017D840(void*, s32);
extern void func_001E5B00(void*, s32);
extern void func_001E5B68(void*);
extern void func_001E5BC8(void*, s32);
extern void func_001E5C70(void*, s32);
extern void func_001E5CA0(void*, s32);
extern void func_001E5CD0(void*, s32);
extern void func_001E5D60(void*, s32);
extern void func_0023FE38(void*, s32);
extern void func_001E5DB8(void*, s32);
extern void func_00240000(void*, s32);
extern void func_001E5E10(void*, s32);
extern void func_001E5E48(void*, s32);
extern void func_0023FEC0(void*, s32);
extern void func_001E5EA0(void*, s32);
extern void func_00240080(void*, s32);
extern void func_001E5070(void*, s32, s32);
extern void func_001E50B0(void*, s32);
extern void func_001DF7E8(void*, s32);
extern void func_0017D7D0(void*);
extern void func_0012B2F0(void*, s32);
struct Temp_108000
{
    u8 pad0[0x10];
    s32 value;
    s32 result;
    u8 pad18[0x20 - 0x18];
};
typedef unsigned int Quad_00109EC8 __attribute__((mode(TI)));
struct Temp_00109EC8 { u8 pad[0x10]; s32 value; u8 tail[0x0C]; };
struct Stack_00109EC8 { Quad_00109EC8 result; Temp_00109EC8 local; };
extern void* func_0024B2B8(void*, s32, void*, void*, ...);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_001AFBE0(void*, Quad_00109EC8);
extern void* func_0012AF00(void*, void*);

void* func_00108088(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00197368(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00108378(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00197488(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00108400(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001974A8(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00108488(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001974C8(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_001085C8(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_001974E8(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00108640(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00197508(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00108760(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001975E8(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_001087E8(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00197608(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00108918(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 0x2002;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00225EE8(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_001089A0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00226010(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00108A18(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00226050(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00108A90(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_002261A0(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00108B18(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_002261F0(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00108BA0(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012B2F0(&local, func_00226270(a1, local.result) != 0);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00108C20(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_002262B0(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00108D50(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 0x2002;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00154B48(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00108DD8(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012B2F0(local, func_00154DA0(a1) != 0);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00108F98(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012B2F0(local, func_00154ED0(a1) != 0);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00109008(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 0x2002;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00154D40(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00109090(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012B2F0(local, func_00154EE0(a1) != 0);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00109100(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 0x202F;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00154BA8(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00109188(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 0x2002;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00154C00(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_001092C0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012B2F0(local, func_00154F40(a1) != 0);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_001094B8(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00155308(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_001095C0(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00155E30(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00109648(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 0x103B;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00155ED8(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_001096D0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00155F28(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00109748(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 0x2033;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001561F0(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00109A30(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 0x1040;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012B270(&local, func_00154758(a1, local.result));
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00109AB0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_001528E0(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00109D40(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 0x1087;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012B270(&local, func_001C21D0((u8*)a1 + 0xE40, local.result));
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00109DC0(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 0x1087;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012B270(&local, func_001C21E0((u8*)a1 + 0xE40, local.result));
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00109E40(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 0x2011;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001AFAA8(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00109EC8(void* a0, void* a1, s32, void* a3)
{
    Stack_00109EC8 stack;
    stack.local.value = 2;
    func_0024B2B8(&stack.local, 1, a3, &stack.local.value, &stack.result);
    func_0012BC20(&stack.local);
    func_0012BDD8(&stack.local, 0x22);
    func_001AFBE0(a1, stack.result);
    func_0012AF00(a0, &stack.local);
    func_0012BC20(&stack.local);
    return a0;
}

void* func_00109F58(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_0027FA30(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00109FD0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_0027FCC8(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010A0F0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00280298(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010A168(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_002802B8(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010A4A0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    void* object = *(void**)((u8*)a1 + 0x0C);
    s32 offset = *(s16*)((u8*)object + 0x2D0);
    object = *(void**)((u8*)object + 0x2D4);
    ((void (*)(void*))object)((u8*)a1 + offset);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010A520(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_001C93A8(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010A6C8(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_001F8260(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010A7E8(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_001F9028(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010A860(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001F9030(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010A8E8(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00289020(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010A960(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00289048(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010AA80(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 0x1069;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012B768(&local, func_001F4AD0(a1, local.result));
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010ADB8(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 0x1069;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012B2F0(&local, func_001A9478(a1, local.result) != 0);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010AE38(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 0x2002;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001B6E58(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010B058(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_0028A558(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010B0D0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_0028A588(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010B148(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_0028AF48(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010B278(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_0017D7D0(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010B2F0(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 0x2005;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0017D820(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010B378(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 0x2031;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0017D840(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010B5F8(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001E5B00(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010B680(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_001E5B68(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010B6F8(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 5;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001E5BC8(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010B780(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 0x1004;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001E5C70(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010B808(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 0x1003;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001E5CA0(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010B890(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 5;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001E5CD0(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010B918(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001E5D60(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010B9A0(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0023FE38(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010BA28(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001E5DB8(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010BAB0(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00240000(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010BB38(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001E5E10(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010BBC0(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001E5E48(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010BC48(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0023FEC0(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010BCD0(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001E5EA0(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010BD58(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00240080(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010BE88(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_001E5070(a1, 0, 0);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010BF08(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001E50B0(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010BF90(void* a0, void* a1, s32, void* a3)
{
    Temp_108000 local;
    local.value = 0x2022;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001DF7E8(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
struct Pair_Record_08000 { u32 first, second; };
extern Pair_Record_08000 D_0031E650, D_0031E838, D_0031E870, D_0031E998, D_0031E9A0, D_0031E9C8;
extern void func_001A93C8(void*, s32, s32);
extern void func_001A9420(void*, s32, s32);
extern void func_001F4B00(void*, s32, s32);
extern void func_001F7748(void*, s32, s32);
extern void func_001F8FA8(void*, s32, s32);
extern void func_0027FD90(void*, s32, s32);
extern void func_00280208(void*, s32, s32);
extern void func_00280240(void*, s32, s32);

void* func_0012AF00(void*, void*);
void* func_0010A048(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_08000*)stack = D_0031E838;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_0027FD90(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_0010A2A8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_08000*)stack = D_0031E838;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00280208(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_0010A350(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_08000*)stack = D_0031E870;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00280240(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_0010A620(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_08000*)stack = D_0031E650;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_001F7748(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_0010A740(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_08000*)stack = D_0031E998;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_001F8FA8(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_0010A9D8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_08000*)stack = D_0031E9A0;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_001F4B00(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_0010AC68(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_08000*)stack = D_0031E9C8;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_001A93C8(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_0010AD10(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_08000*)stack = D_0031E9C8;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_001A9420(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Pair_Record_08000 D_0031E7E8, D_0031E838, D_0031E870, D_0031E940, D_0031E970, D_0031E9E0, D_0031EA00;
extern void func_001548E8(void*, s32, s32);
extern void func_001552D8(void*, s32, s32);
extern void func_00169500(void*, s32, s32);
extern void func_00197568(void*, s32, s32);
extern void func_00197598(void*, s32, s32);
extern void func_001E5AB0(void*, s32, s32);
extern void func_001E5EF8(void*, s32, s32);

void* func_0012AF00(void*, void*);
void* func_001086B8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_08000*)stack = D_0031E7E8;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00197568(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_00108870(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_08000*)stack = D_0031E870;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00197598(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_00109410(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_08000*)stack = D_0031E940;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_001552D8(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_00109988(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_08000*)stack = D_0031E970;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_001548E8(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_0010AFB0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_08000*)stack = D_0031E9E0;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00169500(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_0010B550(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_08000*)stack = D_0031EA00;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_001E5AB0(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_0010BDE0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_08000*)stack = D_0031E838;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_001E5EF8(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

typedef unsigned int Quad_00108E48 __attribute__((mode(TI)));
extern Pair_Record_08000 D_0031E798;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00154F50(void*, s32, Quad_00108E48);
extern void* func_0012AF00(void*, void*);
void* func_00108E48(void* self, void* context, s32, void* arg)
{
    u8 stack[0x40];
    *(Pair_Record_08000*)stack = D_0031E798;
    func_0024B2B8(stack + 0x20, 2, arg, stack, stack + 0x30, stack + 0x10);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_00154F50(context, *(s32*)(stack + 0x30), *(Quad_00108E48*)(stack + 0x10));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

typedef unsigned int Quad_00108EF0 __attribute__((mode(TI)));
extern Pair_Record_08000 D_0031E820;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00154C80(void*, s32, Quad_00108EF0);
extern void* func_0012AF00(void*, void*);
void* func_00108EF0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x40];
    *(Pair_Record_08000*)stack = D_0031E820;
    func_0024B2B8(stack + 0x20, 2, arg, stack, stack + 0x30, stack + 0x10);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_00154C80(context, *(s32*)(stack + 0x30), *(Quad_00108EF0*)(stack + 0x10));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

extern Pair_Record_08000 D_0031E978;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_0013A678(void*, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_00109B28(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_08000*)stack = D_0031E978;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_0013A678((u8*)context + 0x10D0, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

typedef unsigned int Quad_0010A3F8 __attribute__((mode(TI)));
extern Pair_Record_08000 D_0031E990;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00281930(void*, s32, Quad_0010A3F8);
extern void* func_0012AF00(void*, void*);
void* func_0010A3F8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x40];
    *(Pair_Record_08000*)stack = D_0031E990;
    func_0024B2B8(stack + 0x20, 2, arg, stack, stack + 0x30, stack + 0x10);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_00281930(context, *(s32*)(stack + 0x30), *(Quad_0010A3F8*)(stack + 0x10));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

struct Triple_Record_00108000 { u32 first, second, third; };

extern Triple_Record_00108000 D_0031E9A8;
typedef unsigned int Quad_0010AB00 __attribute__((mode(TI)));
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern s32 func_00173E00(void*, s32, Quad_0010AB00, s32);
extern void* func_0012AF00(void*, void*);
extern void func_0012BC20(void*);
void* func_0010AB00(void* self, void* context, s32, void* arg)
{
    u8 stack[0x40];
    *(Triple_Record_00108000*)stack = D_0031E9A8;
    func_0024B2B8(stack + 0x20, 3, arg, stack, stack + 0x30, stack + 0x10, stack + 0x34);
    func_0012B768(stack + 0x20, func_00173E00(context, *(s32*)(stack + 0x30), *(Quad_0010AB00*)(stack + 0x10), *(s32*)(stack + 0x34)));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

extern Pair_Record_08000 D_0031E8D0;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00197388(void*, s32, float);
extern void* func_0012AF00(void*, void*);
void* func_00108110(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_08000*)stack = D_0031E8D0;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00197388(context, *(s32*)(stack + 0x24), *(float*)(stack + 0x20));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Pair_Record_08000 D_0031E968;
typedef unsigned int Quad_001098E0 __attribute__((mode(TI)));
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_001BFAC0(void*, Quad_001098E0, Quad_001098E0);
extern void* func_0012AF00(void*, void*);
void* func_001098E0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x40];
    *(Pair_Record_08000*)stack = D_0031E968;
    func_0024B2B8(stack + 0x30, 2, arg, stack, stack + 0x10, stack + 0x20);
    func_0012BC20(stack + 0x30);
    func_0012BDD8(stack + 0x30, 0x22);
    func_001BFAC0((u8*)context + 0x1010, *(Quad_001098E0*)(stack + 0x10), *(Quad_001098E0*)(stack + 0x20));
    func_0012AF00(self, stack + 0x30);
    func_0012BC20(stack + 0x30);
    return self;
}

extern Pair_Record_08000 D_0031E928;
extern void func_00154EF0(void*, s32, s32, s32);
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void* func_0012AF00(void*, void*);
void* func_00109210(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_08000*)stack = D_0031E928;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00154EF0(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), -1);
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_00108000 D_0031E908;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00197528(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_00108510(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_00108000*)stack = D_0031E908;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00197528(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_00108000 D_0031E980;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_001C20D0(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_00109BD0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_00108000*)stack = D_0031E980;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_001C20D0((u8*)context + 0xE40, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_00108000 D_0031E980;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_001C20F0(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_00109C88(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_00108000*)stack = D_0031E980;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_001C20F0((u8*)context + 0xE40, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_00108000 D_0031E9B8;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00249128(void*, s32, float, s32);
extern void* func_0012AF00(void*, void*);
void* func_0010ABB0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_00108000*)stack = D_0031E9B8;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00249128(context, *(s32*)(stack + 0x20), *(float*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_00108000 D_0031E9E8;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_001D6900(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_0010B1C0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_00108000*)stack = D_0031E9E8;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_001D6900(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

struct Record_5_00108000 { u32 words[5]; };
extern Record_5_00108000 D_0031E8D8;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*, void*, void*);
extern void func_001973B8(void*, s32, s32, s32, s32, s32);

void* func_001081B8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x50];
    *(Record_5_00108000*)stack = D_0031E8D8;
    func_0024B2B8(stack + 0x20, 5, arg, stack, stack + 0x30, stack + 0x34, stack + 0x38, stack + 0x3C, stack + 0x40);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_001973B8(context, *(s32*)(stack + 0x30), *(s32*)(stack + 0x34), *(s32*)(stack + 0x38), *(s32*)(stack + 0x3C), *(s32*)(stack + 0x40));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

extern Record_5_00108000 D_0031E8F0;
extern void func_00197420(void*, s32, float, s32, s32, s32);

void* func_00108298(void* self, void* context, s32, void* arg)
{
    u8 stack[0x50];
    *(Record_5_00108000*)stack = D_0031E8F0;
    func_0024B2B8(stack + 0x20, 5, arg, stack, stack + 0x30, stack + 0x34, stack + 0x38, stack + 0x3C, stack + 0x40);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_00197420(context, *(s32*)(stack + 0x30), *(float*)(stack + 0x34), *(s32*)(stack + 0x38), *(s32*)(stack + 0x3C), *(s32*)(stack + 0x40));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

struct Record_7_00108000 { u32 words[7]; };
typedef unsigned int Quad_001097D0 __attribute__((mode(TI)));
extern Record_7_00108000 D_0031E948;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*, void*, void*, void*, void*);
extern void func_00154D10(void*, void*, Quad_001097D0, Quad_001097D0, float, float, float, float);

void* func_001097D0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x70];
    *(Record_7_00108000*)stack = D_0031E948;
    func_0024B2B8(stack + 0x50, 7, arg, stack, stack + 0x60, stack + 0x64, stack + 0x20, stack + 0x68, stack + 0x6C, stack + 0x30, stack + 0x40);
    func_0012BC20(stack + 0x50);
    func_0012BDD8(stack + 0x50, 0x22);
    func_00154D10(context, stack + 0x20, *(Quad_001097D0*)(stack + 0x30), *(Quad_001097D0*)(stack + 0x40), *(float*)(stack + 0x60), *(float*)(stack + 0x64), *(float*)(stack + 0x68), *(float*)(stack + 0x6C));
    func_0012AF00(self, stack + 0x50);
    func_0012BC20(stack + 0x50);
    return self;
}

struct Record_4_00108000 { u32 words[4]; };
extern Record_4_00108000 D_0031E828;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*, void*);
extern void func_002801C0(void*, s32, s32, s32, s32);

void* func_0010A1E0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Record_4_00108000*)stack = D_0031E828;
    func_0024B2B8(stack + 0x10, 4, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28, stack + 0x2C);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_002801C0(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28), *(s32*)(stack + 0x2C));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

struct Record_3_00108000 { u32 words[3]; };
extern Record_3_00108000 D_0031E9D0;
extern void func_0025ED20(void*, s32, void*, void*);

void* func_0010AEC0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x50];
    *(Record_3_00108000*)stack = D_0031E9D0;
    *(s16*)(stack + 0x10) = -1;
    *(s16*)(stack + 0x20) = -1;
    func_0024B2B8(stack + 0x30, 3, arg, stack, stack + 0x40, stack + 0x10, stack + 0x20);
    func_0012BC20(stack + 0x30);
    func_0012BDD8(stack + 0x30, 0x22);
    func_0025ED20(context, *(s32*)(stack + 0x40), stack + 0x10, stack + 0x20);
    func_0012AF00(self, stack + 0x30);
    func_0012BC20(stack + 0x30);
    func_0012BC20(stack + 0x20);
    func_0012BC20(stack + 0x10);
    return self;
}

typedef unsigned int Quad_00108C98 __attribute__((mode(TI)));
extern Record_3_00108000 D_0031E918;
extern void func_00153F68(void*, Quad_00108C98, float, float);

void* func_00108C98(void* self, void* context, s32, void* arg)
{
    u8 stack[0x40];
    *(Record_3_00108000*)stack = D_0031E918;
    func_0024B2B8(stack + 0x20, 3, arg, stack, stack + 0x10, stack + 0x30, stack + 0x34);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_00153F68(context, *(Quad_00108C98*)(stack + 0x10), *(float*)(stack + 0x30), *(float*)(stack + 0x34));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

extern Record_3_00108000 D_0031E930;
extern void func_00155AB8(void*, void*, void*, void*);

void* func_00109330(void* self, void* context, s32, void* arg)
{
    u8 stack[0x50];
    *(Record_3_00108000*)stack = D_0031E930;
    func_0024B2B8(stack + 0x40, 3, arg, stack, stack + 0x10, stack + 0x20, stack + 0x30);
    func_0012BC20(stack + 0x40);
    func_0012BDD8(stack + 0x40, 0x22);
    func_00155AB8(context, stack + 0x10, stack + 0x20, stack + 0x30);
    func_0012AF00(self, stack + 0x40);
    func_0012BC20(stack + 0x40);
    return self;
}
