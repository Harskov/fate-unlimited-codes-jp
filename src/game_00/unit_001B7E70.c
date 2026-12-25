#include "common.h"

typedef struct Obj_001B95C0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ f32 unk_C;
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ u8 unk_20[0x10];
} Obj_001B95C0;

void func_0016CFD0(void *, void *, f32);

void func_0016E9E0(void *, void *, void *);

void func_0015D130(void *, void *);

void func_00165EE0(f32 *, f32 *);

f32 func_00166F20(f32 *);

void func_0015EE20(void *, f32, f32, f32);

extern s32 D_0051D754[];

extern s32 D_0051D75C[];

typedef struct Obj_001B8300 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
} Obj_001B8300;

typedef struct Sub_001B8300 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
} Sub_001B8300;

typedef struct Elem_001B8300 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
} Elem_001B8300;

typedef struct Node_001B8300 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
} Node_001B8300;

typedef struct Obj_001B83C0 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ f32 unk_8;
} Obj_001B83C0;

typedef struct Sub_001B83C0 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ f32 unk_8;
} Sub_001B83C0;

typedef struct Elem_001B83C0 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ f32 unk_8;
} Elem_001B83C0;

typedef struct Node_001B83C0 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ f32 unk_8;
} Node_001B83C0;

typedef struct Obj_001B8480 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
} Obj_001B8480;

typedef struct Sub_001B8480 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
} Sub_001B8480;

typedef struct Elem_001B8480 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
} Elem_001B8480;

typedef struct Node_001B8480 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
} Node_001B8480;

typedef struct Rec_001BAE10 {
    /* 0x000 */ u8 unk_0[0x1C];
    /* 0x01C */ s32 unk_1C;
    /* 0x020 */ u8 unk_20[0x3C8];
    /* 0x3E8 */ f32 unk_3E8[4];
} Rec_001BAE10;

typedef struct Elem_001BAE10 {
    /* 0x00 */ struct Rec_001BAE10 *unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ void *unk_8;
} Elem_001BAE10;

typedef struct Node_001BAE10 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ void *unk_3C;
} Node_001BAE10;

typedef struct Obj_001BAE10 {
    /* 0x0000 */ u8 unk_0[0xC];
    /* 0x000C */ s32 unk_C;
    /* 0x0010 */ u8 unk_10[0x23D8];
    /* 0x23E8 */ struct Elem_001BAE10 *unk_23E8;
    /* 0x23EC */ u8 unk_23EC[0x11C];
    /* 0x2508 */ struct Node_001BAE10 *unk_2508;
} Obj_001BAE10;

typedef struct Sub_001BAE10 {
    /* 0x00 */ u8 unk_0[0x30];
    /* 0x30 */ f32 unk_30[4];
} Sub_001BAE10;

void *func_00161970(void *, s32);

void func_00165EA0(f32 *, f32 *, f32 *);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B7E70", func_001B7E70);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B7E70", func_001B8090);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B7E70", func_001B8250);

s32 func_001B8300(Obj_001B8300 *arg0, Sub_001B8300 *arg1, Elem_001B8300 *arg2, Node_001B8300 *arg3, f32 fparg0)
{
    s32 v;
    f32 f;

    f = (arg2->unk_0 - arg0->unk_0) * (arg3->unk_4 - arg0->unk_4) - (arg2->unk_4 - arg0->unk_4) * (arg3->unk_0 - arg0->unk_0);
    f *= fparg0;
    if (f < 0.0f) {
        return -1;
    }
    f = (arg1->unk_0 - arg2->unk_0) * (arg3->unk_4 - arg2->unk_4) + 0.0f - (arg1->unk_4 - arg2->unk_4) * (arg3->unk_0 - arg2->unk_0);
    f *= fparg0;
    if (f < 0.0f) {
        return -1;
    }
    v = 1;
    f = (arg0->unk_0 - arg1->unk_0) * (arg3->unk_4 - arg1->unk_4) + 0.0f - (arg0->unk_4 - arg1->unk_4) * (arg3->unk_0 - arg1->unk_0);
    f *= fparg0;
    if (!(f < 0.0f)) {
        v = 0;
    }
    return -v;
}

s32 func_001B83C0(Obj_001B83C0 *arg0, Sub_001B83C0 *arg1, Elem_001B83C0 *arg2, Node_001B83C0 *arg3, f32 fparg0)
{
    s32 v;
    f32 f;

    f = (arg2->unk_0 - arg0->unk_0) * (arg3->unk_8 - arg0->unk_8) - (arg2->unk_8 - arg0->unk_8) * (arg3->unk_0 - arg0->unk_0);
    f *= fparg0;
    if (f < 0.0f) {
        return -1;
    }
    f = (arg1->unk_0 - arg2->unk_0) * (arg3->unk_8 - arg2->unk_8) + 0.0f - (arg1->unk_8 - arg2->unk_8) * (arg3->unk_0 - arg2->unk_0);
    f *= fparg0;
    if (f < 0.0f) {
        return -1;
    }
    v = 1;
    f = (arg0->unk_0 - arg1->unk_0) * (arg3->unk_8 - arg1->unk_8) + 0.0f - (arg0->unk_8 - arg1->unk_8) * (arg3->unk_0 - arg1->unk_0);
    f *= fparg0;
    if (!(f < 0.0f)) {
        v = 0;
    }
    return -v;
}

