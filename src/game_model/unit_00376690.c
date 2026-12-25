#include "common.h"
#include "game_model/obj_0036EBE0.h"

extern s32 D_004DCB60[];

extern s32 D_004DFCE0[];

extern s32 D_004DFD40[];

extern s32 D_004DFD48[];

extern s32 D_00507D10[];

void func_0036DC20();

void func_0036CE00();

extern s32 D_004DFE50[];

extern s32 D_004DFEB0[];

extern s32 D_004DFEC0[];

extern s32 D_00507CF8[];

extern s32 D_004DFD60[];

extern s32 D_004DFD90[];

extern s32 D_004DFD98[];

extern s32 D_00507D08[];

extern s32 D_004DFC60[];

extern s32 D_004DFCC0[];

extern s32 D_004DFCC8[];

extern s32 D_00507D18[];

typedef struct Elem_003766A0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_003766A0;

typedef struct Obj_003766A0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_003766A0 *unk_4;
} Obj_003766A0;

typedef struct Sub_003766A0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_003766A0;

void func_0036A830(void *, void *, s32, s32, s32);

void func_0015EE20(void *, f32, f32, f32);

void func_0036A4B0(void *, void *, s32, s32, s32, void *);

s32 func_00369E80(void *, f32);

void func_0036A0D0(s32, void *, f32);

void func_00369F20(s32, s32, void *, f32);

s32 func_00376690(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_003766A0(Obj_003766A0 *arg0, Sub_003766A0 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_003766A0 *sub;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, (s32)arg1, v = sub->unk_3C, 2);
        func_0036A830(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C);
        func_0015EE20(vec, 0.2f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8 + 0xB0, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0xB0), -0.1f);
            func_00369F20(v, arg1->unk_8 + 0xB0, vec, -0.1f);
        }
    }
}

void func_003767B0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xCF, D_004DCB60, D_004DFE50, D_004DFEB0, D_004DFEC0, 0, D_00507CF8);
}

s32 func_00376810(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00376690", func_00376820);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00376690", func_00376940);

s32 func_003769E0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_003769F0(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_00376A30(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xCC, D_004DCB60, D_004DFD60, D_004DFD90, D_004DFD98, 0, D_00507D08);
}

s32 func_00376A90(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00376AA0(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 2);
    }
}

void func_00376AE0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xCA, D_004DCB60, D_004DFCE0, D_004DFD40, D_004DFD48, 0, D_00507D10);
}

s32 func_00376B40(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00376B50(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 2);
    }
}

void func_00376B90(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xC8, D_004DCB60, D_004DFC60, D_004DFCC0, D_004DFCC8, 0, D_00507D18);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00376690", func_00376BF0);
