#include "common.h"

extern s32 D_00531F70[];

int func_0035B700(s32 *arg0);

typedef struct Obj_0035AC10 {
    u8 unk_0[0xC];
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
    u8 unk_14[0x28];
    /* 0x3C */ void *unk_3C;
    u8 pad_40[0x19C];
    /* 0x1DC */ s32 flags;
} Obj_0035AC10;

s32 *func_0016D020(void *, s32);

void func_0035AD40(Obj_0035AC10 *, void *);

int func_0035B3C0(Obj_0035AC10 *, void *);

typedef struct Sub_0035B6B0 {
    u8 pad_0[0xC];
    /* 0x0C */ s32 unk_C;
} Sub_0035B6B0;

typedef struct Elem_0035B6B0 {
    u8 pad_0[0xC];
    /* 0x0C */ Sub_0035B6B0 *unk_C;
    u8 pad_10[0xE0];
} Elem_0035B6B0;

typedef struct Obj_0035B6B0 {
    u8 pad_0[0x6C];
    /* 0x6C */ Elem_0035B6B0 *unk_6C;
} Obj_0035B6B0;

int func_001619C0(Obj_0035B6B0 *h, int i);

typedef struct Elem_0035B700 {
    /* 0x00 */ Obj_0035AC10 *unk_0;
    u8 pad_4[0x8];
    /* 0x0C */ struct Elem_0035B700 *next;
} Elem_0035B700;

typedef struct Obj_0035B700 {
    u8 pad_0[0xC];
    /* 0x0C */ Elem_0035B700 *unk_C;
} Obj_0035B700;

extern Obj_0035B700 *D_0051C858[];

s32 func_001AD2A0(void *, s32);

typedef struct Obj_0035AB80 {
    /* 0x000 */ u8 unk_0[0x178];
    /* 0x178 */ f32 unk_178;
    /* 0x17C */ f32 unk_17C;
} Obj_0035AB80;

typedef struct Obj_0035AF30 {
    /* 0x000 */ u8 unk_0[0x53C];
    /* 0x53C */ s32 unk_53C;
} Obj_0035AF30;

typedef struct Sub_0035AF30 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
} Sub_0035AF30;

s32 func_0036BD30(void *, s32, s32, s32, s32, s32);

typedef struct Obj_0035B260 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0xC];
    /* 0x10 */ u8 unk_10[0xe0];
} Obj_0035B260;

s32 func_0035AA70();

void func_0016CFD0(void *, void *, f32);

typedef struct Obj_0035AFC0 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ s32 unk_C;
} Obj_0035AFC0;

typedef struct Sub_0035AFC0 {
    /* 0x00 */ u32 unk_0;
    /* 0x04 */ u8 unk_4[0xC];
    /* 0x10 */ u8 unk_10[0x50];
    /* 0x60 */ u8 unk_60[0x90];
} Sub_0035AFC0;

void func_0020D0C0(f32 (*)[4]);

void func_0035A6B0(void *, void *, s32);

s32 func_00171E40(void *, s32);

void *func_0020CE80(void *);

void func_0015D130(void *, void *);

typedef struct Elem_0035A7B0 {
    /* 0x00 */ u8 unk_0[0x30];
    /* 0x30 */ u8 unk_30[4];
} Elem_0035A7B0;

typedef struct Obj_0035A7B0 {
    /* 0x00 */ u8 unk_0[8];
    /* 0x08 */ struct Elem_0035A7B0 *unk_8;
    /* 0x0C */ u8 unk_C[4];
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ u8 unk_20[0x10];
    /* 0x30 */ f32 unk_30;
    /* 0x34 */ f32 unk_34;
    /* 0x38 */ f32 unk_38;
    /* 0x3C */ u8 unk_3C[0x24];
    /* 0x60 */ u8 unk_60[0x84];
    /* 0xE4 */ s8 unk_E4;
} Obj_0035A7B0;

typedef struct Sub_0035A7B0 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ u8 unk_4[0xC];
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ u8 unk_14[0x14];
    /* 0x28 */ f32 unk_28;
} Sub_0035A7B0;

void func_0020D070(void *);

void func_0020CF80(void *, void *);

void func_0020CFD0(void *, f32 (*)[4], void *);

void func_0015EE20(void *, f32, f32, f32);

void func_0020C7B0(void *, void *, s32);

