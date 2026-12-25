#include "common.h"

void func_0036ABD0();

typedef struct Obj_0036C3D0 {
    unsigned char unk_0[0x53C];
    int unk_53C;
} Obj_0036C3D0;

typedef struct Obj_0036ABD0 {
    /* 0x00 */ f32 unk_0[3];
    /* 0x0C */ f32 unk_C[3];
    /* 0x18 */ f32 unk_18[3];
    /* 0x24 */ f32 unk_24[3];
} Obj_0036ABD0;

typedef struct Obj_0036CE00 {
    /* 0x00 */ int unk_0;
    /* 0x04 */ void *unk_4;
} Obj_0036CE00;

typedef struct Obj_0036D0B0 {
    /* 0x000 */ u8 unk_0[0x53C];
    /* 0x53C */ s32 unk_53C;
} Obj_0036D0B0;

typedef struct Sub_0036D0B0 {
    /* 0x00 */ u8 unk_0[0x54];
    /* 0x54 */ s32 unk_54;
    /* 0x58 */ s32 unk_58;
    /* 0x5C */ s32 unk_5C;
    /* 0x60 */ s32 unk_60;
    /* 0x64 */ s32 unk_64;
} Sub_0036D0B0;

s32 func_0036D0B0(Obj_0036D0B0 *arg0, Sub_0036D0B0 *arg1);

typedef struct Obj_0036CEB0 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[0x5C];
    /* 0x60 */ s32 unk_60;
} Obj_0036CEB0;

void func_0036CEB0(Obj_0036CE00 *arg0, Obj_0036CEB0 *arg1, void *arg2, s32 arg3, s32 arg4);

struct Obj_0036CFD0;
struct Elem_0036CFD0;
int func_0036CFD0(struct Obj_0036CFD0 *arg0, int arg1, Obj_0036CE00 *arg2, struct Elem_0036CFD0 *arg3, int arg4);

typedef struct Obj_0036A0D0 {
    /* 0x00 */ int unk_0;
    /* 0x04 */ int unk_4;
    /* 0x08 */ u8 unk_8[0x64];
    /* 0x6C */ f32 unk_6C;
} Obj_0036A0D0;

typedef struct Obj_00171E40 {
    /* 0x00 */ int unk_0;
    /* 0x04 */ int unk_4;
} Obj_00171E40;

void * func_0020CEB0(void *);

void func_0020D070(f32 (*)[4]);

int func_002E6C10(int);

Obj_00171E40 *func_00171E40(int arg0, int arg1);

f32 *func_0020CE80(void *arg0);

void func_0015D130(f32 *arg0, f32 *arg1);

void func_00165EA0(f32 *arg0, f32 *arg1, f32 *arg2);

void func_0036AD10(int arg0, int arg1, int arg2);

typedef struct Obj_0036BC90 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ u8 unk_8[8];
    /* 0x10 */ u8 unk_10[4];
} Obj_0036BC90;

void func_0036BC90(f32 (*arg0)[4], Obj_0036BC90 *arg1, s32 arg2, s32 arg3);

void func_002E65E0(int arg0, f32 (*arg1)[4], int arg2);

typedef struct Sub_0036CFD0 {
    /* 0x00 */ u8 unk_0[0x1C];
    /* 0x1C */ int unk_1C;
} Sub_0036CFD0;

typedef struct Obj_0036CFD0 {
    /* 0x000 */ u8 unk_0[0x40];
    /* 0x040 */ Sub_0036CFD0 *unk_40;
    /* 0x044 */ u8 unk_44[0x4F8];
    /* 0x53C */ int unk_53C;
} Obj_0036CFD0;

typedef struct Elem_0036CFD0 {
    /* 0x00 */ u8 unk_0[0x54];
    /* 0x54 */ int unk_54;
    /* 0x58 */ int unk_58;
    /* 0x5C */ int unk_5C;
    /* 0x60 */ int unk_60;
    /* 0x64 */ int counter;
} Elem_0036CFD0;

int func_001AD2A0(void *arg0, int arg1);

