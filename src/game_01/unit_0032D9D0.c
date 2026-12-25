#include "common.h"

void func_00333910(void);

void func_00333920(void);

typedef struct Obj_0032F340 {
    /* 0x000 */ s32 unk_0;
    /* 0x004 */ u8 unk_4[0x8];
    /* 0x00C */ s32 unk_C;
    /* 0x010 */ s32 unk_10;
    /* 0x014 */ s32 unk_14;
    /* 0x018 */ u8 unk_18[0x1F8];
    /* 0x210 */ u8 unk_210[0x80];
    /* 0x290 */ u8 unk_290[0x40];
    /* 0x2D0 */ s32 unk_2D0;
} Obj_0032F340;

void func_002146B0(void *arg0, void *arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 arg7, f32 arg8);

typedef struct Obj_0032F210 {
    /* 0x000 */ s32 unk_0;
    /* 0x004 */ u8 unk_4[8];
    /* 0x00C */ s32 unk_C;
    /* 0x010 */ s32 unk_10;
    /* 0x014 */ s32 unk_14;
    /* 0x018 */ u8 unk_18[0x58];
    /* 0x070 */ f32 unk_70;
    /* 0x074 */ u8 unk_74[0x28];
    /* 0x09C */ f32 unk_9C;
    /* 0x0A0 */ u8 unk_A0[0x170];
    /* 0x210 */ u8 unk_210[0x80];
    /* 0x290 */ u8 unk_290[0x48];
    /* 0x2D8 */ s32 unk_2D8;
    /* 0x2DC */ s32 unk_2DC;
    /* 0x2E0 */ u8 unk_2E0[8];
    /* 0x2E8 */ s32 unk_2E8;
} Obj_0032F210;

void func_00215AF0(void *, void *, s32, s32, s32, s32, s32, s32, f32, f32, s32);

typedef struct Obj_0032F370 {
    /* 0x000 */ s32 unk_0;
    /* 0x004 */ u8 unk_4[8];
    /* 0x00C */ s32 unk_C;
    /* 0x010 */ s32 unk_10;
    /* 0x014 */ s32 unk_14;
    /* 0x018 */ u8 unk_18[0x58];
    /* 0x070 */ f32 unk_70;
    /* 0x074 */ u8 unk_74[0x28];
    /* 0x09C */ f32 unk_9C;
    /* 0x0A0 */ u8 unk_A0[0x170];
    /* 0x210 */ u8 unk_210[0x80];
    /* 0x290 */ u8 unk_290[0x48];
    /* 0x2D8 */ s32 unk_2D8;
    /* 0x2DC */ s32 unk_2DC;
    /* 0x2E0 */ u8 unk_2E0[8];
    /* 0x2E8 */ s32 unk_2E8;
} Obj_0032F370;

void func_00216E30(void *, void *, s32, s32, s32, s32, s32, s32, f32, f32, s32);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0032D9D0", func_0032D9D0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0032D9D0", func_0032DDB0);

void func_0032E430(f32 *out, f32 *a, f32 *b, f32 t)
{
    out[0] = t * a[0] + (1.0f - t) * b[0];
    out[1] = t * a[1] + (1.0f - t) * b[1];
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0032D9D0", func_0032E470);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0032D9D0", func_0032E630);

void func_0032E910(void)
{
    func_00333910();
}

void func_0032E920(void)
{
    func_00333920();
}

void func_0032E930(void)
{
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0032D9D0", func_0032E940);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0032D9D0", func_0032EFA0);

void func_0032F210(Obj_0032F210 *arg0)
{
    s32 v;

    v = arg0->unk_2D8;
    if (arg0->unk_2DC & 8) {
        func_00215AF0(0, arg0->unk_210, arg0->unk_10, arg0->unk_14, arg0->unk_0, v, arg0->unk_2DC, arg0->unk_2E8, arg0->unk_70, arg0->unk_9C, arg0->unk_C);
        return;
    }
    func_00215AF0(arg0->unk_290, arg0->unk_210, arg0->unk_10, arg0->unk_14, arg0->unk_0, v, arg0->unk_2DC, arg0->unk_2E8, 0.0f, 0.0f, arg0->unk_C);
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0032D9D0", func_0032F2A0);

void func_0032F340(Obj_0032F340 *o)
{
    func_002146B0(o->unk_290, o->unk_210, o->unk_10, o->unk_14, o->unk_0, o->unk_2D0, o->unk_C, 0.0f, 0.0f);
}

void func_0032F370(Obj_0032F370 *arg0)
{
    s32 v;

    v = arg0->unk_2D8;
    if (arg0->unk_2DC & 8) {
        func_00216E30(0, arg0->unk_210, arg0->unk_10, arg0->unk_14, arg0->unk_0, v, arg0->unk_2DC, arg0->unk_2E8, arg0->unk_70, arg0->unk_9C, arg0->unk_C);
        return;
    }
    func_00216E30(arg0->unk_290, arg0->unk_210, arg0->unk_10, arg0->unk_14, arg0->unk_0, v, arg0->unk_2DC, arg0->unk_2E8, 0.0f, 0.0f, arg0->unk_C);
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0032D9D0", func_0032F400);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0032D9D0", func_0032F4A0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0032D9D0", func_0032F780);

void func_0032FF80(void *arg0)
{
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0032D9D0", func_0032FF90);
