#include "common.h"

typedef struct Sub_00359500 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00359500;

typedef struct Obj_00359500 {
    u8 pad_0[0x2524];
    /* 0x2524 */ Sub_00359500 unk_2524;
} Obj_00359500;

s32 func_0020E5F0(s32, s32, s32, s32);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003593B0", func_003593B0);

void func_00359470(Obj_00359500 *arg0)
{
    Sub_00359500 *s;

    s = &arg0->unk_2524;
    if (s->unk_4 > 0) {
        s->unk_4 = func_0020E5F0(s->unk_4, -1, 0, 0x1869F);
    }
    if (s->unk_8 > 0) {
        s->unk_8 = func_0020E5F0(s->unk_8, -1, 0, 0x1869F);
    }
    if (s->unk_C > 0) {
        s->unk_C = func_0020E5F0(s->unk_C, -1, 0, 0x1869F);
    }
}

void func_00359500(Obj_00359500 *arg0)
{
    Sub_00359500 *s;

    s = &arg0->unk_2524;
    if (s->unk_0 > 0) {
        s->unk_0 = func_0020E5F0(s->unk_0, -1, 0, 0x1869F);
    }
}

void func_00359550(Obj_00359500 *arg0)
{
    Sub_00359500 *s;

    s = &arg0->unk_2524;
    s->unk_4 = func_0020E5F0(s->unk_4, -1, 0, 0x1869F);
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003593B0", func_00359590);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003593B0", func_00359680);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003593B0", func_003597D0);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003593B0", func_00359AE0);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003593B0", func_00359B80);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003593B0", func_00359C10);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003593B0", func_00359CA0);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003593B0", func_00359D80);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003593B0", func_00359E40);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003593B0", func_0035A080);

void func_0035A1C0(void)
{
    func_0036EA30();
    func_003798B0();
    func_0035B830();
}

void func_0035A1F0(void)
{
    func_0035B870();
    func_00379940();
    func_0036EAC0();
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003593B0", func_0035A220);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003593B0", func_0035A6B0);
