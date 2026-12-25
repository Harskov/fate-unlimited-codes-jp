#include "common.h"

extern s32 D_004DCB60[];

extern s32 D_004DF630[];

extern s32 D_004DF6C0[];

extern s32 D_004DF6D0[];

extern s32 D_00507BF0[];

void func_0036DC20();

#include "game_model/obj_0036EBE0.h"

extern s32 D_004DF490[];

extern s32 D_004DF520[];

extern s32 D_004DF530[];

extern s32 D_00507C00[];

extern s32 D_004DF810[];

extern s32 D_004DF820[];

extern s32 D_004DF8E0[];

extern s32 D_004DF8F0[];

extern s32 D_00507BE0[];

void func_0036D890();

extern s32 D_004DF700[];

extern s32 D_004DF710[];

extern s32 D_004DF7D0[];

extern s32 D_004DF7E0[];

extern s32 D_00507BE8[];

extern s32 D_004DF560[];

extern s32 D_004DF5F0[];

extern s32 D_004DF600[];

extern s32 D_00507BF8[];

typedef struct Elem_00374BF0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00374BF0;

typedef struct Obj_00374BF0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00374BF0 *unk_4;
} Obj_00374BF0;

typedef struct Sub_00374BF0 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00374BF0;

s32 func_0036CE00(void *, void *, s32, s32);

void func_0036A830(void *, void *, s32, s32, s32);

void func_0015EE20(void *, f32, f32, f32);

void func_0036A4B0(void *, void *, s32, s32, s32, void *);

s32 func_00369E80(void *, f32);

void func_0036A0D0(s32, void *, f32);

void func_00369F20(s32, s32, void *, f32);

typedef struct Elem_00374DA0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00374DA0;

typedef struct Obj_00374DA0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00374DA0 *unk_4;
} Obj_00374DA0;

typedef struct Sub_00374DA0 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00374DA0;

typedef struct Elem_00374F50 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00374F50;

typedef struct Obj_00374F50 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00374F50 *unk_4;
} Obj_00374F50;

typedef struct Sub_00374F50 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00374F50;

typedef struct Elem_003750F0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_003750F0;

typedef struct Obj_003750F0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_003750F0 *unk_4;
} Obj_003750F0;

typedef struct Sub_003750F0 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_003750F0;

typedef struct Elem_00375290 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00375290;

typedef struct Obj_00375290 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00375290 *unk_4;
} Obj_00375290;

typedef struct Sub_00375290 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00375290;

void func_00374BF0(Obj_00374BF0 *arg0, Sub_00374BF0 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00374BF0 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 4);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0x210, arg1->unk_C);
        func_0015EE20(vec, 0.15f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8 + 0x210, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0x160), 0.0f);
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0x210), 0.0f);
            func_00369F20(v, arg1->unk_8 + 0x210, vec, 0.0f);
        }
    }
}

void func_00374D20(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036D890(arg0, arg1, arg0->unk_4->unk_3C, 4, D_004DF810, D_004DCB60, D_004DF820, D_004DF8E0, D_004DF8F0, 0x50, D_00507BE0);
}

s32 func_00374D90(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00374DA0(Obj_00374DA0 *arg0, Sub_00374DA0 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00374DA0 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 4);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0x210, arg1->unk_C);
        func_0015EE20(vec, 0.15f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8 + 0x210, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0x160), 0.0f);
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0x210), 0.0f);
            func_00369F20(v, arg1->unk_8 + 0x210, vec, 0.0f);
        }
    }
}

void func_00374ED0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036D890(arg0, arg1, arg0->unk_4->unk_3C, 4, D_004DF700, D_004DCB60, D_004DF710, D_004DF7D0, D_004DF7E0, 0x50, D_00507BE8);
}

s32 func_00374F40(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00374F50(Obj_00374F50 *arg0, Sub_00374F50 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00374F50 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 3);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C);
        func_0015EE20(vec, 0.15f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0xB0), 0.0f);
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0x160), 0.0f);
            func_00369F20(v, arg1->unk_8 + 0x160, vec, 0.0f);
        }
    }
}

void func_00375080(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 3, 0xCE, D_004DCB60, D_004DF630, D_004DF6C0, D_004DF6D0, 0x10, D_00507BF0);
}

s32 func_003750E0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_003750F0(Obj_003750F0 *arg0, Sub_003750F0 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_003750F0 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 3);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C);
        func_0015EE20(vec, 0.1f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0xB0), 0.0f);
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0x160), 0.0f);
            func_00369F20(v, arg1->unk_8 + 0x160, vec, 0.0f);
        }
    }
}

void func_00375220(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 3, 0xCB, D_004DCB60, D_004DF560, D_004DF5F0, D_004DF600, 0x10, D_00507BF8);
}

s32 func_00375280(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00375290(Obj_00375290 *arg0, Sub_00375290 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00375290 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 3);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C);
        func_0015EE20(vec, 0.1f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0xB0), 0.0f);
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0x160), 0.0f);
            func_00369F20(v, arg1->unk_8 + 0x160, vec, 0.0f);
        }
    }
}

void func_003753C0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 3, 0xC8, D_004DCB60, D_004DF490, D_004DF520, D_004DF530, 0x10, D_00507C00);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00374BF0", func_00375420);

s32 func_003756E0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}
