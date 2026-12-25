#include "common.h"
#include "game_model/obj_0036EBE0.h"

extern s32 D_004DCB60[];

extern s32 D_004E1440[];

extern s32 D_004E14A0[];

extern s32 D_004E14B0[];

extern s32 D_00507E98[];

void func_0036DC20();

extern s32 D_004E13A0[];

extern s32 D_004E1400[];

extern s32 D_004E1410[];

extern s32 D_00507EA0[];

extern s32 D_004E1300[];

extern s32 D_004E1360[];

extern s32 D_004E1370[];

extern s32 D_00507EA8[];

extern s32 D_004E1240[];

extern s32 D_004E12A0[];

extern s32 D_004E12B0[];

extern s32 D_00507EB0[];

extern s32 D_004E11A0[];

extern s32 D_004E1200[];

extern s32 D_004E1210[];

extern s32 D_00507EB8[];

extern s32 D_004E1500[];

extern s32 D_004E1560[];

extern s32 D_004E1570[];

extern s32 D_00507E90[];

typedef struct Elem_0037D8D0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_0037D8D0;

typedef struct Obj_0037D8D0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_0037D8D0 *unk_4;
} Obj_0037D8D0;

typedef struct Node_0037D8D0 {
    /* 0x00 */ u8 unk_0[0xB0];
    /* 0xB0 */ u8 unk_B0[4];
} Node_0037D8D0;

typedef struct Sub_0037D8D0 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_0037D8D0 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_0037D8D0;

s32 func_0036CE00(void *, void *, s32, s32);

void func_0015EE20(void *, f32, f32, f32);

s32 func_00369E80(void *, f32);

void func_0036A0D0(s32, void *, f32);

void func_00369F20(s32, void *, void *, f32);

void func_0036A4B0(void *, void *, s32, void *, s32, void *);

void func_0036A830(void *, void *, s32, void *, s32);

typedef struct Elem_0037DA40 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_0037DA40;

typedef struct Obj_0037DA40 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_0037DA40 *unk_4;
} Obj_0037DA40;

typedef struct Node_0037DA40 {
    /* 0x00 */ u8 unk_0[0xB0];
    /* 0xB0 */ u8 unk_B0[4];
} Node_0037DA40;

typedef struct Sub_0037DA40 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_0037DA40 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_0037DA40;

typedef struct Elem_0037DD30 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_0037DD30;

typedef struct Obj_0037DD30 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_0037DD30 *unk_4;
} Obj_0037DD30;

typedef struct Node_0037DD30 {
    /* 0x00 */ u8 unk_0[0xB0];
    /* 0xB0 */ u8 unk_B0[4];
} Node_0037DD30;

typedef struct Sub_0037DD30 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_0037DD30 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_0037DD30;

typedef struct Elem_0037DEB0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_0037DEB0;

typedef struct Obj_0037DEB0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_0037DEB0 *unk_4;
} Obj_0037DEB0;

typedef struct Node_0037DEB0 {
    /* 0x00 */ u8 unk_0[0xB0];
    /* 0xB0 */ u8 unk_B0[4];
} Node_0037DEB0;

typedef struct Sub_0037DEB0 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_0037DEB0 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_0037DEB0;

typedef struct Elem_0037D760 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_0037D760;

typedef struct Obj_0037D760 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_0037D760 *unk_4;
} Obj_0037D760;

typedef struct Sub_0037D760 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_0037D760;

typedef struct Elem_0037DBC0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_0037DBC0;

typedef struct Obj_0037DBC0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_0037DBC0 *unk_4;
} Obj_0037DBC0;

typedef struct Sub_0037DBC0 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_0037DBC0;

s32 func_0037D750(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0037D760(Obj_0037D760 *arg0, Sub_0037D760 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_0037D760 *sub;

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

void func_0037D860(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xDE, D_004DCB60, D_004E1500, D_004E1560, D_004E1570, 0, D_00507E90);
}

s32 func_0037D8C0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0037D8D0(Obj_0037D8D0 *arg0, Sub_0037D8D0 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_0037D8D0 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C);
        func_0015EE20(vec, 0.25f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, arg1->unk_8->unk_B0, -0.1f);
            func_00369F20(v, arg1->unk_8->unk_B0, vec, -0.1f);
        }
    }
}

void func_0037D9E0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xD8, D_004DCB60, D_004E1440, D_004E14A0, D_004E14B0, 0, D_00507E98);
}

void func_0037DA40(Obj_0037DA40 *arg0, Sub_0037DA40 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_0037DA40 *sub;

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

void func_0037DB50(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xD2, D_004DCB60, D_004E13A0, D_004E1400, D_004E1410, 0, D_00507EA0);
}

s32 func_0037DBB0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0037DBC0(Obj_0037DBC0 *arg0, Sub_0037DBC0 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_0037DBC0 *sub;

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

void func_0037DCC0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xDB, D_004DCB60, D_004E1300, D_004E1360, D_004E1370, 0, D_00507EA8);
}

s32 func_0037DD20(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0037DD30(Obj_0037DD30 *arg0, Sub_0037DD30 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_0037DD30 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C);
        func_0015EE20(vec, 0.25f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, arg1->unk_8->unk_B0, -0.1f);
            func_00369F20(v, arg1->unk_8->unk_B0, vec, -0.1f);
        }
    }
}

void func_0037DE40(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xD5, D_004DCB60, D_004E1240, D_004E12A0, D_004E12B0, 0, D_00507EB0);
}

s32 func_0037DEA0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0037DEB0(Obj_0037DEB0 *arg0, Sub_0037DEB0 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_0037DEB0 *sub;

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

void func_0037DFC0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xCF, D_004DCB60, D_004E11A0, D_004E1200, D_004E1210, 0, D_00507EB8);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037D750", func_0037E020);