void func_0020D040(void *, void *);

typedef struct Elem_0035AE90 {
    /* 0x00 */ u8 unk_0[0x1C];
    /* 0x1C */ s32 unk_1C;
} Elem_0035AE90;

typedef struct Obj_0035AE90 {
    /* 0x000 */ u8 unk_0[0x40];
    /* 0x040 */ struct Elem_0035AE90 *unk_40;
    /* 0x044 */ u8 unk_44[0x4F8];
    /* 0x53C */ s32 unk_53C;
} Obj_0035AE90;

typedef struct Sub_0035AE90 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 counter;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
} Sub_0035AE90;

typedef struct Obj_0035A940 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ f32 unk_10[3];
    /* 0x1C */ u8 unk_1C[4];
    /* 0x20 */ f32 unk_20[3];
    /* 0x2C */ u8 unk_2C[4];
    /* 0x30 */ f32 unk_30[3];
    /* 0x3C */ u8 unk_3C[0x64];
    /* 0xA0 */ f32 unk_A0[4][4];
    /* 0xE0 */ u8 unk_E0[4];
    /* 0xE4 */ s8 unk_E4;
    /* 0xE5 */ u8 unk_E5[0xB];
} Obj_0035A940;

int func_002E6C10(void *);

typedef struct Item_0035B3C0 {
    /* 0x0 */ s32 unk_0;
    /* 0x4 */ s32 unk_4;
} Item_0035B3C0;

extern Item_0035B3C0 D_004DC890[][4];

s32 func_0035B530(Obj_0035AC10 *, void *);

void func_002E65E0(s32, void *, s32);

s32 func_0035A7B0(s32 arg0, Obj_0035A7B0 *arg1, Sub_0035A7B0 *arg2)
{
    f32 mat[4][4];
    Elem_0035A7B0 *p;

    if (arg0 == 0) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    p = (void *)(arg0 + 0x10);
    if (p == 0) {
        return 0;
    }
    arg1->unk_8 = p;
    if (arg2 != 0) {
        func_0020D070(mat);
        func_0020CF80(mat, arg2);
        func_0020CFD0(arg1->unk_60, mat, p);
    } else {
        func_0020D040(arg1->unk_60, p);
    }
    func_0015EE20(arg1->unk_20, 1.0f, 1.0f, 1.0f);
    func_0020C7B0(&arg1->unk_30, arg1->unk_60, arg1->unk_E4);
    func_0015D130(arg1->unk_10, p->unk_30);
    arg1->unk_30 = (f32)arg1->unk_30 * 57.295776f;
    arg1->unk_34 = (f32)arg1->unk_34 * 57.295776f;
    arg1->unk_38 = (f32)arg1->unk_38 * 57.295776f;
    if (arg2 != 0) {
        if (arg2->unk_0 < -0.9f) {
            arg1->unk_30 = -arg1->unk_30;
        }
        if (arg2->unk_10 < -0.9f) {
            arg1->unk_34 = -arg1->unk_34;
        }
        if (arg2->unk_28 < -0.9f) {
            arg1->unk_38 = -arg1->unk_38;
        }
    }
    return 1;
}

