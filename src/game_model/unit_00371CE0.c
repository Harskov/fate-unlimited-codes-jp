#include "common.h"
#include "game_model/obj_0036EBE0.h"

extern s32 D_004DCB60[];

extern s32 D_004DDFE0[];

extern s32 D_004DE070[];

extern s32 D_004DE080[];

extern s32 D_00507AC8[];

void func_0036DC20();

extern s32 D_004DDEF0[];

extern s32 D_004DDF80[];

extern s32 D_004DDF90[];

extern s32 D_00507AD0[];

extern s32 D_004DE210[];

extern s32 D_004DE2A0[];

extern s32 D_004DE2B0[];

extern s32 D_00507AB8[];

extern s32 D_004DE110[];

extern s32 D_004DE1A0[];

extern s32 D_004DE1B0[];

extern s32 D_00507AC0[];

extern s32 D_004DDDF0[];

extern s32 D_004DDE80[];

extern s32 D_004DDE90[];

extern s32 D_00507AD8[];

typedef struct Elem_00371D50 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00371D50;

typedef struct Obj_00371D50 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00371D50 *unk_4;
} Obj_00371D50;

typedef struct Sub_00371D50 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00371D50;

s32 func_0036CE00(void *, void *, s32, s32);

void func_0036A830(void *, void *, s32, s32, s32);

void func_0015EE20(void *, f32, f32, f32);

void func_0036A4B0(void *, void *, s32, s32, s32, void *);

s32 func_00369E80(void *, f32);

void func_0036A0D0(s32, void *, f32);

void func_00369F20(s32, s32, void *, f32);

typedef struct Elem_00371EF0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00371EF0;

typedef struct Obj_00371EF0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00371EF0 *unk_4;
} Obj_00371EF0;

typedef struct Sub_00371EF0 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00371EF0;

typedef struct Elem_00372090 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00372090;

typedef struct Obj_00372090 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00372090 *unk_4;
} Obj_00372090;

typedef struct Sub_00372090 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00372090;

typedef struct Elem_00372230 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00372230;

typedef struct Obj_00372230 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00372230 *unk_4;
} Obj_00372230;

typedef struct Sub_00372230 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00372230;

void func_00371CE0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 3, 0xD4, D_004DCB60, D_004DE210, D_004DE2A0, D_004DE2B0, 0, D_00507AB8);
}

s32 func_00371D40(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00371D50(Obj_00371D50 *arg0, Sub_00371D50 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00371D50 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 3);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C);
        func_0015EE20(vec, 0.4f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0xB0), 0.0f);
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0x160), 0.0f);
            func_00369F20(v, arg1->unk_8 + 0x160, vec, 0.0f);
        }
    }
}

void func_00371E80(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 3, 0xD1, D_004DCB60, D_004DE110, D_004DE1A0, D_004DE1B0, 0, D_00507AC0);
}

s32 func_00371EE0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00371EF0(Obj_00371EF0 *arg0, Sub_00371EF0 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00371EF0 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 3);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C);
        func_0015EE20(vec, 0.4f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0xB0), 0.0f);
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0x160), 0.0f);
            func_00369F20(v, arg1->unk_8 + 0x160, vec, 0.0f);
        }
    }
}

void func_00372020(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 3, 0xCE, D_004DCB60, D_004DDFE0, D_004DE070, D_004DE080, 0, D_00507AC8);
}

s32 func_00372080(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00372090(Obj_00372090 *arg0, Sub_00372090 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00372090 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 3);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C);
        func_0015EE20(vec, 0.4f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0xB0), 0.0f);
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0x160), 0.0f);
            func_00369F20(v, arg1->unk_8 + 0x160, vec, 0.0f);
        }
    }
}

void func_003721C0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 3, 0xCB, D_004DCB60, D_004DDEF0, D_004DDF80, D_004DDF90, 0, D_00507AD0);
}

s32 func_00372220(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00372230(Obj_00372230 *arg0, Sub_00372230 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00372230 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 3);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C);
        func_0015EE20(vec, 0.4f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0xB0), 0.0f);
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0x160), 0.0f);
            func_00369F20(v, arg1->unk_8 + 0x160, vec, 0.0f);
        }
    }
}

void func_00372360(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 3, 0xC8, D_004DCB60, D_004DDDF0, D_004DDE80, D_004DDE90, 0, D_00507AD8);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00371CE0", func_003723C0);
