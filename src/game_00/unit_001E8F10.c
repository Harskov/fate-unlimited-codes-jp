#include "common.h"

typedef struct Sub_001EB670 {
    /* 0x00 */ u8 unk_0[0x20];
    /* 0x20 */ s32 unk_20;
} Sub_001EB670;

typedef struct Obj_001E98F0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0x34];
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ f32 unk_44;
    /* 0x48 */ void *unk_48;
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ Sub_001EB670 *unk_50;
} Obj_001E98F0;

typedef struct Obj_001E91D0 {
    u8 unk_0[0x50];
    s32 unk_50;
} Obj_001E91D0;

extern void func_0015D130(s32, s32);

extern s32 *func_0016D020(Obj_001E91D0 *, s32);

extern s32 func_001A2DD0(Obj_001E91D0 *, s32);

extern void func_001E9710(Obj_001E91D0 *, s32);

extern s32 func_0020CE80(s32);

void func_001EB670(Obj_001E98F0 *arg0, s32 arg1);

void func_002CFDF0(s32 arg0, f32 arg1);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E8F10", func_001E8F10);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E8F10", func_001E9090);

void func_001E91D0(Obj_001E91D0 *arg0, s32 arg1)
{
    s32 *flags;

    if (arg0->unk_50 == 0) {
        return;
    }
    flags = func_0016D020(arg0, 0);
    if (flags == 0) {
        return;
    }
    if ((*flags & 0x80) == 0) {
        func_001E9710(arg0, 0);
    }
    func_0015D130(arg1, func_0020CE80(func_001A2DD0(arg0, 0)));
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E8F10", func_001E9250);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E8F10", func_001E92E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E8F10", func_001E9370);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E8F10", func_001E9410);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E8F10", func_001E9590);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E8F10", func_001E9710);

void func_001E98B0(Obj_001E98F0 *arg0)
{
    if (arg0->unk_38 == 0)
        return;
    func_001EB670(arg0, 0);
    func_001E9930(arg0, 0);
}

void func_001E98F0(Obj_001E98F0 *arg0)
{
    if (arg0->unk_38 == 0)
        return;
    func_001EB670(arg0, 0);
    func_001EA8F0(arg0, 0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E8F10", func_001E9930);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E8F10", func_001EA8F0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E8F10", func_001EB170);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E8F10", func_001EB1D0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E8F10", func_001EB250);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E8F10", func_001EB2D0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E8F10", func_001EB3D0);

void func_001EB670(Obj_001E98F0 *arg0, s32 arg1)
{
    f32 value;

    if (arg0->unk_0 & 0x80) {
        value = arg0->unk_44;
        if (arg0->unk_48 != 0 && arg0->unk_50 != 0) {
            func_002CFDF0(arg0->unk_50->unk_20, value);
        }
    }
}
