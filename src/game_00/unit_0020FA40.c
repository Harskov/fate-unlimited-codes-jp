#include "common.h"
#include "eekernel.h"
#include "types.h"

extern s32 gAddIntcHandlerResult[];

extern u32 D_00522E08[];

extern u32 D_00522E18[];

extern s32 D_00522E10[];

extern s32 D_005231F0[];

s32 func_00210C10(s32 a, s32 b);

typedef struct Obj_0020FC50 {
    /* 0x00 */ u8 pad_0[2];
    /* 0x02 */ s16 unk_2;
    /* 0x04 */ u8 unk_4[6];
    /* 0x0A */ s16 counter;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s16 unk_20;
    /* 0x22 */ s16 unk_22;
    /* 0x24 */ s16 unk_24;
    /* 0x26 */ s16 unk_26;
    /* 0x28 */ u8 unk_28[0x3C];
} Obj_0020FC50;

extern s16 D_005231C0[];

extern s16 D_005231C2[];

extern s16 D_005231C6[];

extern s16 D_005231C4[];

extern s32 D_005231CC[];

extern s32 D_005231D0[];

extern s32 D_005231C8[];

extern s32 D_005231B0[];

extern s32 D_005231A8[];

extern s32 D_005231A0[];

typedef struct Obj_0020FCD0 {
    u8 pad_0[0x20];
    /* 0x20 */ s16 unk_20;
    /* 0x22 */ s16 unk_22;
    /* 0x24 */ s16 unk_24;
    /* 0x26 */ s16 unk_26;
    /* 0x28 */ s16 unk_28;
    /* 0x2A */ s16 unk_2A;
    /* 0x2C */ s16 unk_2C;
    /* 0x2E */ s16 unk_2E;
    /* 0x30 */ s16 unk_30;
    /* 0x32 */ s16 unk_32;
    /* 0x34 */ s16 unk_34;
    /* 0x36 */ s16 unk_36;
    /* 0x38 */ s16 unk_38;
    /* 0x3A */ s16 unk_3A;
} Obj_0020FCD0;

int func_0020DBB0(float, float);

f32 sqrtf(f32);

typedef struct Obj_0020FAE0 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s16 unk_20;
    /* 0x22 */ s16 unk_22;
    /* 0x24 */ s16 unk_24;
    /* 0x26 */ s16 unk_26;
    /* 0x28 */ u8 unk_28[0x1A];
    /* 0x42 */ s16 unk_42;
} Obj_0020FAE0;

void func_0020FFD0(s32, s32, void *);

extern s32 D_00522DE8[];

extern s32 D_00522DF8[];

void func_0020FC50(Obj_0020FC50 *o, s32 a, s32 b);

s32 func_0020FA40(void)
{
    return D_00522E10[0];
}

void func_0020FA50(void)
{
    if (gAddIntcHandlerResult[0] != -1 && D_00522E08[0] <= D_00522E18[0]) {
        do {
            DelayThread(1);
        } while (D_00522E08[0] <= D_00522E18[0]);
    }
}

void func_0020FAC0(u32 v)
{
    D_00522E18[0] = v;
}

void func_0020FAD0(s32 arg0)
{
}

void func_0020FAE0(Obj_0020FC50 *arg0, Obj_0020FAE0 *arg1)
{
    s32 i;

    arg1->unk_42 = 0;
    arg1->unk_1C = 0;
    arg1->unk_18 = 0;
    arg1->unk_14 = 0;
    arg1->unk_10 = 0;
    arg1->unk_26 = 0;
    arg1->unk_24 = 0;
    arg1->unk_22 = 0;
    arg1->unk_20 = 0;
    i = 0;
    while (i < D_00522DF8[0]) {
        if (arg0->unk_2 >= 0) {
            arg0->unk_C = arg0->unk_10;
            if (D_00522DE8[0] != 1) {
                func_0020FFD0(i, 0, arg0);
            } else {
                func_0020FFD0(0, i, arg0);
            }
            func_0020FC50(arg0, arg0->unk_C, arg0->unk_10);
            arg1->unk_10 |= arg0->unk_10;
            arg1->unk_14 |= arg0->unk_14;
            arg1->unk_18 |= arg0->unk_18;
            arg1->unk_1C |= arg0->unk_1C;
            arg1->unk_20 += arg0->unk_20;
            arg1->unk_22 += arg0->unk_22;
            arg1->unk_24 += arg0->unk_24;
            arg1->unk_26 += arg0->unk_26;
        }
        i++;
        arg0++;
    }
}

