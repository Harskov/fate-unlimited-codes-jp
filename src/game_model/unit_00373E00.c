#include "common.h"
#include "game_model/obj_0036EBE0.h"

extern s32 D_004DCB60[];

extern s32 D_004DFBB0[];

extern s32 D_004DFC10[];

extern s32 D_004DFC20[];

extern s32 D_00507BB0[];

void func_0036DC20();

extern s32 D_004DF050[];

extern s32 D_004DF0E0[];

extern s32 D_004DF0F0[];

extern s32 D_00507B88[];

extern s32 D_004DEFB0[];

extern s32 D_004DEFE0[];

extern s32 D_004DEFE8[];

extern s32 D_00507B98[];

void func_0036CE00();

extern s32 D_004DF000[];

extern s32 D_004DF030[];

extern s32 D_004DF038[];

extern s32 D_00507B90[];

extern s32 D_004DEF10[];

extern s32 D_004DEF70[];

extern s32 D_004DEF80[];

extern s32 D_00507BA0[];

typedef struct Elem_00374490 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00374490;

typedef struct Obj_00374490 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00374490 *unk_4;
} Obj_00374490;

typedef struct Sub_00374490 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00374490;

void func_0036A830(void *, void *, s32, s32, s32);

void func_0015EE20(void *, f32, f32, f32);

void func_0036A4B0(void *, void *, s32, s32, s32, void *);

s32 func_00369E80(void *, f32);

void func_0036A0D0(s32, void *, f32);

void func_00369F20(s32, s32, void *, f32);

typedef struct Elem_00373E10 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00373E10;

typedef struct Obj_00373E10 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00373E10 *unk_4;
} Obj_00373E10;

typedef struct Sub_00373E10 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00373E10;

typedef struct Elem_00374100 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00374100;

typedef struct Obj_00374100 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00374100 *unk_4;
} Obj_00374100;

typedef struct Sub_00374100 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00374100;

s32 func_00373E00(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00373E10(Obj_00373E10 *arg0, Sub_00373E10 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00373E10 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, (s32)arg1, v = sub->unk_3C, 3);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C);
        func_0015EE20(vec, 0.1f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8 + 0x160, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0xB0), 0.0f);
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0x160), 0.0f);
        }
    }
}

void func_00373F30(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 3, 0xCC, D_004DCB60, D_004DF050, D_004DF0E0, D_004DF0F0, 0x10, D_00507B88);
}

s32 func_00373F90(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00373FA0(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_00373FE0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xCB, D_004DCB60, D_004DF000, D_004DF030, D_004DF038, 0x10, D_00507B90);
}

s32 func_00374040(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00374050(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_00374090(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xCA, D_004DCB60, D_004DEFB0, D_004DEFE0, D_004DEFE8, 0x10, D_00507B98);
}

s32 func_003740F0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00374100(Obj_00374100 *arg0, Sub_00374100 *arg1)
{
    s32 v;
    Elem_00374100 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, (s32)arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0xB0), 0.0f);
        }
    }
}

void func_003741B0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xC8, D_004DCB60, D_004DEF10, D_004DEF70, D_004DEF80, 0x10, D_00507BA0);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00373E00", func_00374210);

s32 func_00374480(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00374490(Obj_00374490 *arg0, Sub_00374490 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00374490 *sub;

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

void func_003745A0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xE4, D_004DCB60, D_004DFBB0, D_004DFC10, D_004DFC20, 0, D_00507BB0);
}
