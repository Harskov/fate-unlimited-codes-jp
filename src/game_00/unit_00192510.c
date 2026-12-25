#include "common.h"

typedef struct Obj50 {
    u8 unk_0[0x4C];
    void *unk_4C;
} Obj50;

extern s32 D_00522DB0[];

Obj50 *func_0018A100(Obj50 *);

void func_0020F230(s32 *, void *);

void func_00210D60(Obj50 *);

typedef struct Sub_00194B10 {
    /* 0x000 */ u8 pad_0[0x53C];
    /* 0x53C */ s32 unk_53C;
} Sub_00194B10;

typedef struct Obj84 {
    /* 0x00 */ u8 pad_0[0xC];
    /* 0x0C */ u8 unk_C[0xC];
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ Sub_00194B10 *unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ u8 pad_24[4];
    /* 0x28 */ s16 counter;
    /* 0x2A */ s16 unk_2A;
    /* 0x2C */ u8 pad_2C[4];
    /* 0x30 */ s16 unk_30;
    /* 0x32 */ u8 pad_32[0xA];
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ s32 unk_40;
    /* 0x44 */ f32 unk_44;
    /* 0x48 */ f32 unk_48;
    /* 0x4C */ f32 unk_4C;
    /* 0x50 */ s32 unk_50;
} Obj84;

typedef struct Obj1504 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0x5DC];
} Obj1504;

extern s32 D_0051A8D0[];

extern s32 D_0051A980[];

void *func_0015D810();

void func_00178060();

void func_001795F0();

void func_00194330();

void *func_002112D0();

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00192510);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00192C60);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00193350);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00193F10);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_001941A0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00194330);

Obj84 *func_00194B10(s32 arg0, Sub_00194B10 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    Obj84 *p;
    Obj1504 *q;
    s32 i;

    if (!(p = func_002112D0(arg0, func_00194330, D_0051A980[0]))) {
        return 0;
    }
    memset(p, 0, 0x54);
    func_00178060(p->unk_C);
    if (arg1) {
        p->unk_1C = arg1;
        p->unk_20 = arg1->unk_53C;
    } else {
        p->unk_20 = -1;
    }
    p->unk_18 = arg5;
    p->unk_2A = arg3 * arg4;
    p->unk_30 = arg4;
    p->unk_48 = 1.0f;
    p->unk_44 = 1.0f;
    p->unk_40 = p->unk_2A;
    p->unk_50 = 1;
    p->unk_3C = 0;
    p->unk_4C = 0.01f;
    for (i = 0; i < arg2; i++) {
        if (!(q = func_0015D810(D_0051A8D0[0]))) {
            break;
        }
        memset(q->unk_4, 0, 0x5DC);
        func_001795F0(q, q->unk_4, p->unk_C);
        p->counter++;
    }
    if (p->counter) {
        return p;
    }
    func_00210D60((Obj50 *)p);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00194C80);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00195190);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00195480);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00195860);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00196920);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00197480);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00197780);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00197A90);

void func_00197F90(Obj50 *arg0)
{
    Obj50 *p;

    p = func_0018A100(arg0);
    if (p->unk_4C != 0) {
        func_0020F230(D_00522DB0, p->unk_4C);
        p->unk_4C = 0;
    }
    if (arg0 != 0) {
        func_00210D60(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00197FF0);
