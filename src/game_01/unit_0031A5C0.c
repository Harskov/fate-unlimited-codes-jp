#include "common.h"
#include "types.h"
#include "libc.h"

extern s32 D_0051A894[];

typedef struct Obj_0031C790 {
    u8 pad_0[0x50];
    s32 unk_50;
    u8 pad_54[0xC];
    s32 unk_60;
    f32 unk_64;
    f32 unk_68;
    f32 unk_6C;
    f32 unk_70;
    f32 unk_74;
} Obj_0031C790;

typedef struct Obj_0031C3E0 {
    s32 unk_0;
    s32 unk_4;
    /* 0x08 */ struct Obj_0031C3E0 *next;
} Obj_0031C3E0;

typedef struct Obj_0018A100 {
    u8 pad_0[0xC];
    void *unk_C;
} Obj_0018A100;

extern s32 D_0051A8B0[];

extern Obj_0018A100 *func_0018A100();

extern void func_0015D710();

extern void func_00210D60();

extern void func_001E52F0(Obj_0031C790 *arg0, f32 arg1);

extern void func_001E5320(Obj_0031C790 *arg0, f32 arg1);

typedef struct Obj_0031C5B0 {
    /* 0x00 */ u8 pad_0[0x50];
    /* 0x50 */ s32 unk_50;
} Obj_0031C5B0;

typedef struct Sub_0031C5B0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
    /* 0x0C */ f32 unk_C;
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
} Sub_0031C5B0;

extern s16 D_005231C0[];

f32 fabsf(f32);

void func_001E98B0(Obj_0031C5B0 *arg0);

typedef struct Obj_0031C450 {
    /* 0x00 */ u8 pad_0[4];
    /* 0x04 */ u8 unk_4[0xC];
    /* 0x10 */ u8 unk_10[0x40];
    /* 0x50 */ s32 unk_50;
    /* 0x54 */ u8 pad_54[4];
    /* 0x58 */ s32 unk_58;
    /* 0x5C */ s32 unk_5C;
    /* 0x60 */ f32 unk_60;
    /* 0x64 */ u8 pad_64[0x10];
    /* 0x74 */ s16 unk_74;
    /* 0x76 */ s16 unk_76;
    /* 0x78 */ s16 unk_78;
    /* 0x7A */ u8 pad_7A[2];
    /* 0x7C */ f32 unk_7C;
    /* 0x80 */ f32 unk_80;
    /* 0x84 */ f32 unk_84;
    /* 0x88 */ f32 unk_88;
    /* 0x8C */ f32 unk_8C;
    /* 0x90 */ s32 unk_90;
    /* 0x94 */ u8 pad_94[8];
    /* 0x9C */ s16 unk_9C;
    /* 0x9E */ u8 pad_9E[2];
    /* 0xA0 */ s16 unk_A0;
    /* 0xA2 */ u8 pad_A2[2];
    /* 0xA4 */ f32 unk_A4;
    /* 0xA8 */ u8 unk_A8[8];
} Obj_0031C450;

extern s32 D_0051A930[];

extern void func_00160340();

extern void func_00178060();

extern void func_0020C340();

extern void func_0020CDB0();

extern void func_0020D0C0();

extern Obj_0031C450 *func_002112D0();

extern void func_0031BEB0();

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0031A5C0", func_0031A5C0);

s32 func_0031A720(void)
{
    return D_0051A894[0];
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0031A5C0", func_0031A730);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0031A5C0", func_0031AC00);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0031A5C0", func_0031AD60);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0031A5C0", func_0031B490);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0031A5C0", func_0031B6B0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0031A5C0", func_0031BBA0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0031A5C0", func_0031BEB0);

void func_0031C3E0(s32 arg0)
{
    Obj_0031C3E0 *n;
    s32 v;

    n = func_0018A100(arg0)->unk_C;
    v = n->unk_0;
    while (v != 1) {
        func_0015D710(D_0051A8B0[0], v);
        n = n->next;
        v = n->unk_0;
    }
    func_00210D60(arg0);
}

Obj_0031C450 *func_0031C450(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    Obj_0031C450 *p;

    if (p = func_002112D0(0x12, func_0031BEB0, D_0051A930[0])) {
        memset(p, 0, 0xB0);
        p = (Obj_0031C450 *)func_0018A100(p);
        func_00178060(p->unk_4);
        func_0020C340(p->unk_10, arg2, arg1, 0);
        func_0020CDB0(p->unk_10, 3, arg0);
        func_0020D0C0(p->unk_10);
        p->unk_50 = 0;
        p->unk_58 = 0x80;
        p->unk_5C = arg3;
        p->unk_60 = -0.002f;
        p->unk_74 = -1;
        p->unk_76 = 0x1E;
        p->unk_78 = 0xA;
        p->unk_7C = 0.03f;
        p->unk_80 = 0.08f;
        p->unk_84 = -3e+01f;
        p->unk_88 = 3e+01f;
        p->unk_8C = 1e+01f;
        p->unk_90 = 0;
        p->unk_9C = 1;
        p->unk_A0 = 1;
        p->unk_A4 = 1.0f;
        func_00160340(p->unk_A8, 0xF0FFFFFF);
        return p;
    }
    return 0;
}

void func_0031C5B0(Obj_0031C5B0 *arg0, Sub_0031C5B0 *arg1)
{
    f32 one = 1.0f;
    f32 sum;
    f32 prod;
    f32 v;

    if (arg0 == 0 || arg0->unk_50 == 0 || D_005231C0[0] != 0) {
        return;
    }
    prod = arg1->unk_10 * arg1->unk_14;
    sum = arg1->unk_C + prod;
    if (one != arg1->unk_14) {
        fabsf(sum - arg1->unk_8);
    }
    if (arg1->unk_8 < sum) {
        if (!(arg1->unk_0 & 1)) {
            arg1->unk_C = arg1->unk_8;
            v = arg1->unk_8;
            func_001E5320((Obj_0031C790 *)arg0, v / 60.0f);
            func_001E98B0(arg0);
            arg1->unk_0 |= 2;
        } else {
            v = arg1->unk_4;
            func_001E5320((Obj_0031C790 *)arg0, v / 60.0f);
            arg1->unk_C = arg1->unk_4;
            func_001E98B0(arg0);
        }
    } else {
        v = arg1->unk_C;
        func_001E5320((Obj_0031C790 *)arg0, v / 60.0f);
        func_001E98B0(arg0);
        arg1->unk_C += prod;
    }
}

void func_0031C720(Obj_0031C790 *arg0, f32 arg1, f32 arg2)
{
    if (arg0 == 0) {
        return;
    }
    if (arg0->unk_50 == 0) {
        return;
    }
    func_001E52F0(arg0, arg2);
    func_001E5320(arg0, arg1 / 60.0f);
}

void func_0031C790(Obj_0031C790 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5)
{
    f32 v;

    arg0->unk_60 = arg1;
    v = (f32)arg2;
    arg0->unk_6C = v;
    arg0->unk_64 = v;
    arg0->unk_68 = (f32)arg3;
    arg0->unk_70 = arg4;
    arg0->unk_74 = arg5;
}
