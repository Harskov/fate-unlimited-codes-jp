#include "common.h"
#include "types.h"

extern s32 D_00536160[];

#include "game_model/obj_0036EBE0.h"

extern s32 D_004DCB60[];

extern s32 D_004E0D20[];

extern s32 D_004E0D80[];

extern s32 D_004E0D90[];

extern s32 D_00507D48[];

void func_0036DC20();

extern s32 D_004E0C80[];

extern s32 D_004E0CE0[];

extern s32 D_004E0CF0[];

extern s32 D_00507D50[];

extern s32 D_004E0E70[];

extern s32 D_004E0ED0[];

extern s32 D_004E0EE0[];

extern s32 D_00507D38[];

extern s32 D_004E0DC0[];

extern s32 D_004E0E20[];

extern s32 D_004E0E30[];

extern s32 D_00507D40[];

extern s32 D_004E0BD0[];

extern s32 D_004E0C30[];

extern s32 D_004E0C40[];

extern s32 D_00507D58[];

typedef struct Elem_00379AD0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00379AD0;

typedef struct Obj_00379AD0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00379AD0 *unk_4;
} Obj_00379AD0;

typedef struct Node_00379AD0 {
    /* 0x00 */ u8 unk_0[0xB0];
    /* 0xB0 */ u8 unk_B0[4];
} Node_00379AD0;

typedef struct Sub_00379AD0 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_00379AD0 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00379AD0;

s32 func_0036CE00(void *, void *, s32, s32);

void func_0015EE20(void *, f32, f32, f32);

s32 func_00369E80(void *, f32);

void func_0036A0D0(s32, void *, f32);

void func_00369F20(s32, void *, void *, f32);

void func_0036A4B0(void *, void *, s32, void *, s32, void *);

void func_0036A830(void *, void *, s32, void *, s32);

typedef struct Elem_00379C40 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00379C40;

typedef struct Obj_00379C40 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00379C40 *unk_4;
} Obj_00379C40;

typedef struct Node_00379C40 {
    /* 0x00 */ u8 unk_0[0xB0];
    /* 0xB0 */ u8 unk_B0[4];
} Node_00379C40;

typedef struct Sub_00379C40 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_00379C40 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00379C40;

typedef struct Elem_00379F30 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00379F30;

typedef struct Obj_00379F30 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00379F30 *unk_4;
} Obj_00379F30;

typedef struct Node_00379F30 {
    /* 0x00 */ u8 unk_0[0xB0];
    /* 0xB0 */ u8 unk_B0[4];
} Node_00379F30;

typedef struct Sub_00379F30 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_00379F30 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00379F30;

typedef struct Elem_00379960 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00379960;

typedef struct Obj_00379960 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00379960 *unk_4;
} Obj_00379960;

typedef struct Sub_00379960 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00379960;

typedef struct Elem_00379DC0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00379DC0;

typedef struct Obj_00379DC0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00379DC0 *unk_4;
} Obj_00379DC0;

typedef struct Sub_00379DC0 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00379DC0;

void func_00379940(void)
{
    D_00536160[0] = 0;
}

s32 func_00379950(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00379960(Obj_00379960 *arg0, Sub_00379960 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00379960 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, (void *)(arg1->unk_8 + 0xB0), arg1->unk_C);
        func_0015EE20(vec, 0.25f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, (void *)(arg1->unk_8 + 0xB0), arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0xB0), 0.0f);
            func_00369F20(v, (void *)(arg1->unk_8 + 0xB0), vec, 0.0f);
        }
    }
}

void func_00379A60(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xE2, D_004DCB60, D_004E0E70, D_004E0ED0, D_004E0EE0, 0, D_00507D38);
}

s32 func_00379AC0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00379AD0(Obj_00379AD0 *arg0, Sub_00379AD0 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00379AD0 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C);
        func_0015EE20(vec, 0.25f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, arg1->unk_8->unk_B0, -0.05f);
            func_00369F20(v, arg1->unk_8->unk_B0, vec, -0.05f);
        }
    }
}

void func_00379BE0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xDC, D_004DCB60, D_004E0DC0, D_004E0E20, D_004E0E30, 0, D_00507D40);
}

void func_00379C40(Obj_00379C40 *arg0, Sub_00379C40 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00379C40 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C);
        func_0015EE20(vec, 0.25f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, arg1->unk_8->unk_B0, -0.08f);
            func_00369F20(v, arg1->unk_8->unk_B0, vec, -0.08f);
        }
    }
}

void func_00379D50(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xD6, D_004DCB60, D_004E0D20, D_004E0D80, D_004E0D90, 0, D_00507D48);
}

s32 func_00379DB0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00379DC0(Obj_00379DC0 *arg0, Sub_00379DC0 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00379DC0 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, (void *)(arg1->unk_8 + 0xB0), arg1->unk_C);
        func_0015EE20(vec, 0.25f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, (void *)(arg1->unk_8 + 0xB0), arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0xB0), 0.0f);
            func_00369F20(v, (void *)(arg1->unk_8 + 0xB0), vec, 0.0f);
        }
    }
}

void func_00379EC0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xDF, D_004DCB60, D_004E0C80, D_004E0CE0, D_004E0CF0, 0, D_00507D50);
}

s32 func_00379F20(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00379F30(Obj_00379F30 *arg0, Sub_00379F30 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00379F30 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C);
        func_0015EE20(vec, 0.25f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, arg1->unk_8->unk_B0, -0.05f);
            func_00369F20(v, arg1->unk_8->unk_B0, vec, -0.05f);
        }
    }
}

void func_0037A040(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xD9, D_004DCB60, D_004E0BD0, D_004E0C30, D_004E0C40, 0, D_00507D58);
}
