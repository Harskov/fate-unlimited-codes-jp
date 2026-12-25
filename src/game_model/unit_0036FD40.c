#include "common.h"
#include "game_model/obj_0036EBE0.h"

extern s32 D_004DCB60[];

extern s32 D_004DD490[];

extern s32 D_004DD4F0[];

extern s32 D_004DD500[];

extern s32 D_00507A00[];

void func_0036DC20();

extern s32 D_004DD988[];

extern s32 D_004DD9A0[];

extern s32 D_004DDA30[];

extern s32 D_004DDA40[];

extern s32 D_00507A18[];

void func_0036D890();

extern s32 D_004DD520[];

extern s32 D_004DD580[];

extern s32 D_004DD590[];

extern s32 D_005079F8[];

extern s32 D_004DD3D0[];

extern s32 D_004DD430[];

extern s32 D_004DD440[];

extern s32 D_00507A08[];

extern s32 D_004DD340[];

extern s32 D_004DD3A0[];

extern s32 D_004DD3B0[];

extern s32 D_00507A10[];

typedef struct Elem_0036FD50 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_0036FD50;

typedef struct Obj_0036FD50 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_0036FD50 *unk_4;
} Obj_0036FD50;

typedef struct Node_0036FD50 {
    /* 0x00 */ u8 unk_0[0xB0];
    /* 0xB0 */ u8 unk_B0[4];
} Node_0036FD50;

typedef struct Sub_0036FD50 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_0036FD50 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_0036FD50;

s32 func_0036CE00(void *, void *, s32, s32);

void func_0015EE20(void *, f32, f32, f32);

s32 func_00369E80(void *, f32);

void func_0036A0D0(s32, void *, f32);

void func_00369F20(s32, void *, void *, f32);

void func_0036A4B0(void *, void *, s32, void *, s32, void *);

void func_0036A830(void *, void *, s32, void *, s32);

typedef struct Elem_00370040 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00370040;

typedef struct Obj_00370040 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00370040 *unk_4;
} Obj_00370040;

typedef struct Node_00370040 {
    /* 0x00 */ u8 unk_0[0xB0];
    /* 0xB0 */ u8 unk_B0[4];
} Node_00370040;

typedef struct Sub_00370040 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_00370040 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00370040;

typedef struct Elem_0036FED0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_0036FED0;

typedef struct Obj_0036FED0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_0036FED0 *unk_4;
} Obj_0036FED0;

typedef struct Sub_0036FED0 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_0036FED0;

typedef struct Elem_003701C0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_003701C0;

typedef struct Obj_003701C0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_003701C0 *unk_4;
} Obj_003701C0;

typedef struct Sub_003701C0 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_003701C0;

typedef struct Elem_003704A0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_003704A0;

typedef struct Obj_003704A0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_003704A0 *unk_4;
} Obj_003704A0;

typedef struct Sub_003704A0 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_003704A0;

s32 func_0036FD40(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0036FD50(Obj_0036FD50 *arg0, Sub_0036FD50 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_0036FD50 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C);
        func_0015EE20(vec, 0.3f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, arg1->unk_8->unk_B0, 0.0f);
            func_00369F20(v, arg1->unk_8->unk_B0, vec, 0.005f);
        }
    }
}

void func_0036FE60(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xD2, D_004DCB60, D_004DD520, D_004DD580, D_004DD590, 0, D_005079F8);
}

s32 func_0036FEC0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0036FED0(Obj_0036FED0 *arg0, Sub_0036FED0 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_0036FED0 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, (void *)(arg1->unk_8 + 0xB0), arg1->unk_C);
        func_0015EE20(vec, 0.3f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, (void *)(arg1->unk_8 + 0xB0), arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0xB0), 0.0f);
            func_00369F20(v, (void *)(arg1->unk_8 + 0xB0), vec, 0.0f);
        }
    }
}

void func_0036FFD0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xCC, D_004DCB60, D_004DD490, D_004DD4F0, D_004DD500, 0, D_00507A00);
}

s32 func_00370030(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00370040(Obj_00370040 *arg0, Sub_00370040 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00370040 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C);
        func_0015EE20(vec, 0.3f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, arg1->unk_8->unk_B0, 0.0f);
            func_00369F20(v, arg1->unk_8->unk_B0, vec, 0.005f);
        }
    }
}

void func_00370150(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xCF, D_004DCB60, D_004DD3D0, D_004DD430, D_004DD440, 0, D_00507A08);
}

s32 func_003701B0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_003701C0(Obj_003701C0 *arg0, Sub_003701C0 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_003701C0 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, (void *)(arg1->unk_8 + 0xB0), arg1->unk_C);
        func_0015EE20(vec, 0.3f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, (void *)(arg1->unk_8 + 0xB0), arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0xB0), 0.0f);
            func_00369F20(v, (void *)(arg1->unk_8 + 0xB0), vec, 0.0f);
        }
    }
}

void func_003702C0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xC9, D_004DCB60, D_004DD340, D_004DD3A0, D_004DD3B0, 0, D_00507A10);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0036FD40", func_00370320);

s32 func_00370490(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_003704A0(Obj_003704A0 *arg0, Sub_003704A0 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_003704A0 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 3);
        func_0036A830(arg0, arg1, v, (void *)(arg1->unk_8 + 0x160), arg1->unk_C);
        func_0015EE20(vec, 0.3f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, (void *)(arg1->unk_8 + 0x160), arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0x160), 0.0f);
            func_00369F20(v, (void *)(arg1->unk_8 + 0x160), vec, 0.0f);
        }
    }
}

void func_003705A0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036D890(arg0, arg1, arg0->unk_4->unk_3C, 3, D_004DD988, D_004DCB60, D_004DD9A0, D_004DDA30, D_004DDA40, 0x40, D_00507A18);
}
