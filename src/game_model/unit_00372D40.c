#include "common.h"
#include "game_model/obj_0036EBE0.h"

extern s32 D_004DCB60[];

extern s32 D_004DE9C0[];

extern s32 D_004DE9F0[];

extern s32 D_004DEA00[];

extern s32 D_00507B08[];

void func_0036DC20();

extern s32 D_004DEA30[];

extern s32 D_004DEA50[];

extern s32 D_004DEB40[];

extern s32 D_004DEB60[];

extern s32 D_00507B00[];

void func_0036D890();

extern s32 D_004DE8C0[];

extern s32 D_004DE980[];

extern s32 D_004DE990[];

extern s32 D_00507B10[];

extern s32 D_004DE7C0[];

extern s32 D_004DE880[];

extern s32 D_004DE890[];

extern s32 D_00507B18[];

typedef struct Elem_00373020 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00373020;

typedef struct Obj_00373020 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00373020 *unk_4;
} Obj_00373020;

typedef struct Node_00373020 {
    /* 0x000 */ u8 unk_0[0xB0];
    /* 0x0B0 */ u8 unk_B0[0xb0];
    /* 0x160 */ u8 unk_160[0xb0];
    /* 0x210 */ u8 unk_210[4];
} Node_00373020;

typedef struct Sub_00373020 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_00373020 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00373020;

s32 func_0036CE00(void *, void *, s32, s32);

s32 func_00369E80(void *, f32);

void func_0036A0D0(s32, void *, f32);

void func_0036A830(void *, void *, s32, void *, s32);

typedef struct Elem_00373190 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00373190;

typedef struct Obj_00373190 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00373190 *unk_4;
} Obj_00373190;

typedef struct Node_00373190 {
    /* 0x000 */ u8 unk_0[0xB0];
    /* 0x0B0 */ u8 unk_B0[0xb0];
    /* 0x160 */ u8 unk_160[0xb0];
    /* 0x210 */ u8 unk_210[4];
} Node_00373190;

typedef struct Sub_00373190 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_00373190 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00373190;

typedef struct Elem_00372EE0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00372EE0;

typedef struct Obj_00372EE0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00372EE0 *unk_4;
} Obj_00372EE0;

typedef struct Sub_00372EE0 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00372EE0;

void func_0015EE20(void *, f32, f32, f32);

void func_0036A4B0(void *, void *, s32, s32, s32, void *);

void func_00369F20(s32, s32, void *, f32);

typedef struct Elem_00372D50 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00372D50;

typedef struct Obj_00372D50 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00372D50 *unk_4;
} Obj_00372D50;

typedef struct Node_00372D50 {
    /* 0x000 */ u8 unk_0[0x160];
    /* 0x160 */ u8 unk_160[0xb0];
    /* 0x210 */ u8 unk_210[0xb0];
    /* 0x2C0 */ u8 unk_2C0[4];
} Node_00372D50;

typedef struct Sub_00372D50 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_00372D50 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00372D50;

s32 func_00372D40(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00372D50(Obj_00372D50 *arg0, Sub_00372D50 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00372D50 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 5);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_160, arg1->unk_C);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, arg1->unk_8->unk_160, 0.0f);
            func_0036A0D0(v, arg1->unk_8->unk_210, 0.0f);
            func_0036A0D0(v, arg1->unk_8->unk_2C0, 0.0f);
            func_0015EE20(vec, 0.1f, 0.0f, 0.0f);
            func_00369F20(v, (s32)arg1->unk_8->unk_2C0, vec, 0.0f);
        }
    }
}

void func_00372E60(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036D890(arg0, arg1, arg0->unk_4->unk_3C, 5, D_004DEA30, D_004DCB60, D_004DEA50, D_004DEB40, D_004DEB60, 0x40, D_00507B00);
}

s32 func_00372ED0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00372EE0(Obj_00372EE0 *arg0, Sub_00372EE0 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00372EE0 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 1);
        func_0015EE20(vec, 0.1f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_00369F20(v, arg1->unk_8, vec, 0.0f);
        }
    }
}

void func_00372FB0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xD0, D_004DCB60, D_004DE9C0, D_004DE9F0, D_004DEA00, 0, D_00507B08);
}

s32 func_00373010(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00373020(Obj_00373020 *arg0, Sub_00373020 *arg1)
{
    s32 v;
    Elem_00373020 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 4);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C);
        if (func_00369E80(sub, 0.05f) != 0) {
            func_0036A0D0(v, arg1->unk_8->unk_B0, 0.05f);
            func_0036A0D0(v, arg1->unk_8->unk_160, 0.05f);
            func_0036A0D0(v, arg1->unk_8->unk_210, 0.05f);
        }
    }
}

void func_00373120(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 4, 0xCC, D_004DCB60, D_004DE8C0, D_004DE980, D_004DE990, 0, D_00507B10);
}

s32 func_00373180(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00373190(Obj_00373190 *arg0, Sub_00373190 *arg1)
{
    s32 v;
    Elem_00373190 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 4);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C);
        if (func_00369E80(sub, 0.05f) != 0) {
            func_0036A0D0(v, arg1->unk_8->unk_B0, 0.05f);
            func_0036A0D0(v, arg1->unk_8->unk_160, 0.05f);
            func_0036A0D0(v, arg1->unk_8->unk_210, 0.05f);
        }
    }
}

void func_00373290(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 4, 0xC8, D_004DCB60, D_004DE7C0, D_004DE880, D_004DE890, 0, D_00507B18);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00372D40", func_003732F0);

s32 func_003734F0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}