// reads where the bone arg2 of the model arg0 stands: its matrix, its place, the scale 1 and its three angles in degrees,
// taken in the order unk_E4 names; returns 0 when there is no such bone
s32 func_0035A940(void *arg0, Obj_0035A940 *arg1, s32 arg2)
{
    Obj_0035A940 *bone;
    void *frame;
    void *matrix;

    if (arg0 == 0) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    if (arg2 < 0 || arg2 >= 0x100) {
        return 0;
    }
    bone = (Obj_0035A940 *)func_0016D020(arg0, arg2);
    if (bone == 0) {
        return 0;
    }
    frame = (void *)func_00171E40(arg0, arg2);
    if (frame == 0) {
        return 0;
    }
    matrix = (void *)func_002E6C10(frame);
    if (matrix == 0) {
        return 0;
    }
    arg1->unk_E4 = bone->unk_E4;
    func_0020D040(arg1->unk_A0, matrix);
    func_0015D130(arg1->unk_10, arg1->unk_A0[3]);
    func_0015EE20(arg1->unk_20, 1.0f, 1.0f, 1.0f);
    func_0020C7B0(arg1->unk_30, arg1->unk_A0, arg1->unk_E4);
    arg1->unk_30[0] = (f32)arg1->unk_30[0] * 57.295776f;
    arg1->unk_30[1] = (f32)arg1->unk_30[1] * 57.295776f;
    arg1->unk_30[2] = (f32)arg1->unk_30[2] * 57.295776f;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_0035A7B0", func_0035AA70);

void func_0035AB80(Obj_0035AB80 *arg0, s32 arg1, f32 arg2)
{
    if (arg0 == 0) {
        return;
    }
    if (arg1 != 0) {
        arg0->unk_17C = arg2;
    } else {
        arg0->unk_178 = arg2;
    }
}

void func_0035ABA0(Obj_0035AC10 *arg0, s32 arg1)
{
    s32 *p;

    if (arg0 != 0) {
        if (arg0->unk_3C != 0) {
            p = func_0016D020(arg0->unk_3C, arg1);
            if (p != 0 && arg1 >= 0) {
                *p &= ~0x200000;
                *p |= 0xE00;
            }
        }
    }
}

void func_0035AC10(Obj_0035AC10 *arg0, s32 arg1)
{
    s32 *p;

    if (arg0 != 0) {
        if (arg0->unk_3C != 0) {
            p = func_0016D020(arg0->unk_3C, arg1);
            if (p != 0 && arg1 >= 0) {
                *p |= 0x200000;
                *p &= ~0xE00;
            }
        }
    }
}

void func_0035AC80(s32 *arg0)
{
    s32 flags;

    if (arg0 == 0)
        return;
    flags = *arg0;
    *arg0 = flags | 0x02000000;
}

void func_0035ACA0(s32 *arg0)
{
    if (arg0 != 0)
        *arg0 &= 0xFDFFFFFF;
}

void func_0035ACD0(Obj_0035AC10 *arg0)
{
    void *p;

    if (arg0 == 0)
        return;
    p = arg0->unk_3C;
    if (p == 0)
        return;
    if (func_0035B3C0(arg0, p) != 0)
        func_0035AD40(arg0, p);
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_0035A7B0", func_0035AD40);

s32 func_0035AE90(Obj_0035AE90 *arg0, Sub_0035AE90 *arg1)
{
    if (!arg0) {
        return 0;
    }
    if (!arg1) {
        return 0;
    }
    arg1->unk_C = arg1->unk_8;
    arg1->unk_8 = arg0->unk_53C;
    arg1->unk_10 = arg0->unk_40->unk_1C;
    if (func_001AD2A0(arg0, 1) && arg1->unk_0) {
        arg1->counter++;
        if (arg1->counter >= 3) {
            arg1->counter = 0;
            arg1->unk_0 = 0;
        }
    }
    return 1;
}

s32 func_0035AF30(Obj_0035AF30 *arg0, Sub_0035AF30 *arg1)
{
    if (arg0 == 0) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    if (arg0->unk_53C != arg1->unk_8) {
        if (arg1->unk_4 <= 0) {
            arg1->unk_0 = 0;
        } else {
            arg1->unk_0 = 1;
        }
        arg1->unk_4 = 0;
    }
    if (func_0036BD30(arg0, arg0->unk_53C, arg1->unk_8, arg1->unk_C, arg1->unk_10, arg1->unk_0) != 0) {
        arg1->unk_0 = 1;
    }
    return 1;
}

s32 func_0035AFC0(Obj_0035AFC0 *arg0, void *arg1, Sub_0035AFC0 *arg2, s32 *arg3)
{
    f32 (*p)[4];
    s32 *obj;
    s32 *q;
    s32 idx;
    Sub_0035AFC0 *p2;

    if (arg0 == 0) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    if (arg2 == 0) {
        return 0;
    }
    if (arg3 == 0) {
        return 0;
    }
    for (q = arg3; 1; q++) {
        idx = *q;
        if (idx == -1 || idx < -1 || idx >= 0x100) {
            break;
        }
        if (idx >= 0 && idx < 0x100) {
            p2 = &arg2[idx];
            if (p2->unk_0 >= 2U) {
                obj = func_0016D020(arg1, idx);
                if (obj != 0) {
                    *obj &= ~0xE00;
                    *obj |= 0x200000;
                    func_0016CFD0(p2->unk_10, p2->unk_10, 0.1f);
                    func_0035A6B0(arg1, p2, idx);
                    if (arg0->unk_C == 0xF) {
                        p = (void *)(func_00171E40(arg1, idx) + 0x10);
                        if (p != 0) {
                            func_0015D130(func_0020CE80(p), func_0020CE80(p2->unk_60));
                            func_0020D0C0(p);
                        }
                    }
                }
            }
        }
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_0035A7B0", func_0035B150);

s32 func_0035B260(s32 arg0, void *arg1, Obj_0035B260 *arg2, s32 *arg3)
{
    s32 *sub;
    s32 *obj;
    s32 *p;
    s32 v;
    s32 idx;

    if (arg0 == 0) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    if (arg2 == 0) {
        return 0;
    }
    if (arg3 == 0) {
        return 0;
    }
    for (p = arg3; 1; p++) {
        idx = *p;
        if (idx == -1 || idx < -1 || idx >= 0x100) {
            break;
        }
        if (idx >= 0 && idx < 0x100) {
            obj = func_0016D020(arg1, idx);
            if (obj != 0) {
                v = *obj;
                *obj = v | 0xE00;
                *obj &= 0xFFDFFFFE;
                if (func_0035AA70(arg1, &arg2[idx], idx, 0xFFDFFFFE, v) != 0) {
                    func_0016CFD0(sub = (void *)arg2[idx].unk_10, sub, 10.0f);
                    arg2[idx].unk_0 = 1;
                }
            }
        }
    }
    return 1;
}

int func_0035B390(void *arg0)
{
    if (arg0 != 0)
        return func_0036C450(arg0) != 0;
    return 0;
}

// 0 while the object arg1 belongs to arg0 and func_0035B530 gives 1 or 2; for 1 it sets the frames of the object's bones
// from number 30 on to their matrices, once, which bit 0x4000000 of the object keeps
int func_0035B3C0(Obj_0035AC10 *arg0, void *arg1)
{
    s32 frame;
    s32 *bone;
    s32 i;

    if (arg0 == 0) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    if (arg0->unk_3C != arg1) {
        return 0;
    }
    switch (func_0035B530(arg0, arg1)) {
    case 1:
        if (!(*(s32 *)arg1 & 0x4000000)) {
            for (i = 30; i <= D_004DC890[arg0->unk_C][arg0->unk_10].unk_0 + 29; i++) {
                frame = func_00171E40(arg1, i);
                bone = func_0016D020(arg1, i);
                if (frame != 0 && bone != 0) {
                    func_002E65E0(frame, &bone[0x60 / 4], 0);
                }
            }
            *(s32 *)arg1 |= 0x4000000;
        }
        return 0;
    case 2:
        return 0;
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_0035A7B0", func_0035B530);

int func_0035B6B0(Obj_0035B6B0 *h, int i)
{
    int idx = func_001619C0(h, i);
    if (idx < 0)
        return 0;
    return func_002E6C10((void *)h->unk_6C[idx].unk_C->unk_C);
}

// Steps the state word at arg0[0]: state 0 clears arg0[1] and moves to state 1; state 1 walks
// the two lists of D_0051C858 and calls func_0035ACD0 on each object that passes the checks.
// Returns 1 for a null arg0 and 0 otherwise.
int func_0035B700(s32 *arg0)
{
    s32 i;
    Elem_0035B700 *node;
    Obj_0035AC10 *obj;

    if (arg0 != 0) {
        switch (arg0[0]) {
        case 0:
            arg0[1] = 0;
            arg0[0] = 1;
            break;
        case 1:
            for (i = 0; i < 2; i++) {
                node = D_0051C858[i]->unk_C;
                while (node != 0) {
                    if (node != 0) {
                        obj = node->unk_0;
                        if (obj != 0 && obj->unk_3C != 0 && !(obj->flags & 0x80) && func_001AD2A0(obj, 1) != 0)
                            func_0035ACD0(obj);
                    }
                    node = node->next;
                }
            }
            break;
        case 0xF0:
        case 0xF1:
            return 0;
        }
        return 0;
    }
    return 1;
}

void func_0035B820(void)
{
    func_0035B700(D_00531F70);
}

void func_0035B830(void)
{
    D_00531F70[0] = 0xF1;
    func_0035B700(D_00531F70);
    D_00531F70[0] = -1;
}
