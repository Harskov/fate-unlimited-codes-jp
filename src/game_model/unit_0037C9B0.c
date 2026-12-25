#include "common.h"

typedef struct Obj_0037C9E0 {
    u8 pad_0[0x10];
    s32 unk_10;
} Obj_0037C9E0;

typedef struct Obj_0037C9B0 {
    u8 pad_0[0x14];
    s32 unk_14[0x18];
} Obj_0037C9B0;

#include "game_model/obj_0036EBE0.h"
#include "libc.h"

extern s32 D_004DCB60[];

extern s32 D_004E1140[];

extern s32 D_004E1170[];

extern s32 D_004E1180[];

extern s32 D_00507E28[];

void func_0036DC20();

extern s32 D_004E10E0[];

extern s32 D_004E1110[];

extern s32 D_004E1120[];

extern s32 D_00507E30[];

extern s32 D_004E1020[];

extern s32 D_004E1050[];

extern s32 D_004E1060[];

extern s32 D_00507E40[];

extern s32 D_004E1080[];

extern s32 D_004E10B0[];

extern s32 D_004E10C0[];

extern s32 D_00507E38[];

typedef struct Obj_0051D9A8 {
    /* 0x00 */ u8 pad_0[4];
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ u8 pad_8[0xC];
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ u8 pad_18[0xA78];
} Obj_0051D9A8;

extern Obj_0051D9A8 D_0051D9A8[];

extern s32 D_00531C50[];

typedef struct Elem_0037CBC0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_0037CBC0;

typedef struct Obj_0037CBC0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_0037CBC0 *unk_4;
} Obj_0037CBC0;

typedef struct Sub_0037CBC0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_0037CBC0;

s32 func_0036CE00(void *, void *, s32, s32);

void func_0015EE20(void *, f32, f32, f32);

void func_0036A4B0(void *, void *, s32, s32, s32, void *);

typedef struct Elem_0037CCD0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_0037CCD0;

typedef struct Obj_0037CCD0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_0037CCD0 *unk_4;
} Obj_0037CCD0;

typedef struct Sub_0037CCD0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_0037CCD0;

typedef struct Elem_0037CDE0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_0037CDE0;

typedef struct Obj_0037CDE0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_0037CDE0 *unk_4;
} Obj_0037CDE0;

typedef struct Sub_0037CDE0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_0037CDE0;

typedef struct Elem_0037CEF0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_0037CEF0;

typedef struct Obj_0037CEF0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_0037CEF0 *unk_4;
} Obj_0037CEF0;

typedef struct Sub_0037CEF0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_0037CEF0;

void func_0037C9B0(Obj_0037C9B0 *arg0, s32 arg1, s32 arg2)
{
    if (arg0 != 0 && arg1 >= 0 && arg1 < 0x18) {
        arg0->unk_14[arg1] = arg2;
    }
}

void func_0037C9E0(Obj_0037C9E0 *arg0, s32 arg1)
{
    if (arg0 != 0) {
        arg0->unk_10 = arg1;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037C9B0", func_0037CA00);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037C9B0", func_0037CAC0);

void func_0037CB60(void)
{
    Obj_0051D9A8 *obj;

    memset(obj = D_0051D9A8, 0, 0xA90);
    obj->unk_4 = D_00531C50[0];
    obj->unk_14 = -1;
}

s32 func_0037CBB0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0037CBC0(Obj_0037CBC0 *arg0, Sub_0037CBC0 *arg1)
{
    f32 vec[4];
    s32 v;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        func_0036CE00(arg0, arg1, v = arg0->unk_4->unk_3C, 1);
        func_0015EE20(vec, 0.075f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8, arg1->unk_C, vec);
    }
}

void func_0037CC60(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xDA, D_004DCB60, D_004E1140, D_004E1170, D_004E1180, 0, D_00507E28);
}

s32 func_0037CCC0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0037CCD0(Obj_0037CCD0 *arg0, Sub_0037CCD0 *arg1)
{
    f32 vec[4];
    s32 v;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        func_0036CE00(arg0, arg1, v = arg0->unk_4->unk_3C, 1);
        func_0015EE20(vec, 0.075f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8, arg1->unk_C, vec);
    }
}

void func_0037CD70(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xD6, D_004DCB60, D_004E10E0, D_004E1110, D_004E1120, 0, D_00507E30);
}

s32 func_0037CDD0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0037CDE0(Obj_0037CDE0 *arg0, Sub_0037CDE0 *arg1)
{
    f32 vec[4];
    s32 v;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        func_0036CE00(arg0, arg1, v = arg0->unk_4->unk_3C, 1);
        func_0015EE20(vec, 0.075f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8, arg1->unk_C, vec);
    }
}

void func_0037CE80(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xD8, D_004DCB60, D_004E1080, D_004E10B0, D_004E10C0, 0, D_00507E38);
}

s32 func_0037CEE0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0037CEF0(Obj_0037CEF0 *arg0, Sub_0037CEF0 *arg1)
{
    f32 vec[4];
    s32 v;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        func_0036CE00(arg0, arg1, v = arg0->unk_4->unk_3C, 1);
        func_0015EE20(vec, 0.075f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8, arg1->unk_C, vec);
    }
}

void func_0037CF90(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xD4, D_004DCB60, D_004E1020, D_004E1050, D_004E1060, 0, D_00507E40);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037C9B0", func_0037CFF0);
