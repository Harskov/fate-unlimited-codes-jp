#include "common.h"

typedef struct Obj_0037C120 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
} Obj_0037C120;

extern s32 D_0051D8A0[];

void func_0037C170();

typedef struct Obj_0037C980 {
    /* 0x00 */ u8 pad_0[0x74];
    /* 0x74 */ f32 unk_74[4];
} Obj_0037C980;

extern s32 D_00523EB4[];

extern s32 D_00523EB8[];

extern s32 D_00536170[];

Obj_0037C120 *func_0019D040(s32 arg0);

typedef struct Obj_0037BA30 {
    /* 0x000 */ u8 pad_0[0x1DC];
    /* 0x1DC */ s32 unk_1DC;
    /* 0x1E0 */ s32 unk_1E0;
    /* 0x1E4 */ s32 unk_1E4;
    /* 0x1E8 */ s32 unk_1E8;
    /* 0x1EC */ s32 unk_1EC;
    /* 0x1F0 */ s32 unk_1F0;
    /* 0x1F4 */ s32 unk_1F4;
    /* 0x1F8 */ s32 unk_1F8;
    /* 0x1FC */ u8 pad_1FC[0x8];
    /* 0x204 */ s32 unk_204;
    /* 0x208 */ s32 unk_208;
    /* 0x20C */ s32 unk_20C;
} Obj_0037BA30;

s32 func_00333670(Obj_0037BA30 *arg0, s32 arg1);

s32 func_00333630(Obj_0037BA30 *arg0, s32 arg1);

/* Selects one of the object's words by arg1 (-3 to 11) and returns it masked with arg2;
   cases 8 and 9 ask func_00333670 and func_00333630 instead, and any other value gives 0. */
s32 func_0037BA30(Obj_0037BA30 *arg0, s32 arg1, s32 arg2)
{
    switch (arg1) {
    case 11:
        return arg0->unk_1DC & arg2;
    case 0:
        return arg0->unk_1E0 & arg2;
    case 1:
        return arg0->unk_1E4 & arg2;
    case 2:
        return arg0->unk_1E8 & arg2;
    case 5:
        return arg0->unk_1F4 & arg2;
    case 6:
        return arg0->unk_1F8 & arg2;
    case 3:
        return arg0->unk_1EC & arg2;
    case 4:
        return arg0->unk_1F0 & arg2;
    case 8:
        return func_00333670(arg0, arg2);
    case 9:
        return func_00333630(arg0, arg2);
    case -1:
        return arg0->unk_204 & arg2;
    case -2:
        return arg0->unk_208 & arg2;
    case -3:
        return arg0->unk_20C & arg2;
    default:
        return 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037BA30", func_0037BB20);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037BA30", func_0037BB70);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037BA30", func_0037BC00);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037BA30", func_0037BC60);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037BA30", func_0037BCB0);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037BA30", func_0037BD40);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037BA30", func_0037BDF0);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037BA30", func_0037BE80);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037BA30", func_0037BF40);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037BA30", func_0037BFF0);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037BA30", func_0037C090);

s32 func_0037C120(s32 arg0, Obj_0037C120 *arg1)
{
    if (D_0051D8A0[0] & arg1->unk_14) {
        func_0037C170(arg1);
    }
    return arg1->flags & 1;
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037BA30", func_0037C170);

void func_0037C1E0(s32 arg0)
{
    Obj_0037C120 *p;
    s32 a;
    s32 r;

    if (arg0 >= 12) {
        *(long long *)1 = 0;
    }
    p = func_0019D040(0);
    a = D_00536170[arg0];
    r = p->unk_C == a && p->unk_10 == 0;
    D_00523EB4[0] = a;
    D_00523EB8[0] = r;
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037BA30", func_0037C260);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037BA30", func_0037C570);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037BA30", func_0037C670);

void func_0037C980(Obj_0037C980 *arg0, s32 arg1, f32 arg2)
{
    if (arg0 != 0 && arg1 >= 0 && arg1 < 4) {
        arg0->unk_74[arg1] = arg2;
    }
}
