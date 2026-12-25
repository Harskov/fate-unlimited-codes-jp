#include "common.h"
#include "game_model/obj_0036EBE0.h"

extern s32 D_004DCB60[];

extern s32 D_004DD660[];

extern s32 D_004DD6F0[];

extern s32 D_004DD700[];

extern s32 D_00507A38[];

void func_0036DC20();

extern s32 D_004DD788[];

extern s32 D_004DD7A0[];

extern s32 D_004DD830[];

extern s32 D_004DD840[];

extern s32 D_00507A28[];

void func_0036D890();

extern s32 D_004DD888[];

extern s32 D_004DD8A0[];

extern s32 D_004DD930[];

extern s32 D_004DD940[];

extern s32 D_00507A20[];

void func_0036CE00();

void func_0036A830();

extern s32 D_004DD740[];

extern s32 D_004DD770[];

extern s32 D_004DD778[];

extern s32 D_00507A30[];

extern s32 D_004DD5E0[];

extern s32 D_004DD640[];

extern s32 D_004DD648[];

extern s32 D_00507A40[];

typedef struct Elem_00370620 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00370620;

typedef struct Obj_00370620 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00370620 *unk_4;
} Obj_00370620;

typedef struct Sub_00370620 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00370620;

void func_0015EE20(void *, f32, f32, f32);

void func_0036A4B0(void *, void *, s32, s32, s32, void *);

s32 func_00369E80(void *, f32);

void func_0036A0D0(s32, void *, f32);

void func_00369F20(s32, s32, void *, f32);

typedef struct Elem_003707A0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_003707A0;

typedef struct Obj_003707A0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_003707A0 *unk_4;
} Obj_003707A0;

typedef struct Node_003707A0 {
    /* 0x000 */ u8 unk_0[0xB0];
    /* 0x0B0 */ u8 unk_B0[0xb0];
    /* 0x160 */ u8 unk_160[4];
} Node_003707A0;

typedef struct Sub_003707A0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_003707A0 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_003707A0;

s32 func_00370610(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00370620(Obj_00370620 *arg0, Sub_00370620 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00370620 *sub;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, (s32)arg1, v = sub->unk_3C, 3);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C);
        func_0015EE20(vec, 0.3f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0x160), 0.0f);
            func_00369F20(v, arg1->unk_8 + 0x160, vec, 0.0f);
        }
    }
}

void func_00370720(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036D890(arg0, arg1, arg0->unk_4->unk_3C, 3, D_004DD888, D_004DCB60, D_004DD8A0, D_004DD930, D_004DD940, 0x40, D_00507A20);
}

s32 func_00370790(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_003707A0(Obj_003707A0 *arg0, Sub_003707A0 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_003707A0 *sub;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 3);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_160, arg1->unk_C);
        func_0015EE20(vec, 0.3f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, (s32)arg1->unk_8->unk_160, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, arg1->unk_8->unk_B0, -0.1f);
            func_0036A0D0(v, arg1->unk_8->unk_160, -0.1f);
            func_00369F20(v, (s32)arg1->unk_8->unk_160, vec, -0.1f);
        }
    }
}

void func_003708F0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036D890(arg0, arg1, arg0->unk_4->unk_3C, 3, D_004DD788, D_004DCB60, D_004DD7A0, D_004DD830, D_004DD840, 0, D_00507A28);
}

s32 func_00370950(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00370960(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_003709A0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xCF, D_004DCB60, D_004DD740, D_004DD770, D_004DD778, 0, D_00507A30);
}

s32 func_00370A00(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00370A10(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    s32 sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4->unk_3C;
        func_0036CE00(arg0, arg1, sub, 3);
        func_0036A830(arg0, arg1, sub, arg1->unk_8 + 0xB0, arg1->unk_C);
    }
}

void func_00370A90(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 3, 0xCC, D_004DCB60, D_004DD660, D_004DD6F0, D_004DD700, 0, D_00507A38);
}

s32 func_00370AF0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00370B00(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 2);
    }
}

void func_00370B40(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xC8, D_004DCB60, D_004DD5E0, D_004DD640, D_004DD648, 0, D_00507A40);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00370610", func_00370BA0);
