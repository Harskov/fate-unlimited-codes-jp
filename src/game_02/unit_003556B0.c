#include "common.h"

void func_00210D60(void *arg0);

typedef struct Obj_003575A0 {
    unsigned char unk_0[0x9C];
    int unk_9C;
    int unk_A0;
} Obj_003575A0;

void func_0015D130();

typedef struct Sub_00356630 {
    unsigned char unk_0[0x84];
    unsigned char unk_84[0x34];
    unsigned char unk_B8[0x10];
} Sub_00356630;

typedef struct Obj_00356630 {
    unsigned char unk_0[0x78];
    unsigned char unk_78[0xC];
    unsigned char unk_84[0xB4];
    Sub_00356630 unk_138;
} Obj_00356630;

float func_0020E740(float, float);

typedef struct Obj_003560E0 {
    unsigned char unk_0[0x3C];
    /* 0x3C */ f32 counter_3C;
    /* 0x40 */ f32 counter_40;
    /* 0x44 */ f32 counter_44;
    /* 0x48 */ f32 counter_48;
    /* 0x4C */ f32 unk_4C;
    /* 0x50 */ f32 unk_50;
    /* 0x54 */ f32 unk_54;
    /* 0x58 */ f32 unk_58;
} Obj_003560E0;

typedef struct Obj_00357290 {
    /* 0x00 */ int unk_0;
    unsigned char unk_4[0xC];
    /* 0x10 */ int unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ f32 unk_1C;
    unsigned char unk_20[0x4];
    /* 0x24 */ int unk_24;
    /* 0x28 */ int unk_28;
    /* 0x2C */ int unk_2C;
    /* 0x30 */ f32 unk_30;
    /* 0x34 */ f32 unk_34;
    /* 0x38 */ f32 unk_38;
    unsigned char unk_3C[0x4];
    /* 0x40 */ int unk_40;
    /* 0x44 */ int unk_44;
    /* 0x48 */ int unk_48;
    /* 0x4C */ f32 unk_4C;
    /* 0x50 */ f32 unk_50;
    /* 0x54 */ f32 unk_54;
    unsigned char unk_58[0x4];
    /* 0x5C */ int unk_5C;
    /* 0x60 */ int unk_60;
} Obj_00357290;

typedef struct Obj_003565B0 {
    /* 0x00 */ unsigned char unk_0[8];
    /* 0x08 */ int unk_8;
    /* 0x0C */ int unk_C;
    /* 0x10 */ unsigned char unk_10[0x70];
} Obj_003565B0;

extern int D_0051A938[];

extern void func_003562B0();

void *func_002112D0(void *, void *, int);

void func_00178060(void *);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003556B0", sceCdStream);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003556B0", func_00355820);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003556B0", func_00355FE0);

/* steps four values by their rates at +0x4C..+0x58, then pulls each back by 2*pi
   (6.2831855f) once it leaves [-2*pi, 2*pi]: probably angles in radians */
void func_003560E0(Obj_003560E0 *arg0)
{
    arg0->counter_3C += arg0->unk_4C;
    arg0->counter_40 += arg0->unk_50;
    arg0->counter_44 += arg0->unk_54;
    arg0->counter_48 += arg0->unk_58;

    if (arg0->counter_3C < -6.2831855f)
        arg0->counter_3C += 6.2831855f;
    if (arg0->counter_3C > 6.2831855f)
        arg0->counter_3C -= 6.2831855f;

    if (arg0->counter_40 < -6.2831855f)
        arg0->counter_40 += 6.2831855f;
    if (arg0->counter_40 > 6.2831855f)
        arg0->counter_40 -= 6.2831855f;

    if (arg0->counter_44 < -6.2831855f)
        arg0->counter_44 += 6.2831855f;
    if (arg0->counter_44 > 6.2831855f)
        arg0->counter_44 -= 6.2831855f;

    if (arg0->counter_48 < -6.2831855f)
        arg0->counter_48 += 6.2831855f;
    if (arg0->counter_48 > 6.2831855f)
        arg0->counter_48 -= 6.2831855f;
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003556B0", func_003562B0);

void func_003565A0(void *arg0)
{
    func_00210D60(arg0);
}

Obj_003565B0 *func_003565B0(void *arg0, int arg1)
{
    Obj_003565B0 *obj;

    if (obj = func_002112D0(arg0, func_003562B0, D_0051A938[0])) {
        memset(obj, 0, 0x80);
        func_00178060(&obj->unk_10);
        obj->unk_8 = arg1;
        obj->unk_C = 0x40;
        return obj;
    }
    return 0;
}

void func_00356630(Obj_00356630 *arg0)
{
    Sub_00356630 *s = &arg0->unk_138;

    func_0015D130(arg0->unk_78, s->unk_84);
    func_0015D130(arg0->unk_84, s->unk_B8);
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003556B0", func_00356680);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003556B0", func_003569C0);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003556B0", func_00356E40);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003556B0", func_00357070);

