#include "common.h"
#include "game_model/obj_0036EBE0.h"

extern s32 D_004DCB60[];

extern s32 D_004DD040[];

extern s32 D_004DD100[];

extern s32 D_004DD110[];

extern s32 D_005079C8[];

void func_0036DC20();

void func_0036CE00();

extern s32 D_004DD2E0[];

extern s32 D_004DD310[];

extern s32 D_004DD320[];

extern s32 D_005079B0[];

extern s32 D_004DD210[];

extern s32 D_004DD2A0[];

extern s32 D_004DD2B0[];

extern s32 D_005079B8[];

extern s32 D_004DD140[];

extern s32 D_004DD1D0[];

extern s32 D_004DD1E0[];

extern s32 D_005079C0[];

typedef struct Elem_0036F100 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_0036F100;

typedef struct Obj_0036F100 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_0036F100 *unk_4;
} Obj_0036F100;

typedef struct Sub_0036F100 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_0036F100;

void func_0036A830(void *, void *, s32, s32, s32);

void func_0015EE20(void *, f32, f32, f32);

void func_0036A4B0(void *, void *, s32, s32, s32, void *);

s32 func_00369E80(void *, f32);

void func_0036A0D0(s32, void *, f32);

typedef struct Elem_0036F2A0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_0036F2A0;

typedef struct Obj_0036F2A0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_0036F2A0 *unk_4;
} Obj_0036F2A0;

typedef struct Sub_0036F2A0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_0036F2A0;

typedef struct Elem_0036F630 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_0036F630;

typedef struct Obj_0036F630 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_0036F630 *unk_4;
} Obj_0036F630;

typedef struct Sub_0036F630 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_0036F630;

void func_00369F20(s32, s32, void *, f32);

typedef struct Elem_0036F440 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_0036F440;

typedef struct Obj_0036F440 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_0036F440 *unk_4;
} Obj_0036F440;

typedef struct Sub_0036F440 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_0036F440;

s32 func_0036F040(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0036F050(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_0036F090(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xCB, D_004DCB60, D_004DD2E0, D_004DD310, D_004DD320, 0, D_005079B0);
}

s32 func_0036F0F0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0036F100(Obj_0036F100 *arg0, Sub_0036F100 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_0036F100 *sub;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, (s32)arg1, v = sub->unk_3C, 3);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C);
        func_0015EE20(vec, 0.15f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0xB0), -0.05f);
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0x160), -0.02f);
        }
    }
}

void func_0036F230(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 3, 0xDC, D_004DCB60, D_004DD210, D_004DD2A0, D_004DD2B0, 0, D_005079B8);
}

s32 func_0036F290(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0036F2A0(Obj_0036F2A0 *arg0, Sub_0036F2A0 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_0036F2A0 *sub;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, (s32)arg1, v = sub->unk_3C, 3);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C);
        func_0015EE20(vec, 0.2f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0xB0), -0.05f);
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0x160), -0.02f);
        }
    }
}

void func_0036F3D0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 3, 0xD8, D_004DCB60, D_004DD140, D_004DD1D0, D_004DD1E0, 0, D_005079C0);
}

s32 func_0036F430(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0036F440(Obj_0036F440 *arg0, Sub_0036F440 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_0036F440 *sub;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, (s32)arg1, v = sub->unk_3C, 4);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0x210, arg1->unk_C);
        func_0015EE20(vec, 0.25f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8 + 0x210, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0xB0), 0.01f);
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0x160), 0.01f);
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0x210), 0.01f);
            func_00369F20(v, arg1->unk_8 + 0x210, vec, 0.01f);
        }
    }
}

void func_0036F5C0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 4, 0xD3, D_004DCB60, D_004DD040, D_004DD100, D_004DD110, 0, D_005079C8);
}

s32 func_0036F620(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0036F630(Obj_0036F630 *arg0, Sub_0036F630 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_0036F630 *sub;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, (s32)arg1, v = sub->unk_3C, 4);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0x210, arg1->unk_C);
        func_0015EE20(vec, 0.25f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8 + 0x210, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0x160), 0.05f);
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0x210), 0.0f);
            func_00369F20(v, arg1->unk_8 + 0x210, vec, 0.0f);
        }
    }
}
