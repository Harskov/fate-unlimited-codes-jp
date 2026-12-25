#include "common.h"
#include "game_model/obj_0036EBE0.h"

void func_0036CE00();

extern s32 D_004DCB60[];

extern s32 D_004E0F10[];

extern s32 D_004E0F70[];

extern s32 D_004E0F78[];

extern s32 D_00507D80[];

void func_0036DC20();

extern s32 D_004E0B30[];

extern s32 D_004E0B90[];

extern s32 D_004E0BA0[];

extern s32 D_00507D60[];

extern s32 D_004E0A90[];

extern s32 D_004E0AF0[];

extern s32 D_004E0B00[];

extern s32 D_00507D68[];

extern s32 D_004E0A10[];

extern s32 D_004E0A70[];

extern s32 D_004E0A78[];

extern s32 D_00507D70[];

extern s32 D_004E0990[];

extern s32 D_004E09F0[];

extern s32 D_004E09F8[];

extern s32 D_00507D78[];

s32 func_00369E80(Obj_0036EBE0_B *arg0, f32 arg1);

void func_0036A0D0(s32 arg0, s32 arg1, f32 arg2);

typedef struct Obj_0037A0B0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ void *unk_4;
} Obj_0037A0B0;

typedef struct Sub_0037A0B0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_0037A0B0;

void func_0036A830(void *, void *, s32, s32, s32);

void func_0015EE20(void *, f32, f32, f32);

void func_0036A4B0(void *, void *, s32, s32, s32, void *);

void func_00369F20(s32, s32, void *, f32);

typedef struct Obj_0037A230 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ void *unk_4;
} Obj_0037A230;

typedef struct Sub_0037A230 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_0037A230;

s32 func_0037A0A0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0037A0B0(Obj_0037A0B0 *arg0, Sub_0037A0B0 *arg1)
{
    f32 vec[4];
    Obj_0036EBE0_B *sub;
    s32 v;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C);
        func_0015EE20(vec, 0.25f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, arg1->unk_8 + 0xB0, -0.08f);
            func_00369F20(v, arg1->unk_8 + 0xB0, vec, -0.08f);
        }
    }
}

void func_0037A1C0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xD3, D_004DCB60, D_004E0B30, D_004E0B90, D_004E0BA0, 0, D_00507D60);
}

s32 func_0037A220(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0037A230(Obj_0037A230 *arg0, Sub_0037A230 *arg1)
{
    f32 vec[4];
    Obj_0036EBE0_B *sub;
    s32 v;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C);
        func_0015EE20(vec, 0.1f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, arg1->unk_8 + 0xB0, -0.08f);
            func_00369F20(v, arg1->unk_8 + 0xB0, vec, -0.08f);
        }
    }
}

void func_0037A340(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xD0, D_004DCB60, D_004E0A90, D_004E0AF0, D_004E0B00, 0, D_00507D68);
}

s32 func_0037A3A0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0037A3B0(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 2);
    }
}

void func_0037A3F0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xCA, D_004DCB60, D_004E0A10, D_004E0A70, D_004E0A78, 0, D_00507D70);
}

s32 func_0037A450(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0037A460(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 2);
    }
}

void func_0037A4A0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xC8, D_004DCB60, D_004E0990, D_004E09F0, D_004E09F8, 0, D_00507D78);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037A0A0", func_0037A500);

s32 func_0037A760(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

/* when bits 0x1 and 0x2 of the entry's flags are both set, calls func_0036CE00 with mode 2, then func_0036A0D0 on the entry's word +8 plus 0xB0 if func_00369E80 returns nonzero */
void func_0037A770(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    Obj_0036EBE0_B *b;
    s32 unk3C;
    s32 flags;

    flags = arg1->flags;
    if (flags & 0x1) {
        if (flags & 0x2) {
            b = arg0->unk_4;
            unk3C = b->unk_3C;
            func_0036CE00(arg0, arg1, unk3C, 2);
            if (func_00369E80(b, 0.0f) != 0) {
                func_0036A0D0(unk3C, arg1->unk_8 + 0xB0, 0.0f);
            }
        }
    }
}

void func_0037A800(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xC8, D_004DCB60, D_004E0F10, D_004E0F70, D_004E0F78, 4, D_00507D80);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037A0A0", func_0037A860);