s32 func_001B8480(Obj_001B8480 *arg0, Sub_001B8480 *arg1, Elem_001B8480 *arg2, Node_001B8480 *arg3, f32 fparg0)
{
    s32 v;
    f32 f;

    f = (arg2->unk_8 - arg0->unk_8) * (arg3->unk_4 - arg0->unk_4) - (arg2->unk_4 - arg0->unk_4) * (arg3->unk_8 - arg0->unk_8);
    f *= fparg0;
    if (f < 0.0f) {
        return -1;
    }
    f = (arg1->unk_8 - arg2->unk_8) * (arg3->unk_4 - arg2->unk_4) + 0.0f - (arg1->unk_4 - arg2->unk_4) * (arg3->unk_8 - arg2->unk_8);
    f *= fparg0;
    if (f < 0.0f) {
        return -1;
    }
    v = 1;
    f = (arg0->unk_8 - arg1->unk_8) * (arg3->unk_4 - arg1->unk_4) + 0.0f - (arg0->unk_4 - arg1->unk_4) * (arg3->unk_8 - arg1->unk_8);
    f *= fparg0;
    if (!(f < 0.0f)) {
        v = 0;
    }
    return -v;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B7E70", func_001B8540);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B7E70", func_001B89C0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B7E70", func_001B8FC0);

s32 func_001B95C0(Obj_001B95C0 *arg0, void *arg1, f32 *arg2, f32 fparg0)
{
    f32 vec[4];
    f32 vec2[4];
    f32 vec3[4];
    f32 f;
    f32 g;
    s32 i;
    s32 j;
    s32 result;
    Obj_001B95C0 *p;

    i = 0;
    j = 0;
    result = 0;
    g = 0.0f;
    vec[2] = 0;
    vec[1] = 0;
    f = 0.0f;
    vec[0] = 0.0f;
    if (0 < D_0051D754[0]) {
        p = arg0;
        do {
            if ((p->unk_0 & 5) == 5 && !(p->unk_0 & 8)) {
                if (D_0051D75C[0] > 0) {
                    if (p->unk_0 & 0x40) {
                        func_0016CFD0(vec3, p->unk_10, p->unk_C);
                        if (j == 0) {
                            result = p->unk_8;
                            func_0016E9E0(vec, p->unk_20, vec3);
                            j++;
                        } else {
                            func_0016E9E0(vec2, p->unk_20, vec3);
                            func_0016E9E0(vec, vec, vec2);
                            func_0016CFD0(vec, vec, 0.5f);
                        }
                    }
                } else if (j == 0) {
                    result = p->unk_8;
                    func_0015D130(arg2, p->unk_10);
                    func_0016CFD0(vec, arg2, f = p->unk_C);
                    g = f;
                    j++;
                } else {
                    func_0016CFD0(vec2, p->unk_10, p->unk_C);
                    func_0016E9E0(vec, vec, vec2);
                    g = (g + p->unk_C) * 0.5f;
                    func_00165EE0(arg2, vec);
                    func_0016CFD0(vec, arg2, g);
                    if (f < p->unk_C) {
                        f = p->unk_C;
                    }
                }
            }
            i++;
            p++;
        } while (i < D_0051D754[0]);
    }
    if (D_0051D75C[0] > 0) {
        func_00165EE0(arg2, vec);
        f = func_00166F20(vec);
        if (fparg0 != 0.0f && !(f < fparg0)) {
            f = 0.0f;
        }
    }
    func_0015EE20(arg1, f, 0.0f, 0.0f);
    return result;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B7E70", func_001B9830);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B7E70", func_001B9B70);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B7E70", func_001B9DD0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B7E70", func_001BA020);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B7E70", func_001BA720);

f32 func_001BAE10(Obj_001BAE10 *arg0)
{
    f32 vec[4];
    f32 f;
    Sub_001BAE10 *obj;
    Elem_001BAE10 *p;
    f32 g;
    Rec_001BAE10 *q;

    if (!arg0) {
        return 0.0f;
    }
    if (arg0->unk_C != 0xB) {
        return 0.0f;
    }
    if (!arg0->unk_2508) {
        return 0.0f;
    }
    if (!arg0->unk_2508->unk_3C) {
        return 0.0f;
    }
    obj = func_00161970(arg0->unk_2508->unk_3C, 3);
    f = 0.0f;
    g = 100.0f;
    func_0015EE20(vec, 0.0f, 0.0f, 0.0f);
    p = arg0->unk_23E8;
    for (q = p->unk_0; q != (void *)1; q = p->unk_0) {
        if (q && (q->unk_1C & 0x01000000)) {
            func_00165EA0(vec, obj->unk_30, q->unk_3E8);
            f = func_00166F20(vec);
            if (f < g) {
                g = f;
            }
        }
        p = p->unk_8;
    }
    return f ? g : 0.0f;
}