void func_0036D140(Obj_0036CE00 *arg0, Elem_0036CFD0 *arg1, int arg2, int arg3);

typedef struct Obj_00369E80 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ void *unk_3C;
} Obj_00369E80;

typedef struct Sub_00369E80 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ f32 unk_4;
} Sub_00369E80;

typedef struct Elem_00369E80 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ f32 unk_4;
} Elem_00369E80;

typedef struct Node_00369E80 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ f32 unk_4;
} Node_00369E80;

void *func_00167DE0(void *, s32);

s32 func_0036BD30(void *, s32, s32, s32, s32, s32);

void func_0020CF80(void *, void *);

void func_0020CFD0(void *, f32 (*)[4], f32 (*)[4]);

void func_0020D040(void *, void *);

typedef struct Obj_0036B3A0 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ f32 unk_10[4];
    /* 0x20 */ f32 unk_20;
    /* 0x24 */ f32 unk_24;
    /* 0x28 */ f32 unk_28;
    /* 0x2C */ u8 unk_2C[4];
    /* 0x30 */ f32 unk_30;
    /* 0x34 */ f32 unk_34;
    /* 0x38 */ f32 unk_38;
    /* 0x3C */ u8 unk_3C[0x24];
    /* 0x60 */ u8 unk_60[0x84];
    /* 0xE4 */ s8 unk_E4;
} Obj_0036B3A0;

typedef struct Sub_0036B3A0 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ u8 unk_4[0x10];
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28;
} Sub_0036B3A0;

void func_0036B520(void *, void *, s32);

typedef struct Obj_00369DB0 {
    /* 0x00 */ u8 unk_0[0x24];
    /* 0x24 */ f32 unk_24;
} Obj_00369DB0;

typedef struct Sub_00369DB0 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[0x20];
    /* 0x24 */ f32 unk_24[4];
} Sub_00369DB0;

void func_0016CFD0(void *, void *, f32);

void func_0016E9E0(void *, void *, void *);

typedef struct Obj_0036A280 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0x68];
    /* 0x6C */ f32 unk_6C;
} Obj_0036A280;

typedef struct Sub_0036A280 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ u8 unk_10[4];
} Sub_0036A280;

void func_00165EE0(float *, float *);

f32 func_00166F20(f32 *);

s32 func_0020D0D0(void *, s32, s32, s32);

f32 func_0016E8F0(void *, void *);

void func_0036BC90(f32 (*arg0)[4], Obj_0036BC90 *arg1, s32 arg2, s32 arg3);

s32 func_0036C320(void *arg0, Obj_0036CE00 *arg1, Obj_0036CEB0 *arg2);

void func_0036C710(Obj_0036CE00 *, void *, s32, s32);

void func_0036CAB0(Obj_0036CE00 *, void *, s32, s32);

void func_0036D260(Obj_0036CE00 *, void *, s32, s32);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00369D00", func_00369D00);

void func_00369DB0(Obj_00369DB0 *arg0, Sub_00369DB0 *arg1, f32 *arg2, void *arg3, f32 fparg0, f32 fparg1)
{
    if (arg0 == 0 || arg1 == 0) {
        return;
    }
    if (arg2 == 0) {
        return;
    }
    if (arg3 != 0) {
        if (!(arg1->flags & 3)) {
            func_0016CFD0(arg3, arg3, arg0->unk_24);
            func_0016E9E0(arg1->unk_24, arg1->unk_24, arg3);
            func_0016CFD0(arg1->unk_24, arg1->unk_24, fparg0);
            func_00165EA0(arg2, arg2, arg1->unk_24);
        } else {
            func_0016CFD0(arg1->unk_24, arg1->unk_24, fparg1);
        }
    }
}

