#include "common.h"

typedef struct Obj_001DEAB0 {
    u8 pad_0[0x194];
    s32 *unk_194;
} Obj_001DEAB0;

typedef struct Obj_001DD960 {
    u8 unk_0[0x41C];
    s32 unk_41C;
} Obj_001DD960;

typedef struct Sub_001DD960 {
    u8 unk_0[0x50];
    f32 unk_50;
    f32 unk_54;
} Sub_001DD960;

extern f32 func_001B7C70();

void func_00165EE0();

void func_0020C1B0();

typedef struct Obj_001DD850 {
    /* 0x00 */ u8 unk_0[0x40];
    /* 0x40 */ void *unk_40;
} Obj_001DD850;

s32 func_00161970(void *arg0, s32 arg1);

void func_0020D040(f32 (*arg0)[4], f32 (*arg1)[4]);

typedef struct Sub_001DEA20 {
    /* 0x000 */ u8 unk_0[0xABC];
    /* 0xABC */ s32 *flags;
} Sub_001DEA20;

typedef struct Obj_001DEA20 {
    /* 0x000 */ u8 unk_0[0x158];
    /* 0x158 */ struct Sub_001DEA20 *unk_158;
} Obj_001DEA20;

void func_001DCE30(void *);

void *func_0018A100(s32 *);

void func_00210D60(void *);

void func_001DEAB0(Obj_001DEAB0 *arg0, s32 arg1);

typedef struct Sub_001DFBE0 {
    /* 0x000 */ u8 unk_0[0xABC];
    /* 0xABC */ s32 *unk_ABC;
} Sub_001DFBE0;

typedef struct Obj_001DFBE0 {
    /* 0x000 */ u8 unk_0[0x158];
    /* 0x158 */ struct Sub_001DFBE0 *unk_158;
} Obj_001DFBE0;

typedef struct Sub_001DF180 {
    /* 0x000 */ u8 unk_0[0xABC];
    /* 0xABC */ s32 *unk_ABC;
} Sub_001DF180;

typedef struct Obj_001DF180 {
    /* 0x000 */ u8 unk_0[0x158];
    /* 0x158 */ struct Sub_001DF180 *unk_158;
} Obj_001DF180;

typedef struct Obj_001DF390 {
    /* 0x000 */ u8 unk_0[8];
    /* 0x008 */ s32 unk_8;
    /* 0x00C */ u8 unk_C[0x1D0];
    /* 0x1DC */ s32 flags;
    /* 0x1E0 */ u8 unk_1E0[0x280];
    /* 0x460 */ f32 unk_460[4];
} Obj_001DF390;

typedef struct Elem_001DF390 {
    /* 0x00 */ u8 unk_0[8];
    /* 0x08 */ s32 unk_8;
} Elem_001DF390;

typedef struct Sub_001DF390 {
    /* 0x00 */ struct Elem_001DF390 *unk_0;
    /* 0x04 */ f32 unk_4[3];
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ struct Obj_001DF390 *unk_14;
} Sub_001DF390;

f32 func_00167D10(f32 *, f32 *);

typedef struct Obj_001DCFB0 {
    /* 0x000 */ u8 unk_0[0x400];
    /* 0x400 */ u8 unk_400[4];
} Obj_001DCFB0;

typedef struct Sub_001DCFB0 {
    /* 0x000 */ u8 unk_0[0x20];
    /* 0x020 */ f32 unk_20[2][4];
    /* 0x040 */ u8 unk_40[0x20];
    /* 0x060 */ f32 unk_60[4][4];
    /* 0x0A0 */ f32 unk_A0[4][4];
    /* 0x0E0 */ f32 unk_E0[0x13];
    /* 0x12C */ s32 unk_12C;
    /* 0x130 */ s32 unk_130;
} Sub_001DCFB0;

typedef struct Elem_001DCFB0 {
    /* 0x000 */ u8 unk_0[0x3E8];
    /* 0x3E8 */ f32 unk_3E8[4];
} Elem_001DCFB0;

void func_0020BF40(f32 (*)[4], s32, s32);

void func_0020C340(f32 (*)[4], s32, f32 *, s32);

void func_00165EA0(f32 *, f32 *, f32 *);

void func_0020CDB0(void *, s32, void *);

