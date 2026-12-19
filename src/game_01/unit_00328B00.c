#include "common.h"

typedef struct Rec005319A8 {
    int unk_0;
    int unk_4;
    int unk_8;
} Rec005319A8;

extern Rec005319A8 D_005319A8[];

typedef struct Obj_00328BD0 {
    u8 pad[0x34];
    s32 unk_34;
} Obj_00328BD0;

typedef struct Sub_00328FE0 {
    u8 unk_0[0x60];
    f32 unk_60[1];
} Sub_00328FE0;

typedef struct Obj_00328FE0 {
    u8 unk_0[0x20];
    Sub_00328FE0 *unk_20;
} Obj_00328FE0;

typedef struct Elem_00329000 {
    u8 unk_0[0x60];
    s32 unk_60[1];
} Elem_00329000;

typedef struct Obj_00329000 {
    u8 unk_0[0x20];
    Elem_00329000 *unk_20;
} Obj_00329000;

typedef struct Obj_00328FB0 {
    u8 unk_0[0x20];
    s32 *unk_20;
} Obj_00328FB0;

extern s32 D_005319A0[];

extern s32 D_005319A4[];

extern s32 D_00522DB0[];

extern s32 D_00531990[];

extern s32 D_00531B50[];

void func_0020F230();

void func_00210D60();

void func_00329050();

void func_00329720();

void func_00329960(void);

extern s32 D_005244C4[];

extern s32 D_00523DAC[];

void func_00211130(s32);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00328B00", func_00328B00);

void *func_00328BD0(Obj_00328BD0 *o)
{
    return &o->unk_34;
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00328B00", func_00328BE0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00328B00", func_00328D10);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00328B00", func_00328DD0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00328B00", func_00328EA0);

s32 func_00328FB0(Obj_00328FB0 *arg0, s32 arg1)
{
    if (arg0 == 0) {
        return 0;
    }
    return arg0->unk_20[arg1 - 24];
}

void func_00328FE0(Obj_00328FE0 *arg0, s32 arg1, f32 arg2)
{
    if (arg0 != 0) {
        Sub_00328FE0 *s = arg0->unk_20;
        s->unk_60[arg1] = arg2;
    }
}

void func_00329000(Obj_00329000 *arg0, s32 arg1, s32 arg2)
{
    if (arg0 != 0) {
        arg0->unk_20->unk_60[arg1] = arg2;
    }
}

void func_00329020(Obj_00328BD0 *o, int i, int v)
{
    if (o != 0) {
        s32 *base = *(s32 **)o->unk_34;
        base[i] = v;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00328B00", func_00329050);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00328B00", func_00329120);

void func_003291B0(s32 arg0)
{
    D_00523DAC[0] = 0x3E9;
    D_005244C4[0] = arg0;
    func_00211130(0x8000);
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00328B00", func_003291D0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00328B00", func_00329380);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00328B00", func_003294D0);

void func_00329650(int i, int v)
{
    Rec005319A8 *r = &D_005319A8[i];

    r->unk_0 = v;
}

s32 func_00329670(int i)
{
    s32 v = D_005319A0[i * 3];

    if (v != 0) {
        return v + 8;
    }
    return D_005319A4[i * 3] + 8;
}

s32 func_003296C0(int i, int v)
{
    if (v != 0) {
        D_005319A0[i * 3] = v;
    } else {
        D_005319A0[i * 3] = 0;
        D_005319A4[i * 3] = 0;
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00328B00", func_00329720);

void func_003297B0(void)
{
    int i;

    func_00329050(-1);
    for (i = 0; i < 0x20; i++) {
        func_00329720(i, 0);
    }
    func_00329960();
    func_0020F230(D_00522DB0, D_00531B50[0]);
    func_00210D60(D_00531990[0]);
    D_00531990[0] = 0;
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00328B00", func_00329830);

void func_00329960(void)
{
}

void func_00329970(void)
{
}

int func_00329980(void)
{
    return 0x110;
}
