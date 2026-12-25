#include "common.h"
#include "game_model/obj_0036EBE0.h"

extern s32 D_004DCB60[];

extern s32 D_004DECA0[];

extern s32 D_004DECC0[];

extern s32 D_004DEDB0[];

extern s32 D_004DEDD0[];

extern s32 D_00507AF0[];

void func_0036D890();

extern s32 D_004DEB90[];

extern s32 D_004DEBA0[];

extern s32 D_004DEC60[];

extern s32 D_004DEC70[];

extern s32 D_00507AF8[];

extern s32 D_004DE6B0[];

extern s32 D_004DE770[];

extern s32 D_004DE780[];

extern s32 D_00507AE0[];

void func_0036DC20();

extern s32 D_004DEE00[];

extern s32 D_004DEE10[];

extern s32 D_004DEED0[];

extern s32 D_004DEEE0[];

extern s32 D_00507AE8[];

typedef struct Elem_00372660 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00372660;

typedef struct Obj_00372660 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00372660 *unk_4;
} Obj_00372660;

typedef struct Node_00372660 {
    /* 0x000 */ u8 unk_0[0xB0];
    /* 0x0B0 */ u8 unk_B0[0xb0];
    /* 0x160 */ u8 unk_160[0xb0];
    /* 0x210 */ u8 unk_210[4];
} Node_00372660;

typedef struct Sub_00372660 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_00372660 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00372660;

s32 func_0036CE00(void *, void *, s32, s32);

s32 func_00369E80(void *, f32);

void func_0036A0D0(s32, void *, f32);

void func_0036A830(void *, void *, s32, void *, s32);

typedef struct Elem_003728C0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_003728C0;

typedef struct Obj_003728C0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_003728C0 *unk_4;
} Obj_003728C0;

typedef struct Node_003728C0 {
    /* 0x000 */ u8 unk_0[0x160];
    /* 0x160 */ u8 unk_160[0xb0];
    /* 0x210 */ u8 unk_210[4];
} Node_003728C0;

typedef struct Sub_003728C0 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_003728C0 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_003728C0;

void func_0015EE20(void *, f32, f32, f32);

void func_00369F20(s32, void *, void *, f32);

typedef struct Elem_00372BD0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00372BD0;

typedef struct Obj_00372BD0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00372BD0 *unk_4;
} Obj_00372BD0;

typedef struct Node_00372BD0 {
    /* 0x000 */ u8 unk_0[0x160];
    /* 0x160 */ u8 unk_160[0xb0];
    /* 0x210 */ u8 unk_210[4];
} Node_00372BD0;

typedef struct Sub_00372BD0 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_00372BD0 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00372BD0;

typedef struct Elem_00372A40 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00372A40;

typedef struct Obj_00372A40 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00372A40 *unk_4;
} Obj_00372A40;

typedef struct Node_00372A40 {
    /* 0x000 */ u8 unk_0[0x160];
    /* 0x160 */ u8 unk_160[0xb0];
    /* 0x210 */ u8 unk_210[0xb0];
    /* 0x2C0 */ u8 unk_2C0[4];
} Node_00372A40;

typedef struct Sub_00372A40 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_00372A40 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00372A40;

s32 func_00372650(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00372660(Obj_00372660 *arg0, Sub_00372660 *arg1)
{
    s32 v;
    Elem_00372660 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 4);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_160, arg1->unk_C);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_210, arg1->unk_C);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, arg1->unk_8->unk_B0, 0.0f);
            func_0036A0D0(v, arg1->unk_8->unk_160, 0.0f);
            func_0036A0D0(v, arg1->unk_8->unk_210, 0.0f);
        }
    }
}

void func_00372770(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 4, 0xC8, D_004DCB60, D_004DE6B0, D_004DE770, D_004DE780, 4, D_00507AE0);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00372650", func_003727D0);

s32 func_003728B0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_003728C0(Obj_003728C0 *arg0, Sub_003728C0 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_003728C0 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 4);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_160, arg1->unk_C);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, arg1->unk_8->unk_160, 0.0f);
            func_0036A0D0(v, arg1->unk_8->unk_210, 0.0f);
            func_0015EE20(vec, 0.1f, 0.0f, 0.0f);
            func_00369F20(v, arg1->unk_8->unk_210, vec, 0.0f);
        }
    }
}

void func_003729C0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036D890(arg0, arg1, arg0->unk_4->unk_3C, 4, D_004DEE00, D_004DCB60, D_004DEE10, D_004DEED0, D_004DEEE0, 0x40, D_00507AE8);
}

s32 func_00372A30(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00372A40(Obj_00372A40 *arg0, Sub_00372A40 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00372A40 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 5);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_160, arg1->unk_C);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, arg1->unk_8->unk_160, 0.0f);
            func_0036A0D0(v, arg1->unk_8->unk_210, 0.0f);
            func_0036A0D0(v, arg1->unk_8->unk_2C0, 0.0f);
            func_0015EE20(vec, 0.1f, 0.0f, 0.0f);
            func_00369F20(v, arg1->unk_8->unk_2C0, vec, 0.0f);
        }
    }
}

void func_00372B50(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036D890(arg0, arg1, arg0->unk_4->unk_3C, 5, D_004DECA0, D_004DCB60, D_004DECC0, D_004DEDB0, D_004DEDD0, 0x40, D_00507AF0);
}

s32 func_00372BC0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00372BD0(Obj_00372BD0 *arg0, Sub_00372BD0 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00372BD0 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 4);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_160, arg1->unk_C);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, arg1->unk_8->unk_160, 0.0f);
            func_0036A0D0(v, arg1->unk_8->unk_210, 0.0f);
            func_0015EE20(vec, 0.1f, 0.0f, 0.0f);
            func_00369F20(v, arg1->unk_8->unk_210, vec, 0.0f);
        }
    }
}

void func_00372CD0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036D890(arg0, arg1, arg0->unk_4->unk_3C, 4, D_004DEB90, D_004DCB60, D_004DEBA0, D_004DEC60, D_004DEC70, 0x40, D_00507AF8);
}
