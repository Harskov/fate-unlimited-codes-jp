#include "common.h"
#include "game_model/obj_0036EBE0.h"

extern s32 D_004DCB60[];

extern s32 D_004DF9C0[];

extern s32 D_004DFA20[];

extern s32 D_004DFA30[];

extern s32 D_00507BC8[];

void func_0036DC20();

extern s32 D_004DF970[];

extern s32 D_004DF9A0[];

extern s32 D_004DF9A8[];

extern s32 D_00507BD0[];

extern s32 D_004DF920[];

extern s32 D_004DF950[];

extern s32 D_004DF958[];

extern s32 D_00507BD8[];

void func_0036CE00();

extern s32 D_004DFB00[];

extern s32 D_004DFB60[];

extern s32 D_004DFB70[];

extern s32 D_00507BB8[];

extern s32 D_004DFA60[];

extern s32 D_004DFAC0[];

extern s32 D_004DFAD0[];

extern s32 D_00507BC0[];

typedef struct Elem_00374790 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00374790;

typedef struct Obj_00374790 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00374790 *unk_4;
} Obj_00374790;

typedef struct Sub_00374790 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00374790;

void func_0036A830(void *, void *, s32, s32, s32);

void func_0015EE20(void *, f32, f32, f32);

void func_0036A4B0(void *, void *, s32, s32, s32, void *);

s32 func_00369E80(void *, f32);

void func_0036A0D0(s32, void *, f32);

void func_00369F20(s32, s32, void *, f32);

typedef struct Elem_00374910 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00374910;

typedef struct Obj_00374910 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00374910 *unk_4;
} Obj_00374910;

typedef struct Sub_00374910 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00374910;

typedef struct Elem_00374610 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00374610;

typedef struct Obj_00374610 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00374610 *unk_4;
} Obj_00374610;

typedef struct Sub_00374610 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00374610;

s32 func_00374600(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00374610(Obj_00374610 *arg0, Sub_00374610 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00374610 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, (s32)arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C);
        func_0015EE20(vec, 0.2f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0xB0), -0.05f);
            func_00369F20(v, arg1->unk_8 + 0xB0, vec, -0.05f);
        }
    }
}

void func_00374720(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xE1, D_004DCB60, D_004DFB00, D_004DFB60, D_004DFB70, 0, D_00507BB8);
}

s32 func_00374780(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00374790(Obj_00374790 *arg0, Sub_00374790 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00374790 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, (s32)arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C);
        func_0015EE20(vec, 0.25f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0xB0), -0.05f);
            func_00369F20(v, arg1->unk_8 + 0xB0, vec, -0.05f);
        }
    }
}

void func_003748A0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xDE, D_004DCB60, D_004DFA60, D_004DFAC0, D_004DFAD0, 0, D_00507BC0);
}

s32 func_00374900(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00374910(Obj_00374910 *arg0, Sub_00374910 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00374910 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, (s32)arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C);
        func_0015EE20(vec, 0.25f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0xB0), -0.05f);
            func_00369F20(v, arg1->unk_8 + 0xB0, vec, -0.05f);
        }
    }
}

void func_00374A20(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xDB, D_004DCB60, D_004DF9C0, D_004DFA20, D_004DFA30, 0, D_00507BC8);
}

s32 func_00374A80(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00374A90(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_00374AD0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xD8, D_004DCB60, D_004DF970, D_004DF9A0, D_004DF9A8, 0, D_00507BD0);
}

s32 func_00374B30(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00374B40(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_00374B80(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xD7, D_004DCB60, D_004DF920, D_004DF950, D_004DF958, 0, D_00507BD8);
}

s32 func_00374BE0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}
