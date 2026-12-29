#include "common.h"
#include "libc.h"

typedef struct Obj_0018CB00 {
    u8 unk_0[0x38];
    /* 0x38 */ s32 unk_38;
    u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44;
} Obj_0018CB00;

extern s32 D_00522DB0[];

void func_0020F230();

void func_00210D60();

typedef struct Sub_0018D000 {
    u8 unk_0[0x40];
    /* 0x40 */ s32 unk_40;
} Sub_0018D000;

typedef struct Obj_0018D000 {
    /* 0x00 */ s32 flags;
    u8 unk_4[0x18];
    /* 0x1C */ Sub_0018D000 *unk_1C;
    u8 unk_20[0x10];
    /* 0x30 */ s32 unk_30;
} Obj_0018D000;

typedef struct Elem_0018D000 {
    u8 unk_0[0x14];
    /* 0x14 */ s32 unk_14;
    u8 unk_18[0x4];
    /* 0x1C */ void *unk_1C;
    /* 0x20 */ f32 unk_20[3];
    /* 0x2C */ f32 unk_2C[3];
    u8 unk_38[0x8];
    /* 0x40 */ s32 unk_40;
} Elem_0018D000;

void *func_001F4FA0();

void *func_001F5AA0();

typedef struct Sub_0018E6D0 {
    /* 0x00 */ s32 unk_0;
    u8 unk_4[0x4];
    /* 0x08 */ struct Sub_0018E6D0 *next;
} Sub_0018E6D0;

typedef struct Obj_0018E6D0 {
    u8 unk_0[0x14];
    /* 0x14 */ Sub_0018E6D0 *unk_14;
} Obj_0018E6D0;

extern s32 D_0051A8D8;

void func_0015D710();

void func_0018C5F0();

void func_0018CB00(Obj_0018CB00 *arg0);

typedef struct Obj_0018CE70 {
    u8 unk_0[0x40];
    /* 0x40 */ s32 unk_40;
} Obj_0018CE70;

void func_0015D130(f32 *arg0, f32 *arg1);

typedef struct Obj_0018CB50 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0x4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ u32 unk_2C;
} Obj_0018CB50;

typedef struct Elem_0018CB50 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ f32 unk_8;
    /* 0x0C */ s32 unk_C;
} Elem_0018CB50;

typedef struct Sub_0018CB50 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0x2C];
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ s32 unk_40;
    /* 0x44 */ u8 unk_44[0xC];
} Sub_0018CB50;

typedef struct Obj_0017A820 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ u8 unk_18[0x18];
    /* 0x30 */ f32 unk_30;
    /* 0x34 */ f32 unk_34;
    /* 0x38 */ u8 unk_38[0x38];
    /* 0x70 */ f32 unk_70;
    /* 0x74 */ f32 unk_74;
    /* 0x78 */ u8 unk_78[0x38];
    /* 0xB0 */ f32 unk_B0;
    /* 0xB4 */ f32 unk_B4;
    /* 0xB8 */ u8 unk_B8[0x38];
    /* 0xF0 */ f32 unk_F0;
    /* 0xF4 */ f32 unk_F4;
    /* 0xF8 */ u8 unk_F8[0x28];
} Obj_0017A820;

typedef struct Sub_003D6CE0 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
    /* 0x0C */ f32 unk_C;
} Sub_003D6CE0;

extern Sub_003D6CE0 *D_003D6CE0[];

Sub_0018CB50 *func_00211490(s32, s32 (*)(), s32);

s32 func_0020F180(s32 *, s32);

s32 func_0015C160(s32, s32, s32);

void func_00178060(u8 *);

void func_001795F0(Obj_0017A820 *, Obj_0017A820 *, u8 *);

int func_0017A820(void *, int);

int func_0019AE60(void);

void func_0015F060();

/* Swaps *a and *b with a difference and a sum, without a temporary. */
static inline void inline_0018CE70(f32 *a, f32 *b)
{
    *a = *b - *a;
    *b = *b - *a;
    *a = *a + *b;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018BFB0", func_0018BFB0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018BFB0", func_0018C350);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018BFB0", func_0018C5F0);

s32 func_0018CAA0(Obj_0018CB00 *arg0, s32 arg1)
{
    if (arg1 != 0) {
        if (arg1 & 0x80) {
            func_0018C5F0(arg0);
            return 1;
        }
        if (arg1 & 1) {
            func_0018CB00(arg0);
            return 1;
        }
        return 0;
    }
    return 0;
}

void func_0018CB00(Obj_0018CB00 *arg0)
{
    func_0020F230(D_00522DB0, arg0->unk_38);
    if (arg0->unk_44 != 0) {
        func_0020F230(D_00522DB0, arg0->unk_44);
    }
    func_00210D60(arg0);
}

