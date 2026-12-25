#include "common.h"
#include "game_model/obj_0036EBE0.h"

extern s32 D_004DCB60[];

extern s32 D_004DDB90[];

extern s32 D_004DDBC0[];

extern s32 D_004DDBC8[];

extern s32 D_00507A80[];

void func_0036DC20();

extern s32 D_004DDA90[];

extern s32 D_004DDB20[];

extern s32 D_004DDB30[];

extern s32 D_00507A88[];

void func_0036CE00();

void func_0036A830();

extern s32 D_004DDC30[];

extern s32 D_004DDC90[];

extern s32 D_004DDC98[];

extern s32 D_00507A68[];

extern s32 D_004DDBE0[];

extern s32 D_004DDC10[];

extern s32 D_004DDC18[];

extern s32 D_00507A78[];

typedef struct Elem_00371250 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00371250;

typedef struct Obj_00371250 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00371250 *unk_4;
} Obj_00371250;

typedef struct Node_00371250 {
    /* 0x000 */ u8 unk_0[0xB0];
    /* 0x0B0 */ u8 unk_B0[0xb0];
    /* 0x160 */ u8 unk_160[4];
} Node_00371250;

typedef struct Sub_00371250 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_00371250 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00371250;

void func_0015EE20(void *, f32, f32, f32);

void func_0036A4B0(void *, void *, s32, void *, s32, void *);

s32 func_00369E80(void *, f32);

void func_0036A0D0(s32, void *, f32);

s32 func_00371030(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00371040(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_5D4, 2);
    }
}

void func_00371080(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_5D4, 2, 0xC8, D_004DCB60, D_004DDC30, D_004DDC90, D_004DDC98, 4, D_00507A68);
}

s32 func_003710E0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_003710F0(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_00371130(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xC9, D_004DCB60, D_004DDBE0, D_004DDC10, D_004DDC18, 4, D_00507A78);
}

s32 func_00371190(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_003711A0(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_003711E0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xC8, D_004DCB60, D_004DDB90, D_004DDBC0, D_004DDBC8, 4, D_00507A80);
}

s32 func_00371240(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00371250(Obj_00371250 *arg0, Sub_00371250 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00371250 *sub;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, (s32)arg1, v = sub->unk_3C, 3);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_160, arg1->unk_C);
        func_0015EE20(vec, 0.25f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8->unk_160, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, arg1->unk_8->unk_B0, 0.0f);
            func_0036A0D0(v, arg1->unk_8->unk_160, 0.0f);
        }
    }
}

void func_00371370(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 3, 0xCB, D_004DCB60, D_004DDA90, D_004DDB20, D_004DDB30, 4, D_00507A88);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00371030", func_003713D0);

s32 func_00371600(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00371610(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    s32 sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4->unk_3C;
        func_0036CE00(arg0, arg1, sub, 2);
        func_0036A830(arg0, arg1, sub, arg1->unk_8 + 0xB0, arg1->unk_C);
    }
}
