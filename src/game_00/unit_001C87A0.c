#include "common.h"

extern int D_00523970[];

extern s32 D_0051D8A0[];

extern s32 D_0052396C[];

typedef struct Sub_0051D970 {
    u8 pad_0[0x53C];
    /* 0x53C */ s32 unk_53C;
} Sub_0051D970;

typedef struct Obj_0051D8B0 {
    u8 pad_0[0xC0];
    /* 0xC0 */ Sub_0051D970 *unk_C0;
    /* 0xC4 */ s32 unk_C4;
} Obj_0051D8B0;

extern Obj_0051D8B0 D_0051D8B0;

#include "game_00/tbl_0051E444.h"

void func_001EC6A0(s32);

typedef struct Sub_001C87A0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[8];
    /* 0x0C */ void *unk_C;
} Sub_001C87A0;

typedef struct Elem_001C87A0 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ struct Sub_001C87A0 *unk_C;
} Elem_001C87A0;

typedef struct Obj_001C87A0 {
    /* 0x00 */ struct Elem_001C87A0 *unk_0;
} Obj_001C87A0;

typedef struct Sub_001C8830 {
    /* 0x00 */ u8 pad_0[0x1C];
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ u8 pad_20[0xC];
    /* 0x2C */ f32 unk_2C;
} Sub_001C8830;

typedef struct Obj_001C8830 {
    /* 0x000 */ u8 pad_0[0x8];
    /* 0x008 */ s32 unk_8;
    /* 0x00C */ u8 pad_C[0x1D0];
    /* 0x1DC */ s32 unk_1DC;
    /* 0x1E0 */ u8 pad_1E0[0x40];
    /* 0x220 */ Sub_001C8830 unk_220;
} Obj_001C8830;

void func_001C8830(Obj_001C8830 *arg0, s32 arg1);

extern s32 D_0051C858[];

typedef struct Elem_0051D978 {
    /* 0x00 */ u8 pad_0[0x10];
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ f32 unk_14;
} Elem_0051D978;

typedef struct Obj_0051D890 {
    /* 0x00 */ u8 pad_0[0xE8];
    /* 0xE8 */ Elem_0051D978 unk_E8[1];
} Obj_0051D890;

extern Obj_0051D890 D_0051D890;

extern s32 D_0051D894[];

extern s32 D_0051D8C4[];

void func_001C87A0(s32 arg0)
{
    Sub_001C87A0 *p;
    s32 i;
    Obj_001C87A0 *q;

    i = 0;
    q = (void *)D_0051C858;
    while (i < 2) {
        for (p = q->unk_0->unk_C; p != 0; p = p->unk_C) {
            func_001C8830((Obj_001C8830 *)(p->unk_0), arg0);
        }
        i++;
        q++;
    }
}

void func_001C8830(Obj_001C8830 *arg0, s32 arg1)
{
    Elem_0051D978 *e;
    Sub_001C8830 *s;
    f32 v;

    e = &D_0051D890.unk_E8[arg0->unk_8];
    switch (arg1) {
    case 2:
        switch (D_0051D894[0]) {
        case 7:
        case 8:
            if (!(arg0->unk_1DC & 8)) {
                arg0->unk_220.unk_1C = e->unk_10;
                arg0->unk_220.unk_2C = e->unk_14;
            }
            break;
        }
        break;
    case 0:
        switch (D_0051D894[0]) {
        case 7:
            if (!(arg0->unk_1DC & 8)) {
                s = &arg0->unk_220;
                v = s->unk_1C;
                v -= D_0051D8C4[0] / 60.0f * 100.0f * 0.75f;
                if (v < 0.0f) {
                    v = 0.0f;
                }
                e->unk_10 = v;
                e->unk_14 = s->unk_2C;
            }
            break;
        case 8:
            if (!arg0->unk_8) {
                e->unk_10 = arg0->unk_220.unk_1C;
                e->unk_14 = arg0->unk_220.unk_2C;
            } else {
                e->unk_10 = 0;
                e->unk_14 = 1.0f;
            }
            break;
        }
        break;
    case 1:
    case 3:
        break;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C87A0", func_001C89A0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C87A0", func_001C8B80);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C87A0", func_001C8D00);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C87A0", func_001C8DA0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C87A0", func_001C8DD0);

void func_001C8DF0(void)
{
    Obj_0051D8B0 *o = &D_0051D8B0;

    if (func_0019A9A0(D_0051E444[0]) == 0)
        D_0051D8A0[0] &= ~0x400;

    if (o->unk_C0 != 0 && o->unk_C0->unk_53C != o->unk_C4) {
        func_001EC6A0(0x14);
        o->unk_C0 = 0;
    }
}

int func_001C8E80(void)
{
    return 0;
}

void func_001C8E90(void)
{
    if (D_0051D8A0[0] & 2)
        D_0052396C[0] += 1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C87A0", func_001C8ED0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C87A0", func_001C90B0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C87A0", func_001C9150);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C87A0", func_001C9550);

void func_001C9C00(void)
{
    D_00523970[0]++;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C87A0", func_001C9C20);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C87A0", func_001C9C60);