int func_00357290(Obj_003575A0 *arg0, Obj_00357290 *arg1)
{
    float r;

    arg1->unk_0 = 0x1E;
    arg0->unk_9C = 0x360B;
    arg1->unk_10 = 1;
    r = func_0020E740(0.0f, 360.0f);
    arg1->unk_14 = r;
    arg1->unk_18 = r;
    arg1->unk_1C = 3000.0f + arg1->unk_14;
    arg1->unk_24 = 6000;
    arg1->unk_28 = 0;
    arg1->unk_2C = 1;
    arg1->unk_30 = 0.8f;
    arg1->unk_34 = 0.8f;
    arg1->unk_38 = 0.8f;
    arg1->unk_40 = arg1->unk_0;
    arg1->unk_44 = 0;
    arg1->unk_48 = 1;
    if (!(arg1->unk_18 <= arg1->unk_1C)) {
        arg1->unk_4C = 15.0f;
        arg1->unk_54 = 15.0f;
    } else {
        arg1->unk_4C = -15.0f;
        arg1->unk_54 = -15.0f;
    }
    arg1->unk_50 = arg1->unk_4C;
    arg1->unk_5C = arg1->unk_0;
    arg1->unk_60 = -6;
    return 1;
}

int func_00357380(Obj_003575A0 *arg0, Obj_00357290 *arg1)
{
    float r;

    arg1->unk_0 = 0x96;
    arg0->unk_9C = 0x360B;
    arg1->unk_10 = 1;
    r = func_0020E740(0.0f, 360.0f);
    arg1->unk_14 = r;
    arg1->unk_18 = r;
    arg1->unk_1C = arg1->unk_14 + func_0020E740(-180.0f, 180.0f);
    arg1->unk_24 = arg1->unk_0;
    arg1->unk_28 = -6;
    arg1->unk_2C = 1;
    arg1->unk_30 = 2.4f;
    arg1->unk_34 = 2.4f;
    arg1->unk_38 = 0.8f;
    arg1->unk_40 = arg1->unk_0;
    arg1->unk_44 = -6;
    arg1->unk_48 = 1;
    if (!(arg1->unk_18 <= arg1->unk_1C)) {
        arg1->unk_4C = 45.0f;
        arg1->unk_54 = 10.0f;
    } else {
        arg1->unk_4C = -45.0f;
        arg1->unk_54 = -10.0f;
    }
    arg1->unk_50 = arg1->unk_4C;
    arg1->unk_5C = arg1->unk_0;
    arg1->unk_60 = -6;
    return 1;
}

int func_00357490(Obj_003575A0 *arg0, int *arg1)
{
    float r;

    *arg1 = 0x96;
    arg0->unk_9C = 0x5555;
    r = func_0020E740(-20.0f, 20.0f);
    arg0->unk_A0 = (int)(182.04445f * r);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003556B0", func_00357500);

int func_003575A0(Obj_003575A0 *arg0, int *arg1)
{
    *arg1 = 0x12C;
    arg0->unk_9C = 0x360B;
    arg0->unk_A0 = 0;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003556B0", func_003575C0);
