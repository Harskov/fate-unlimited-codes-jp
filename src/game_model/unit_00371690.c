#include "common.h"
#include "game_model/obj_0036EBE0.h"

extern s32 D_004DCB60[];

extern s32 D_004DE608[];

extern s32 D_004DE610[];

extern s32 D_004DE670[];

extern s32 D_004DE680[];

extern s32 D_00507A90[];

void func_0036D890();

extern s32 D_004DE568[];

extern s32 D_004DE570[];

extern s32 D_004DE5D0[];

extern s32 D_004DE5E0[];

extern s32 D_00507A98[];

extern s32 D_004DE4C8[];

extern s32 D_004DE4D0[];

extern s32 D_004DE530[];

extern s32 D_004DE540[];

extern s32 D_00507AA0[];

extern s32 D_004DE428[];

extern s32 D_004DE430[];

extern s32 D_004DE490[];

extern s32 D_004DE4A0[];

extern s32 D_00507AA8[];

void func_0036CE00();

void func_0036A830();

extern s32 D_004DE300[];

extern s32 D_004DE390[];

extern s32 D_004DE3A0[];

extern s32 D_00507AB0[];

void func_0036DC20();

typedef struct Elem_00371A10 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00371A10;

typedef struct Obj_00371A10 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00371A10 *unk_4;
} Obj_00371A10;

typedef struct Node_00371A10 {
    /* 0x000 */ u8 unk_0[0xB0];
    /* 0x0B0 */ u8 unk_B0[0xb0];
    /* 0x160 */ u8 unk_160[4];
} Node_00371A10;

typedef struct Sub_00371A10 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_00371A10 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00371A10;

void func_0015EE20(void *, f32, f32, f32);

void func_0036A4B0(void *, void *, s32, void *, s32, void *);

s32 func_00369E80(void *, f32);

void func_0036A0D0(s32, void *, f32);

void func_00369F20(s32, void *, void *, f32);

typedef struct Elem_00371BB0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00371BB0;

typedef struct Obj_00371BB0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00371BB0 *unk_4;
} Obj_00371BB0;

typedef struct Node_00371BB0 {
    /* 0x000 */ u8 unk_0[0xB0];
    /* 0x0B0 */ u8 unk_B0[0xb0];
    /* 0x160 */ u8 unk_160[4];
} Node_00371BB0;

typedef struct Sub_00371BB0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_00371BB0 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00371BB0;

void func_00371690(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036D890(arg0, arg1, arg0->unk_4->unk_3C, 2, D_004DE608, D_004DCB60, D_004DE610, D_004DE670, D_004DE680, 4, D_00507A90);
}

s32 func_00371700(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00371710(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    s32 sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4->unk_3C;
        func_0036CE00(arg0, arg1, sub, 2);
        func_0036A830(arg0, arg1, sub, arg1->unk_8 + 0xB0, arg1->unk_C);
    }
}

void func_00371790(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036D890(arg0, arg1, arg0->unk_4->unk_3C, 2, D_004DE568, D_004DCB60, D_004DE570, D_004DE5D0, D_004DE5E0, 4, D_00507A98);
}

s32 func_00371800(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00371810(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    s32 sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4->unk_3C;
        func_0036CE00(arg0, arg1, sub, 2);
        func_0036A830(arg0, arg1, sub, arg1->unk_8 + 0xB0, arg1->unk_C);
    }
}

void func_00371890(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036D890(arg0, arg1, arg0->unk_4->unk_3C, 2, D_004DE4C8, D_004DCB60, D_004DE4D0, D_004DE530, D_004DE540, 4, D_00507AA0);
}

s32 func_00371900(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00371910(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    s32 sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4->unk_3C;
        func_0036CE00(arg0, arg1, sub, 2);
        func_0036A830(arg0, arg1, sub, arg1->unk_8 + 0xB0, arg1->unk_C);
    }
}

void func_00371990(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036D890(arg0, arg1, arg0->unk_4->unk_3C, 2, D_004DE428, D_004DCB60, D_004DE430, D_004DE490, D_004DE4A0, 4, D_00507AA8);
}

s32 func_00371A00(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00371A10(Obj_00371A10 *arg0, Sub_00371A10 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00371A10 *sub;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, (s32)arg1, v = sub->unk_3C, 3);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_160, arg1->unk_C);
        func_0015EE20(vec, 0.4f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8->unk_160, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, arg1->unk_8->unk_B0, 0.0f);
            func_0036A0D0(v, arg1->unk_8->unk_160, 0.0f);
            func_00369F20(v, arg1->unk_8->unk_160, vec, 0.0f);
        }
    }
}

void func_00371B40(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 3, 0xD7, D_004DCB60, D_004DE300, D_004DE390, D_004DE3A0, 0, D_00507AB0);
}

s32 func_00371BA0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00371BB0(Obj_00371BB0 *arg0, Sub_00371BB0 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00371BB0 *sub;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, (s32)arg1, v = sub->unk_3C, 3);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_160, arg1->unk_C);
        func_0015EE20(vec, 0.4f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8->unk_160, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, arg1->unk_8->unk_B0, 0.0f);
            func_0036A0D0(v, arg1->unk_8->unk_160, 0.0f);
            func_00369F20(v, arg1->unk_8->unk_160, vec, 0.0f);
        }
    }
}
