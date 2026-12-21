// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern s32 (*D_0034BCDC)();
extern u8 D_0034A5F4[];
extern s32 D_0034C2F0;
s32 func_002939C0();

void func_0029CFB8(void) {

}

void func_0029D018(void) {
    D_0034BCDC();
}

s32 func_0029D040(void) {
    return D_0034BCDC() + 8;
}

s32 func_0029D0F8(void) {
    return D_0034BCDC() + 4;
}

s16 func_0029D3F8(const char* s)
{
    return *(s16*)(s + 6);
}

s16 func_0029D400(const char* self)
{
    return *(s16*)(self + 4);
}

void func_0029D7C0(void) {

}

u8 *func_0029DEC0(u8 *arg0, s32 *arg1) {
    s32 var_a2;
    s32 var_a3;
    u8 *var_a0;
    u8 temp_v1;
    u8 temp_v1_2;

    temp_v1 = *arg0;
    var_a3 = 0;
    var_a0 = arg0 + 1;
    var_a2 = temp_v1 & 0x7F;
    if (temp_v1 & 0x80) {
        do {
            temp_v1_2 = *var_a0;
            var_a3 += 7;
            var_a0 += 1;
            var_a2 |= (temp_v1_2 & 0x7F) << var_a3;
        } while (temp_v1_2 & 0x80);
    }
    *arg1 = var_a2;
    return var_a0;
}

u8 *func_0029DF08(u8 *arg0, s32 *arg1) {
    s32 var_a4;
    u32 var_a3;
    u8 *var_a0;
    u8 temp_a2;

    var_a0 = arg0;
    var_a3 = 0;
    var_a4 = 0;
    do {
        temp_a2 = *var_a0;
        var_a0 += 1;
        var_a4 |= (temp_a2 & 0x7F) << var_a3;
        var_a3 += 7;
    } while (temp_a2 & 0x80);
    if ((var_a3 < 0x20U) && (temp_a2 & 0x40)) {
        var_a4 |= -1 << var_a3;
    }
    *arg1 = var_a4;
    return var_a0;
}

s32 func_0029EE48(void) { u8* address=D_0034A5F4; return *(s32*)address; }

s32 *func_0029F148(void) {
    return &D_0034C2F0;
}

void func_0029F940(void) {
    func_002939C0();
}

u32 func_0029F9D8(u32 x) { if ((x >> 28) == 7) { x &= 0xFFFFFFF; x |= 0x80000000; } return x; }

extern void func_0029F960(void* self);

struct State_0029FDE8 { u32 x0; };

s32 func_0029FDE8(State_0029FDE8* self, s32 a1) { if (a1 != 1) { func_0029F960(self); return 0; } return (self->x0 >> 8) & 1; }

s32 func_0029FA38(u32 index)
{
    extern s32 D_0034C330[];
    if (index >= 10)
        return 0;
    return D_0034C330[index];
}

void func_0029EA58(s32 value, u8* entry)
{
    extern u8* D_004D0BF8;
    u8* old = D_004D0BF8;
    *(s32*)(entry + 0x0C) = value;
    *(u8**)(entry + 0x14) = old;
    D_004D0BF8 = entry;
    *(s32*)(entry + 0x08) = value;
    *(s32*)entry = 0;
    *(s32*)(entry + 0x10) = 0;
    *(s32*)(entry + 0x04) = 0;
}


extern void (*D_0034BCD8)(void);
void func_0029CF60(void)
{
    D_0034BCD8();
}


extern u64 func_0029BFB8(void*);
struct Args_0029CBF0 { u32 first; u32 second; u32 third; u32 pad; u64 fourth; };
u64 func_0029CBF0(u32 first, u32 second, u32 third, u64 fourth)
{
    Args_0029CBF0 args;
    args.first = first;
    args.second = second;
    args.third = third;
    args.fourth = fourth;
    return func_0029BFB8(&args);
}

void func_0029CC78(void*);
void func_0029CEE0(s32 a0, s32 a1, s32 a2, s32 a3)
{
    s32 args[4];
    args[0] = a0;
    args[1] = a1;
    args[2] = a2;
    args[3] = a3;
    func_0029CC78(args);
}

extern s32 func_0029D090();

void func_0029D068()
{
    s32 (*initialize)() = func_0029D090;
    D_0034BCDC = initialize;
    initialize();
}

void func_0029E308(s32* entry, s32* list, u32* low, u32* high)
{
    u32 min = *low;
    u32 max = *high;
    while (*entry)
    {
        if (entry[1] && entry[2])
        {
            s32 index = list[1];
            ((s32**)list[0])[index] = entry;
            list[1] = index + 1;
            u32 start = entry[2];
            if (start < min)
                min = start;
            if (max < start + entry[3])
                max = start + entry[3];
        }
        entry = (s32*)((u8*)entry + *entry + 4);
    }
    *low = min;
    *high = max;
}
