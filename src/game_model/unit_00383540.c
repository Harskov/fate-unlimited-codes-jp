#include "common.h"
#include "game_model/obj_0036EBE0.h"

extern s32 D_004DCB60[];

extern s32 D_004E1D70[];

extern s32 D_004E1DD0[];

extern s32 D_004E1DE0[];

extern s32 D_00508380[];

void func_0036DC20();

extern s32 D_004E1CD0[];

extern s32 D_004E1D30[];

extern s32 D_004E1D40[];

extern s32 D_00508388[];

extern s32 D_004E1C30[];

extern s32 D_004E1C90[];

extern s32 D_004E1CA0[];

extern s32 D_00508390[];

extern s32 D_004E1B90[];

extern s32 D_004E1BF0[];

extern s32 D_004E1C00[];

extern s32 D_00508398[];

extern s32 D_004E1AF0[];

extern s32 D_004E1B50[];

extern s32 D_004E1B60[];

extern s32 D_005083A0[];

extern s32 D_004E1A50[];

extern s32 D_004E1AB0[];

extern s32 D_004E1AC0[];

extern s32 D_005083A8[];

typedef struct Elem_003836C0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_003836C0;

typedef struct Obj_003836C0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_003836C0 *unk_4;
} Obj_003836C0;

typedef struct Node_003836C0 {
    /* 0x00 */ u8 unk_0[0xB0];
    /* 0xB0 */ u8 unk_B0[4];
} Node_003836C0;

typedef struct Sub_003836C0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_003836C0 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_003836C0;

s32 func_0036CE00(void *, void *, s32, s32);

void func_0015EE20(void *, f32, f32, f32);

s32 func_00369E80(void *, f32);

void func_0036A0D0(s32, void *, f32);

void func_00369F20(s32, void *, void *, f32);

void func_0036A4B0(void *, void *, s32, void *, s32, void *);

void func_0036A830(void *, void *, s32, void *, s32);

typedef struct Elem_00383830 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00383830;

typedef struct Obj_00383830 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00383830 *unk_4;
} Obj_00383830;

typedef struct Node_00383830 {
    /* 0x00 */ u8 unk_0[0xB0];
    /* 0xB0 */ u8 unk_B0[4];
} Node_00383830;

typedef struct Sub_00383830 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_00383830 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00383830;

typedef struct Elem_00383CA0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00383CA0;

typedef struct Obj_00383CA0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00383CA0 *unk_4;
} Obj_00383CA0;

typedef struct Node_00383CA0 {
    /* 0x00 */ u8 unk_0[0xB0];
    /* 0xB0 */ u8 unk_B0[4];
} Node_00383CA0;

typedef struct Sub_00383CA0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_00383CA0 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00383CA0;

typedef struct Elem_00383B20 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00383B20;

typedef struct Obj_00383B20 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00383B20 *unk_4;
} Obj_00383B20;

typedef struct Node_00383B20 {
    /* 0x00 */ u8 unk_0[0xB0];
    /* 0xB0 */ u8 unk_B0[4];
} Node_00383B20;

typedef struct Sub_00383B20 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_00383B20 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00383B20;

typedef struct Elem_00383550 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00383550;

typedef struct Obj_00383550 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00383550 *unk_4;
} Obj_00383550;

typedef struct Sub_00383550 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00383550;

typedef struct Elem_003839B0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_003839B0;

typedef struct Obj_003839B0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_003839B0 *unk_4;
} Obj_003839B0;

typedef struct Sub_003839B0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_003839B0;

s32 func_00383540(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00383550(Obj_00383550 *arg0, Sub_00383550 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00383550 *sub;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, (void *)(arg1->unk_8 + 0xB0), arg1->unk_C);
        func_0015EE20(vec, 0.2f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, (void *)(arg1->unk_8 + 0xB0), arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0xB0), 0.0f);
            func_00369F20(v, (void *)(arg1->unk_8 + 0xB0), vec, 0.0f);
        }
    }
}

void func_00383650(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xDF, D_004DCB60, D_004E1D70, D_004E1DD0, D_004E1DE0, 0, D_00508380);
}

s32 func_003836B0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_003836C0(Obj_003836C0 *arg0, Sub_003836C0 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_003836C0 *sub;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C);
        func_0015EE20(vec, 0.2f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, arg1->unk_8->unk_B0, -0.04f);
            func_00369F20(v, arg1->unk_8->unk_B0, vec, -0.04f);
        }
    }
}

void func_003837D0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xD9, D_004DCB60, D_004E1CD0, D_004E1D30, D_004E1D40, 0, D_00508388);
}

void func_00383830(Obj_00383830 *arg0, Sub_00383830 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00383830 *sub;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C);
        func_0015EE20(vec, 0.2f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, arg1->unk_8->unk_B0, -0.06f);
            func_00369F20(v, arg1->unk_8->unk_B0, vec, -0.06f);
        }
    }
}

void func_00383940(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xD3, D_004DCB60, D_004E1C30, D_004E1C90, D_004E1CA0, 0, D_00508390);
}

s32 func_003839A0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_003839B0(Obj_003839B0 *arg0, Sub_003839B0 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_003839B0 *sub;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, (void *)(arg1->unk_8 + 0xB0), arg1->unk_C);
        func_0015EE20(vec, 0.2f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, (void *)(arg1->unk_8 + 0xB0), arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0xB0), 0.0f);
            func_00369F20(v, (void *)(arg1->unk_8 + 0xB0), vec, 0.0f);
        }
    }
}

void func_00383AB0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xDC, D_004DCB60, D_004E1B90, D_004E1BF0, D_004E1C00, 0, D_00508398);
}

s32 func_00383B10(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00383B20(Obj_00383B20 *arg0, Sub_00383B20 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00383B20 *sub;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C);
        func_0015EE20(vec, 0.2f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, arg1->unk_8->unk_B0, -0.04f);
            func_00369F20(v, arg1->unk_8->unk_B0, vec, -0.04f);
        }
    }
}

void func_00383C30(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xD6, D_004DCB60, D_004E1AF0, D_004E1B50, D_004E1B60, 0, D_005083A0);
}

s32 func_00383C90(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00383CA0(Obj_00383CA0 *arg0, Sub_00383CA0 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00383CA0 *sub;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C);
        func_0015EE20(vec, 0.2f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, arg1->unk_8->unk_B0, -0.06f);
            func_00369F20(v, arg1->unk_8->unk_B0, vec, -0.06f);
        }
    }
}

void func_00383DB0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xD0, D_004DCB60, D_004E1A50, D_004E1AB0, D_004E1AC0, 0, D_005083A8);
}