Sub_0018CB50 *func_0018CB50(Obj_0018CB50 *arg0, Elem_0018CB50 *arg1)
{
    Sub_0018CB50 *p;
    Obj_0017A820 *n;
    Sub_003D6CE0 *tbl;
    s32 buf;
    u32 i;

    if (arg0->unk_2C >= 0x10) {
        return 0;
    }
    if (p = func_00211490(0x12, func_0018CAA0, 0x50)) {
        buf = func_0020F180(D_00522DB0, arg0->unk_2C * 0x120);
        memset(p, 0, 0x50);
        memset((void *)buf, 0, arg0->unk_2C * 0x120);
        p->unk_0 = arg0->unk_0;
        p->unk_38 = buf;
        p->unk_3C = func_0015C160(arg0->unk_8, arg0->unk_C, arg0->unk_10);
        p->unk_40 = func_0015C160(arg0->unk_14, arg0->unk_18, arg0->unk_1C);
        p->unk_30 = arg0->unk_24;
        p->unk_34 = arg0->unk_28;
        func_00178060(p->unk_4);
        func_0019AE60();
        for (i = 0; i < arg0->unk_2C; i++) {
            n = (Obj_0017A820 *)func_0017A820(&buf, 0x120);
            func_001795F0(n, n, p->unk_4);
            tbl = D_003D6CE0[arg0->unk_20];
            n->unk_C = arg1->unk_4;
            n->unk_10 = arg1->unk_8;
            n->unk_14 = arg1->unk_C;
            n->unk_30 = tbl[arg1->unk_0].unk_0;
            n->unk_34 = tbl[arg1->unk_0].unk_4;
            n->unk_70 = tbl[arg1->unk_0].unk_8;
            n->unk_74 = tbl[arg1->unk_0].unk_4;
            n->unk_B0 = tbl[arg1->unk_0].unk_0;
            n->unk_B4 = tbl[arg1->unk_0].unk_C;
            n->unk_F0 = tbl[arg1->unk_0].unk_8;
            n->unk_F4 = tbl[arg1->unk_0].unk_C;
            arg1++;
        }
        return p;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018BFB0", func_0018CDA0);

/* Copies the vector at arg2 into a local, moves its components by the mode at +0x40
   (swapping them and clearing the one left over), then copies the local to arg1. */
void func_0018CE70(Obj_0018CE70 *arg0, f32 *arg1, f32 *arg2)
{
    f32 v[3];

    func_0015D130(v, arg2);
    switch (arg0->unk_40) {
    case 1:
        inline_0018CE70(&v[0], &v[1]);
        break;
    case 2:
        inline_0018CE70(&v[2], &v[1]);
        inline_0018CE70(&v[1], &v[0]);
        v[0] = 0.0f;
        break;
    case 3:
        inline_0018CE70(&v[2], &v[0]);
        v[0] = 0.0f;
        break;
    case 4:
        inline_0018CE70(&v[2], &v[1]);
        v[1] = 0.0f;
        break;
    case 6:
        inline_0018CE70(&v[0], &v[1]);
        inline_0018CE70(&v[2], &v[1]);
        v[1] = 0.0f;
        break;
    case 7:
        inline_0018CE70(&v[0], &v[1]);
        inline_0018CE70(&v[2], &v[1]);
        v[1] = 0.0f;
        break;
    }
    func_0015D130(arg1, v);
}

void *func_0018D000(Obj_0018D000 *arg0, Elem_0018D000 *arg1)
{
    if (arg0->flags & 0x400000) {
        if (arg0->flags & 0x800000) {
            return func_001F5AA0(arg0->unk_1C->unk_40, arg0->unk_30, arg1->unk_14);
        }
        return func_001F4FA0(arg0->unk_30, arg1->unk_14);
    }
    return arg1->unk_1C;
}

// gives arg0 the place of the element arg1 of the object arg1: the one kept in unk_2C while the object holds still, else the
// point unk_20 of the matrix the element hangs on, which is looked up first; bit 0x200000 keeps the place once
void func_0018D060(f32 *arg0, Obj_0018D000 *arg1, Elem_0018D000 *arg2, s32 arg3)
{
    void *matrix;

    if (arg1->flags & 0x10000000) {
        func_0015D130(arg0, arg2->unk_2C);
        return;
    }
    if (arg1->flags & 0x40000000) {
        func_0015D130(arg0, arg2->unk_2C);
    } else {
        if (arg1->flags & 0x400000) {
            if (arg1->flags & 0x800000) {
                matrix = func_001F5AA0(arg1->unk_1C->unk_40, arg1->unk_30, arg2->unk_14);
            } else {
                matrix = func_001F4FA0(arg1->unk_30, arg2->unk_14);
            }
            if (matrix != 0) {
                arg2->unk_1C = matrix;
            } else {
                matrix = arg2->unk_1C;
            }
        } else {
            matrix = arg2->unk_1C;
        }
        func_0015F060(arg0, matrix, arg2->unk_20);
        if (arg1->flags & 0x200000) {
            arg1->flags &= ~0x200000;
            arg1->flags |= 0x10000000;
            func_0015D130(arg2->unk_2C, arg0);
        }
    }
    if (arg2->unk_40 == 7) {
        arg0[1] = 0.05f;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018BFB0", func_0018D1A0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018BFB0", func_0018D710);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018BFB0", func_0018DD40);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018BFB0", func_0018E240);

void func_0018E6D0(Obj_0018E6D0 *arg0)
{
    Sub_0018E6D0 *cur = arg0->unk_14;

    while (cur->unk_0 != 1) {
        func_0015D710(D_0051A8D8, cur->unk_0);
        cur = cur->next;
    }
    func_00210D60(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018BFB0", func_0018E740);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018BFB0", func_0018E8C0);