void func_0015D130(void *, void *);

void func_001DCFB0(Obj_001DCFB0 *arg0, Sub_001DCFB0 *arg1, s32 arg2, Elem_001DCFB0 *arg3, s32 arg4)
{
    f32 vec[4];

    func_00165EA0(vec, arg3->unk_3E8, arg1->unk_E0);
    func_00165EE0(vec, vec);
    func_0020C340(arg1->unk_20, 2, vec, 0);
    func_0020BF40(arg1->unk_20, 2, -0x4000);
    func_0020CDB0(arg1->unk_20, 3, arg1->unk_E0);
    func_0020D040(arg1->unk_60, arg1->unk_20);
    func_0020D040(arg1->unk_A0, arg1->unk_20);
    func_0015D130(arg0->unk_400, arg1->unk_40);
    arg1->unk_12C = 0x4000;
    arg1->unk_130 = 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DD060);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DD340);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DD4D0);

void func_001DD850(Obj_001DD850 *arg0, s32 arg1)
{
    s32 result;

    if (arg0->unk_40 == 0) {
        return;
    }
    result = func_00161970(arg0->unk_40, 1);
    if (result != 0) {
        func_0020D040((f32 (*)[4])(arg1 + 0x60), (f32 (*)[4])result);
    } else {
        func_00161970(arg0->unk_40, 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DD8C0);

void func_001DD960(Obj_001DD960 *arg0, Sub_001DD960 *arg1)
{
    arg1->unk_54 = 0.049999997f + func_001B7C70(&arg1->unk_50);
    arg0->unk_41C = 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DD9B0);

void func_001DE170(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    u128 local;

    func_00165EE0(&local, arg3);
    func_0020C1B0(arg0, arg1, arg2, &local);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DE1D0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DE4D0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DE6D0);

void func_001DEA20(s32 *arg0)
{
    Obj_001DEA20 *obj;

    obj = func_0018A100(arg0);
    if (obj->unk_158 != 0 && obj->unk_158->flags != 0 && *obj->unk_158->flags & 0x400000) {
        func_001DEAB0((Obj_001DEAB0 *)obj, 9);
    }
    if (obj->unk_158 != 0) {
        func_001DCE30(obj->unk_158);
    }
    func_00210D60(arg0);
}

void func_001DEAB0(Obj_001DEAB0 *arg0, s32 arg1)
{
    s32 *p = arg0->unk_194;
    if (p != 0)
        *p = arg1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DEAD0);

int func_001DEC60(void *arg0)
{
    return 0;
}

int func_001DEC70(s32 arg0)
{
    return 0;
}

void func_001DEC80(void)
{
}

void func_001DEC90(void)
{
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DECA0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DEED0);

void func_001DF180(s32 *arg0)
{
    Obj_001DF180 *obj;

    obj = func_0018A100(arg0);
    if (obj->unk_158 != 0 && (obj->unk_158->unk_ABC != 0 && (*obj->unk_158->unk_ABC) & 0x400000)) {
        func_001DEAB0((Obj_001DEAB0 *) obj, 9);
    }
    if (obj->unk_158 != 0) {
        func_001DCE30(obj->unk_158);
    }
    func_00210D60(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DF210);

void func_001DF390(Obj_001DF390 *arg0, Sub_001DF390 *arg1)
{
    f32 f;

    if (arg1->unk_0 == (void *)arg0 || arg1->unk_0->unk_8 == arg0->unk_8) {
        return;
    }
    if (arg0->flags & 8) {
        return;
    }
    f = func_00167D10(arg1->unk_4, arg0->unk_460);
    if (f < arg1->unk_10) {
        arg1->unk_10 = f;
        arg1->unk_14 = arg0;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DF420);

void func_001DFBE0(s32 *arg0)
{
    Obj_001DFBE0 *obj;

    obj = func_0018A100(arg0);
    if (obj->unk_158 != 0 && (obj->unk_158->unk_ABC != 0 && (*obj->unk_158->unk_ABC) & 0x400000)) {
        func_001DEAB0((Obj_001DEAB0 *) obj, 9);
    }
    if (obj->unk_158 != 0) {
        func_001DCE30(obj->unk_158);
    }
    func_00210D60(arg0);
}
