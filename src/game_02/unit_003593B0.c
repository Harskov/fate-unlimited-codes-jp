#include "common.h"

typedef struct Sub_00359500 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_00359500;

typedef struct Obj_00359500 {
    /* 0x0000 */ u8 pad_0[0xC];
    /* 0x000C */ s32 unk_C;
    /* 0x0010 */ u8 unk_10[0x1D0];
    /* 0x01E0 */ s32 unk_1E0;
    /* 0x01E4 */ u8 unk_1E4[0x2340];
    /* 0x2524 */ Sub_00359500 unk_2524;
} Obj_00359500;

s32 func_0020E5F0(s32, s32, s32, s32);

int func_001AD1D0(void);

s32 func_001AD250(void *, s32);

void func_003593B0(Obj_00359500 *);

typedef struct Elem_0035A080 {
    /* 0x00 */ void *unk_0;
    /* 0x04 */ u8 unk_4[8];
    /* 0x0C */ void *unk_C;
} Elem_0035A080;

typedef struct Rec_0035A080 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ struct Elem_0035A080 *unk_C;
} Rec_0035A080;

typedef struct Obj_0035A080 {
    /* 0x00 */ struct Rec_0035A080 *unk_0;
} Obj_0035A080;

typedef struct Sub_0035A080 {
    /* 0x000 */ u8 unk_0[0x3C];
    /* 0x03C */ s32 unk_3C;
    /* 0x040 */ u8 unk_40[0x19C];
    /* 0x1DC */ s32 unk_1DC;
} Sub_0035A080;

typedef struct Node_0035A080 {
    /* 0x00 */ u8 unk_0[8];
    /* 0x08 */ s32 unk_8;
} Node_0035A080;

void func_001E8F00(s32);

s32 func_0020FA40(void);

void func_0035B820(void);

void func_0036E8C0(void);

void func_00379640(void);

void func_003797B0(void);

s32 func_0019A9A0(void *);

extern s32 D_0051C858[];

extern s32 D_0051D898[];

extern s32 D_0051D8A8[];

extern Node_0035A080 *D_0051E444[];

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

void func_00359590(Obj_00359500 *arg0)
{
    if (arg0 == 0) {
        return;
    }
    if (func_001AD1D0() == 0 && func_001AD250(arg0, 0) == 0 && !(arg0->unk_1E0 & 0x03000000)) {
        switch (arg0->unk_C) {
        case 2:
            func_00359550(arg0);
            break;
        case 11:
            func_00359470(arg0);
            break;
        case 5:
            func_00359500(arg0);
            break;
        case 6:
            func_003593B0(arg0);
            break;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003593B0", func_00359680);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003593B0", func_003597D0);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003593B0", func_00359AE0);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003593B0", func_00359B80);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003593B0", func_00359C10);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003593B0", func_00359CA0);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003593B0", func_00359D80);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_003593B0", func_00359E40);

void func_0035A080(void)
{
    s32 i;
    Obj_0035A080 *p;
    Sub_0035A080 *sub;
    Elem_0035A080 *q;

    if (D_0051D8A8[0] & 1) {
        if (func_0020FA40() <= 1) {
            func_0035B820();
        }
        if ((D_0051E444[0]->unk_8 == 2 || func_0019A9A0(D_0051E444[0]) == 0) && D_0051D898[0] != 5) {
            func_00379640();
        } else {
            func_003797B0();
        }
        func_0036E8C0();
        i = 0;
        p = (void *)D_0051C858;
        while (i < 2) {
            for (q = p->unk_0->unk_C; q != 0; q = q->unk_C) {
                sub = q->unk_0;
                if (sub->unk_3C != 0 && !(sub->unk_1DC & 0x80)) {
                    func_001E8F00(sub->unk_3C);
                }
            }
            i++;
            p++;
        }
    }
}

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
