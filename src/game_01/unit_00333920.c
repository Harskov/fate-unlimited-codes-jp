#include "common.h"

extern s32 D_0051D8F8[];

extern s32 D_0051D938[];

#include "game_00/tbl_0051D890.h"

void func_00334590(s32 arg0, s32 arg1);

typedef struct Sub_00334850 {
    /* 0x00 */ u8 unk_0[0x4C];
    /* 0x4C */ s32 unk_4C;
    /* 0x50 */ u8 unk_50[0x1C];
    /* 0x6C */ s32 unk_6C;
    /* 0x70 */ u8 unk_70[0x1C];
    /* 0x8C */ u8 unk_8C[0x28];
    /* 0xB4 */ f32 unk_B4;
} Sub_00334850;

typedef struct Obj_00334850 {
    /* 0x000 */ u8 unk_0[4];
    /* 0x004 */ s32 unk_4;
    /* 0x008 */ u8 unk_8[4];
    /* 0x00C */ s32 unk_C;
    /* 0x010 */ s32 unk_10;
    /* 0x014 */ u8 unk_14[0x1FC];
    /* 0x210 */ s32 unk_210;
    /* 0x214 */ u8 unk_214[0xC4];
    /* 0x2D8 */ struct Sub_00334850 *unk_2D8;
} Obj_00334850;

typedef struct Elem_00334850 {
    /* 0x00 */ s8 unk_0;
    /* 0x01 */ u8 unk_1[7];
    /* 0x08 */ u8 unk_8[0xc];
    /* 0x14 */ u8 unk_14[0xc];
    /* 0x20 */ f32 unk_20[3];
    /* 0x2C */ u8 unk_2C[0xc];
    /* 0x38 */ f32 unk_38[3];
    /* 0x44 */ f32 unk_44;
    /* 0x48 */ s32 unk_48;
    /* 0x4C */ f32 unk_4C;
    /* 0x50 */ f32 unk_50;
    /* 0x54 */ f32 unk_54;
    /* 0x58 */ s32 unk_58;
    /* 0x5C */ f32 unk_5C;
    /* 0x60 */ f32 unk_60;
    /* 0x64 */ f32 unk_64;
    /* 0x68 */ f32 unk_68;
    /* 0x6C */ s32 unk_6C;
    /* 0x70 */ s32 unk_70;
    /* 0x74 */ s32 unk_74;
    /* 0x78 */ s32 unk_78;
    /* 0x7C */ s32 unk_7C;
    /* 0x80 */ s32 unk_80;
    /* 0x84 */ s32 unk_84;
} Elem_00334850;

typedef struct Node_00334850 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ u8 unk_10[4];
} Node_00334850;

void func_0015F050(void *);

void func_0018FC60(void *, f32 *);

void *func_002190A0(s32);

void func_001A6190(void *, void *, void *);

void func_00218090(s32, void *);

void func_00165EA0(f32 *, f32 *, f32 *);

void func_001E6BC0(void *, void *);

void func_0016E920(void *, void *, void *);

void func_0016CFD0(void *, void *, f32);

void func_0016E9E0(void *, void *, void *);

f32 func_00167D10(f32 *, f32 *);

extern Node_00334850 *D_0051E444[];

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00333920);

void func_003342F0(void)
{
    D_0051D8F8[0] |= 1;
    D_0051D938[0] |= 1;
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00334320);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00334390);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00334590);

void func_003347F0(void)
{
    s32 i;

    for (i = 0; i < 2; i++) {
        memset(&D_0051D890.w0.unk_58[i], 0, sizeof(D_0051D890.w0.unk_58[i]));
        func_00334590(i, 0);
    }
}

void func_00334850(Obj_00334850 *arg0)
{
    f32 vec[4];
    f32 vec2[4];
    f32 vec3[4];
    f32 vec4[4];
    f32 f;
    f32 g;
    Sub_00334850 *sub;
    Elem_00334850 *obj;

    obj = func_002190A0(0x88);
    if (!obj) {
        return;
    }
    sub = arg0->unk_2D8;
    if (!sub->unk_4C) {
        return;
    }
    func_001A6190(vec, vec2, sub->unk_8C);
    f = sub->unk_B4 * 3.0f;
    func_00218090(arg0->unk_C, obj);
    obj->unk_0 = 3;
    func_0015F050(obj->unk_8);
    obj->unk_64 = 1.0f;
    obj->unk_68 = 1.0f;
    obj->unk_6C = 0x3F800000;
    obj->unk_84 = arg0->unk_4;
    obj->unk_80 = arg0->unk_10;
    obj->unk_70 = arg0->unk_210;
    obj->unk_74 = arg0->unk_210;
    obj->unk_78 = arg0->unk_210;
    obj->unk_7C = arg0->unk_210;
    func_00165EA0(vec3, vec2, vec);
    func_0018FC60(vec3, vec3);
    func_001E6BC0(D_0051E444[0]->unk_10, vec4);
    func_0016E920(vec3, vec3, vec4);
    func_0016CFD0(vec3, vec3, f);
    func_0016E9E0(obj->unk_14, vec, vec3);
    func_00165EA0(obj->unk_20, vec, vec3);
    func_0016E9E0(obj->unk_2C, vec2, vec3);
    func_00165EA0(obj->unk_38, vec2, vec3);
    f = func_00167D10(vec, vec2);
    f *= 0.1f;
    g = -0.04f * sub->unk_6C;
    if (g < 0.0f) {
        g += 1.0f;
    }
    if (!(g <= 1.0f)) {
        g -= 1.0f;
    }
    obj->unk_44 = g;
    obj->unk_48 = 0;
    obj->unk_4C = g;
    obj->unk_50 = 1.0f;
    obj->unk_54 = g + f;
    obj->unk_58 = 0;
    obj->unk_5C = g + f;
    obj->unk_60 = 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00334A60);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00334FF0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_003355D0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00335A30);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00335E70);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00337010);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00337730);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00338490);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_003388D0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00339F40);