void func_0020FC50(Obj_0020FC50 *o, s32 a, s32 b)
{
    s32 diff;
    s32 v;

    diff = b ^ a;
    o->unk_14 = b & diff;
    o->unk_18 = a & diff;
    o->unk_1C = o->unk_14;
    v = o->unk_10;
    if (v != 0 && v == o->unk_C) {
        if (--o->counter == 0) {
            o->unk_1C = o->unk_10;
            o->counter = 2;
        }
    } else {
        o->counter = 0x10;
    }
}

/* Sets one bit of *arg1 for each of the four values at 0x20-0x26 outside -52..52, then
   keeps the previous angles and lengths and computes new ones from the pairs (0x20, 0x22)
   and (0x24, 0x26): the angle in degrees (360/65536 per unit) and its sector of 22. */
void func_0020FCD0(Obj_0020FCD0 *o, u32 *arg1)
{
    *arg1 &= 0xFF00FFFF;
    if (o->unk_22 < -0x34) {
        *arg1 |= 0x10000;
    }
    if (o->unk_22 > 0x34) {
        *arg1 |= 0x20000;
    }
    if (o->unk_20 < -0x34) {
        *arg1 |= 0x40000;
    }
    if (o->unk_20 > 0x34) {
        *arg1 |= 0x80000;
    }
    if (o->unk_26 < -0x34) {
        *arg1 |= 0x100000;
    }
    if (o->unk_26 > 0x34) {
        *arg1 |= 0x200000;
    }
    if (o->unk_24 < -0x34) {
        *arg1 |= 0x400000;
    }
    if (o->unk_24 > 0x34) {
        *arg1 |= 0x800000;
    }

    o->unk_2C = o->unk_34;
    o->unk_2E = o->unk_36;

    if (o->unk_20 == 0 && o->unk_22 == 0) {
        o->unk_34 = 0;
        o->unk_38 = -1;
    } else {
        o->unk_34 = (s16)(0.0054931640625f * (f32)func_0020DBB0((f32)o->unk_22, (f32)o->unk_20));
        o->unk_38 = ((o->unk_34 + 371) % 360) / 22;
    }

    if (o->unk_24 == 0 && o->unk_26 == 0) {
        o->unk_36 = 0;
        o->unk_3A = -1;
    } else {
        o->unk_36 = (s16)(0.0054931640625f * (f32)func_0020DBB0((f32)o->unk_26, (f32)o->unk_24));
        o->unk_3A = ((o->unk_36 + 371) % 360) / 22;
    }

    o->unk_28 = o->unk_30;
    o->unk_2A = o->unk_32;
    o->unk_30 = (s16)sqrtf((f32)(o->unk_20 * o->unk_20 + o->unk_22 * o->unk_22));
    o->unk_32 = (s16)sqrtf((f32)(o->unk_24 * o->unk_24 + o->unk_26 * o->unk_26));
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0020FA40", func_0020FFD0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0020FA40", func_002108E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0020FA40", func_00210AF0);

void func_00210B30(s32 arg0)
{
    D_005231C0[0] = 0;
    D_005231C2[0] = 0;
    D_005231C4[0] = 0;
    D_005231CC[0] = 0;
    D_005231D0[0] = 0;
    D_005231C6[0] = 0;
    D_005231C8[0] = arg0;
    D_005231B0[0] = 0;
    if (arg0 < 0) {
        D_005231C4[0] = -1;
    }
    D_005231A8[0] = D_005231C4[0];
    D_005231A0[0] = D_005231C4[0];
}

void func_00210BB0(s16 arg0)
{
    D_005231C2[0] = 8;
    D_005231C6[0] = arg0;
    if (D_005231C6[0] == 0) {
        D_005231C0[0] = 0;
        D_005231C2[0] = 0;
    }
}

s32 func_00210C00(s32 arg0)
{
    return func_00210C10(D_005231F0[0], arg0);
}