s32 func_00369E80(Obj_00369E80 *arg0, f32 fparg0)
{
    Sub_00369E80 *obj;
    Elem_00369E80 *o;
    Node_00369E80 *obj2;

    o = func_00167DE0(arg0->unk_3C, 7);
    obj = func_00167DE0(arg0->unk_3C, 0x12);
    obj2 = func_00167DE0(arg0->unk_3C, 0x15);
    if (o->unk_4 <= fparg0 && obj->unk_4 <= fparg0 && obj2->unk_4 <= fparg0) {
        return 0;
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00369D00", func_00369F20);

// bit 0x2 of arg1's first word is cleared on entry and set again only when the whole chain completes
void func_0036A0D0(int arg0, Obj_0036A0D0 *arg1, f32 arg2)
{
    f32 vec0[4];
    f32 vec1[4];
    f32 mat[4][4];
    Obj_00171E40 *e;
    int k;
    int h0;
    f32 *p0;
    int h1;
    int h2;
    f32 *p2;
    f32 *p1;

    if (arg0 != 0 && arg1 != 0) {
        k = arg1->unk_4;
        func_0020D070(mat);
        e = func_00171E40(arg0, k);
        if (e != 0) {
            h0 = func_002E6C10((int)e);
            if (h0 != 0) {
                p0 = func_0020CE80((void *)h0);
                if (p0 != 0) {
                    arg2 += arg1->unk_6C;
                    arg1->unk_0 &= ~2;
                    if (p0[1] < arg2) {
                        h1 = e->unk_4;
                        if (h1 != 0) {
                            h2 = func_002E6C10(h1);
                            if (h2 != 0) {
                                p1 = func_0020CE80((void *)h2);
                                if (p1 != 0) {
                                    p2 = func_0020CEB0((void *)h2);
                                    if (p2 != 0) {
                                        func_0015D130(vec0, p0);
                                        vec0[1] = arg2;
                                        func_00165EA0(vec1, vec0, p1);
                                        func_0015D130(p2, vec1);
                                        func_0036AD10(0x58, h2, h2);
                                        func_0036BC90(mat, (Obj_0036BC90 *)h1, 0, h2);
                                        p0 = func_0020CE80(mat);
                                        func_0015D130(p0, func_0020CE80((void *)(h1 + 0x10)));
                                        func_002E65E0(h1, mat, 0);
                                        arg1->unk_0 |= 2;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

s32 func_0036A280(s32 arg0, s32 arg1, s32 arg2, Obj_0036A280 *arg3, s32 arg4, s32 arg5, Sub_0036A280 *arg6, void *arg7, f32 fparg0, f32 *arg_sp0, s32 arg_sp8, s32 arg_sp10)
{
    f32 vec[4];
    f32 vec2[4];
    f32 vec3[4];
    f32 vec4[4];
    f32 vec5[4];
    f32 *obj;
    f32 vec6[4];
    f32 mat[4][4];

    if (func_0020D0D0(vec, arg_sp8, arg_sp10, arg5) == 0) {
        return 0;
    }
    func_00165EA0(vec5, (f32 *)arg_sp8, vec);
    func_00165EA0(vec6, (f32 *)arg_sp10, vec);
    if (func_0016E8F0(vec5, vec6) < 0.0f) {
        func_0015D130(vec2, vec);
    } else if (func_00166F20(vec5) < func_00166F20(vec6)) {
        func_0015D130(vec2, (f32 *)arg_sp8);
    } else {
        func_0015D130(vec2, (f32 *)arg_sp10);
    }
    func_00165EA0(vec3, (f32 *)arg5, vec2);
    if (func_00166F20(vec3) >= fparg0 + arg3->unk_6C) {
        return 0;
    }
    obj = func_0020CEB0(arg7);
    if (vec3[0] == 0.0f && vec3[1] == 0.0f && vec3[2] == 0.0f) {
        return 0;
    }
    func_00165EE0(vec3, vec3);
    func_0016CFD0(vec3, vec3, fparg0 + arg3->unk_6C);
    func_0016E9E0(vec4, vec3, vec2);
    func_00165EA0(obj, vec4, arg_sp0);
    func_0036AD10(0x58, (s32)arg7, (s32)arg7);
    func_0036BC90(mat, (void *)arg6, 0, (s32)arg7);
    func_0015D130(func_0020CE80(mat), func_0020CE80(arg6->unk_10));
    func_002E65E0((s32)arg6, mat, 0);
    arg3->unk_0 |= 1;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00369D00", func_0036A4B0);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00369D00", func_0036A830);

void func_0036ABA0(int arg0, int arg1, int arg2, int arg3)
{
    if (arg2 != 0 && arg3 != 0) {
        func_0036ABD0(arg2, arg3);
    }
}

/* Moves each of the three values a fraction of the way towards its goal when that
   fraction is below one, then clamps each between the upper bound at +0xC and the
   lower bound at +0x18. */
void func_0036ABD0(f32 *arg0, Obj_0036ABD0 *arg1)
{
    if (arg1->unk_24[0] < 1.0f) {
        arg0[0] = arg0[0] + arg1->unk_24[0] * (arg1->unk_0[0] - arg0[0]);
    }
    if (arg1->unk_24[1] < 1.0f) {
        arg0[1] = arg0[1] + arg1->unk_24[1] * (arg1->unk_0[1] - arg0[1]);
    }
    if (arg1->unk_24[2] < 1.0f) {
        arg0[2] = arg0[2] + arg1->unk_24[2] * (arg1->unk_0[2] - arg0[2]);
    }

    if (arg0[0] > arg1->unk_C[0]) {
        arg0[0] = arg1->unk_C[0];
    }
    if (arg0[0] < arg1->unk_18[0]) {
        arg0[0] = arg1->unk_18[0];
    }
    if (arg0[1] > arg1->unk_C[1]) {
        arg0[1] = arg1->unk_C[1];
    }
    if (arg0[1] < arg1->unk_18[1]) {
        arg0[1] = arg1->unk_18[1];
    }
    if (arg0[2] > arg1->unk_C[2]) {
        arg0[2] = arg1->unk_C[2];
    }
    if (arg0[2] < arg1->unk_18[2]) {
        arg0[2] = arg1->unk_18[2];
    }
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00369D00", func_0036AD10);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00369D00", func_0036B090);

void func_0036B3A0(Obj_0036B3A0 *arg0, void *arg1, Sub_0036B3A0 *arg2, s8 arg3)
{
    f32 mat[4][4];

    if (arg0 == 0 || arg1 == 0) {
        return;
    }
    func_0020D040(arg0->unk_60, arg1);
    arg0->unk_E4 = arg3;
    if (arg2 != 0) {
        func_0020D070(mat);
        func_0020CF80(mat, arg2);
        func_0020CFD0(arg0->unk_60, mat, (void *)arg0->unk_60);
    }
    func_0015D130(arg0->unk_10, func_0020CE80(arg0->unk_60));
    arg0->unk_28 = 1.0f;
    arg0->unk_24 = 1.0f;
    arg0->unk_20 = 1.0f;
    func_0036B520(&arg0->unk_30, arg0->unk_60, arg0->unk_E4);
    arg0->unk_30 = (f32)arg0->unk_30 * 0.005493164f;
    arg0->unk_34 = (f32)arg0->unk_34 * 0.005493164f;
    arg0->unk_38 = (f32)arg0->unk_38 * 0.005493164f;
    arg0->unk_E4 = arg3;
    if (arg2 != 0) {
        if (arg2->unk_0 < -0.95f) {
            arg0->unk_30 = -arg0->unk_30;
        }
        if (arg2->unk_14 < -0.95f) {
            arg0->unk_34 = -arg0->unk_34;
        }
        if (arg2->unk_28 < -0.95f) {
            arg0->unk_38 = -arg0->unk_38;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00369D00", func_0036B520);

void func_0036BC90(f32 (*arg0)[4], Obj_0036BC90 *arg1, s32 arg2, s32 arg3)
{
    f32 mat[4][4];

    if (arg0 == 0 || arg1 == 0) {
        return;
    }
    func_0020D070(mat);
    if (arg1->unk_4 != 0) {
        func_0020CF80(mat, (void *)func_002E6C10(arg1->unk_4));
        func_0020CFD0(arg0, (f32 (*)[4])arg3, mat);
    } else {
        func_0020D040(arg0, arg1->unk_10);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00369D00", func_0036BD30);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00369D00", func_0036C320);

static int func_0036C3D0(Obj_0036C3D0 *arg0, int arg1, int *arg2)
{
    if (arg0 == 0)
        return 0;
    if (arg1 == 0)
        return 0;
    if (arg2 == 0)
        return 0;
    if ((*arg2 & 0x10) && arg0->unk_53C == 0)
        return 1;
    return 0;
}

int func_0036C420(void *arg0)
{
    if (arg0 != 0)
        return func_0036C450(arg0) != 0;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00369D00", func_0036C450);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00369D00", func_0036C710);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00369D00", func_0036CAB0);

int func_0036CE00(Obj_0036CE00 *arg0, int arg1, int arg2, int arg3)
{
    void *sub;

    if (arg0 == 0)
        return 0;
    if (arg1 == 0)
        return 0;
    if (arg2 == 0)
        return 0;
    sub = arg0->unk_4;
    if (sub == 0)
        return 0;
    func_0036D0B0(sub, (Sub_0036D0B0 *)arg1);
    func_0036CEB0(arg0, (Obj_0036CEB0 *)arg1, sub, arg2, arg3);
    func_0036CFD0(sub, arg2, arg0, (struct Elem_0036CFD0 *)arg1, arg3);
    return 1;
}

void func_0036CEB0(Obj_0036CE00 *arg0, Obj_0036CEB0 *arg1, void *arg2, s32 arg3, s32 arg4)
{
    if (func_0036C420(arg2) != 0 || func_0036C3D0(arg2, (s32)arg0, (s32 *)arg1) != 0 || func_0036C320(arg2, arg0, arg1) != 0 || (arg1->flags & 4) || arg1->unk_60 != 0) {
        if (arg1->flags & 0x20) {
            func_0036CAB0(arg0, arg1, arg3, arg4);
        } else if (arg1->flags & 0x80) {
            func_0036C710(arg0, arg1, arg3, arg4);
        } else {
            func_0036D260(arg0, arg1, arg3, arg4);
        }
    } else {
        func_0036D140(arg0, (Elem_0036CFD0 *)arg1, arg3, arg4);
    }
}

// Copies arg3's word at +0x54 to +0x58, then loads +0x54 and +0x5C from arg0.
// When func_001AD2A0(arg0, 1) returns nonzero and +0x60 is set, the function adds 1 to +0x64;
// at 4 it clears +0x64 and +0x60 and calls func_0036D140. Returns 0 when a pointer argument is null.
int func_0036CFD0(Obj_0036CFD0 *arg0, int arg1, Obj_0036CE00 *arg2, Elem_0036CFD0 *arg3, int arg4)
{
    if (arg0 == 0)
        return 0;
    if (arg1 == 0)
        return 0;
    if (arg2 == 0)
        return 0;
    if (arg3 == 0)
        return 0;
    arg3->unk_58 = arg3->unk_54;
    arg3->unk_54 = arg0->unk_53C;
    arg3->unk_5C = arg0->unk_40->unk_1C;
    if (func_001AD2A0(arg0, 1) != 0 && arg3->unk_60 != 0) {
        arg3->counter++;
        if (arg3->counter >= 4) {
            arg3->counter = 0;
            arg3->unk_60 = 0;
            func_0036D140(arg2, arg3, arg1, arg4);
        }
    }
    return 1;
}

s32 func_0036D0B0(Obj_0036D0B0 *arg0, Sub_0036D0B0 *arg1)
{
    if (arg0 == 0) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    if (arg0->unk_53C != arg1->unk_54) {
        if (arg1->unk_64 <= 0) {
            arg1->unk_60 = 0;
        } else {
            arg1->unk_60 = 1;
        }
        arg1->unk_64 = 0;
    }
    if (func_0036BD30(arg0, arg0->unk_53C, arg1->unk_54, arg1->unk_58, arg1->unk_5C, arg1->unk_60) != 0) {
        arg1->unk_60 = 1;
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00369D00", func_0036D140);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00369D00", func_0036D260);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00369D00", func_0036D660);
