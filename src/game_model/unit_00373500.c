#include "common.h"
#include "game_model/obj_0036EBE0.h"

extern s32 D_004DCB60[];

extern s32 D_004DF120[];

extern s32 D_004DF1B0[];

extern s32 D_004DF1C0[];

extern s32 D_00507B80[];

void func_0036DC20();

typedef struct Elem_00373C80 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_00373C80;

typedef struct Obj_00373C80 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_00373C80 *unk_4;
} Obj_00373C80;

typedef struct Node_00373C80 {
    /* 0x000 */ u8 unk_0[0xB0];
    /* 0x0B0 */ u8 unk_B0[0xb0];
    /* 0x160 */ u8 unk_160[4];
} Node_00373C80;

typedef struct Sub_00373C80 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ struct Node_00373C80 *unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00373C80;

s32 func_0036CE00(void *, void *, s32, s32);

void func_0015EE20(void *, f32, f32, f32);

s32 func_00369E80(void *, f32);

void func_0036A0D0(s32, void *, f32);

void func_0036A4B0(void *, void *, s32, void *, s32, void *);

void func_0036A830(void *, void *, s32, void *, s32);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00373500", func_00373500);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00373500", func_00373610);

s32 func_003736D0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00373500", func_003736E0);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00373500", func_003737F0);

s32 func_003738B0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00373500", func_003738C0);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00373500", func_003739D0);

s32 func_00373A90(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00373500", func_00373AA0);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00373500", func_00373BB0);

s32 func_00373C70(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00373C80(Obj_00373C80 *arg0, Sub_00373C80 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_00373C80 *sub;

    if ((arg1->unk_0 & 1) && (arg1->unk_0 & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 3);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_B0, arg1->unk_C);
        func_0036A830(arg0, arg1, v, arg1->unk_8->unk_160, arg1->unk_C);
        func_0015EE20(vec, 0.1f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, arg1->unk_8->unk_160, arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, arg1->unk_8->unk_B0, 0.0f);
            func_0036A0D0(v, arg1->unk_8->unk_160, 0.0f);
        }
    }
}

void func_00373DA0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 3, 0xCF, D_004DCB60, D_004DF120, D_004DF1B0, D_004DF1C0, 0x10, D_00507B80);
}
