#include "common.h"
#include "game_model/obj_0036EBE0.h"

void func_0036CE00();

extern s32 D_004DCB60[];

extern s32 D_004E1730[];

extern s32 D_004E1790[];

extern s32 D_004E17A0[];

extern s32 D_00507E50[];

void func_0036DC20();

extern s32 D_004E16A0[];

extern s32 D_004E1700[];

extern s32 D_004E1710[];

extern s32 D_00507E60[];

extern s32 D_004E1640[];

extern s32 D_004E1670[];

extern s32 D_004E1680[];

extern s32 D_00507E70[];

extern s32 D_004E15F0[];

extern s32 D_004E1620[];

extern s32 D_004E1628[];

extern s32 D_00507E80[];

extern s32 D_004E15A0[];

extern s32 D_004E15D0[];

extern s32 D_004E15D8[];

extern s32 D_00507E88[];

extern s32 D_004E17C0[];

extern s32 D_004E1820[];

extern s32 D_004E1830[];

extern s32 D_00507E48[];

typedef struct Elem_0037D170 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_0037D170;

typedef struct Obj_0037D170 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_0037D170 *unk_4;
} Obj_0037D170;

typedef struct Sub_0037D170 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_0037D170;

void func_0036A830(void *, void *, s32, s32, s32);

void func_0015EE20(void *, f32, f32, f32);

void func_0036A4B0(void *, void *, s32, s32, s32, void *);

s32 func_00369E80(void *, f32);

void func_0036A0D0(s32, void *, f32);

void func_00369F20(s32, s32, void *, f32);

typedef struct Elem_0037D2F0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_0037D2F0;

typedef struct Obj_0037D2F0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_0037D2F0 *unk_4;
} Obj_0037D2F0;

typedef struct Sub_0037D2F0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_0037D2F0;

typedef struct Elem_0037D420 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_0037D420;

typedef struct Obj_0037D420 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_0037D420 *unk_4;
} Obj_0037D420;

typedef struct Sub_0037D420 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_0037D420;

s32 func_0037D160(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0037D170(Obj_0037D170 *arg0, Sub_0037D170 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_0037D170 *sub;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, (s32)arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C);
        func_0015EE20(vec, 0.25f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0xB0), -0.1f);
            func_00369F20(v, arg1->unk_8 + 0xB0, vec, -0.1f);
        }
    }
}

void func_0037D280(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xCC, D_004DCB60, D_004E17C0, D_004E1820, D_004E1830, 0, D_00507E48);
}

s32 func_0037D2E0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0037D2F0(Obj_0037D2F0 *arg0, Sub_0037D2F0 *arg1)
{
    f32 vec[4];
    s32 v;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        func_0036CE00(arg0, (s32)arg1, v = arg0->unk_4->unk_3C, 2);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C);
        func_0015EE20(vec, 0.2f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C, vec);
    }
}

void func_0037D3B0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xE3, D_004DCB60, D_004E1730, D_004E1790, D_004E17A0, 4, D_00507E50);
}

s32 func_0037D410(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0037D420(Obj_0037D420 *arg0, Sub_0037D420 *arg1)
{
    f32 vec[4];
    s32 v;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        func_0036CE00(arg0, (s32)arg1, v = arg0->unk_4->unk_3C, 2);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C);
        func_0015EE20(vec, 0.2f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C, vec);
    }
}

void func_0037D4E0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xE1, D_004DCB60, D_004E16A0, D_004E1700, D_004E1710, 4, D_00507E60);
}

s32 func_0037D540(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0037D550(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_0037D590(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xE0, D_004DCB60, D_004E1640, D_004E1670, D_004E1680, 4, D_00507E70);
}

s32 func_0037D5F0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0037D600(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_0037D640(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xC9, D_004DCB60, D_004E15F0, D_004E1620, D_004E1628, 4, D_00507E80);
}

s32 func_0037D6A0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0037D6B0(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_0037D6F0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xC8, D_004DCB60, D_004E15A0, D_004E15D0, D_004E15D8, 4, D_00507E88);
}
