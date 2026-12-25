#include "common.h"

typedef struct Obj {
    unsigned char unk_0[0x14E0];
    int unk_14E0;
} Obj;

#include "game_00/func_001C4C30.h"

typedef struct Sub_2448 {
    unsigned char unk_0[0x7C];
    /* 0x07C */ int unk_7C;
} Sub_2448;

typedef struct Obj_001C4F90 {
    unsigned char unk_0[0x2448];
    /* 0x2448 */ Sub_2448 *unk_2448;
} Obj_001C4F90;

typedef struct Sub_001C4FA0 {
    unsigned char unk_0[0x78];
    /* 0x78 */ int unk_78;
    /* 0x7C */ int *unk_7C;
} Sub_001C4FA0;

typedef struct Obj_001C4FA0 {
    unsigned char unk_0[0x1E4];
    /* 0x1E4 */ int flags;
    unsigned char pad_1E8[0x2448 - 0x1E8];
    /* 0x2448 */ Sub_001C4FA0 *unk_2448;
} Obj_001C4FA0;

typedef struct Sub_001C4FE0 {
    unsigned char unk_0[0x128];
    /* 0x128 */ int counter_128;
    /* 0x12C */ int counter_12C;
} Sub_001C4FE0;

typedef struct Obj_001C4FE0 {
    unsigned char unk_0[0x244C];
    /* 0x244C */ Sub_001C4FE0 *unk_244C;
    unsigned char pad_2450[0x246C - 0x2450];
    /* 0x246C */ int unk_246C;
} Obj_001C4FE0;

typedef struct Obj_001C4B60 {
    unsigned char unk_0[0x460];
    /* 0x460 */ f32 unk_460[3];
} Obj_001C4B60;

int func_001C4BA0(f32 *arg0, f32 *arg1);

typedef struct Sub_001C4E70 {
    unsigned char unk_0[0x24];
    /* 0x24 */ unsigned int flags;
} Sub_001C4E70;

typedef struct Obj_001C4E70 {
    unsigned char unk_0[0x484];
    /* 0x484 */ int unk_484;
    unsigned char pad_488[0x2448 - 0x488];
    /* 0x2448 */ Sub_001C4E70 *unk_2448;
} Obj_001C4E70;

f32 atan2f(f32, f32);

typedef struct Elem_001C4C30 {
    unsigned char unk_0[0xC];
    /* 0x0C */ int unk_C;
    /* 0x10 */ int unk_10;
    unsigned char unk_14[0xC];
    /* 0x20 */ s16 unk_20;
    /* 0x22 */ s16 unk_22;
} Elem_001C4C30;

typedef struct Sub_001C4C30 {
    unsigned char unk_0[0x14];
    /* 0x14 */ Elem_001C4C30 unk_14;
} Sub_001C4C30;

typedef struct Obj_001C4C30 {
    unsigned char unk_0[0x2448];
    /* 0x2448 */ Sub_001C4C30 *unk_2448;
} Obj_001C4C30;

extern f32 *volatile D_00522D98[];

void func_0020FCD0(void *arg0, void *arg1);

void func_0020FC50(void *arg0, int arg1, int arg2);

typedef struct Obj_001C49F0 {
    /* 0x0000 */ u8 unk_0[0x460];
    /* 0x0460 */ f32 unk_460[0x7fb];
    /* 0x244C */ s32 *unk_244C;
} Obj_001C49F0;

typedef struct Sub_001C49F0 {
    /* 0x000 */ u8 unk_0[0x460];
    /* 0x460 */ f32 unk_460[4];
} Sub_001C49F0;

typedef struct Elem_001C49F0 {
    /* 0x00 */ u8 unk_0[8];
    /* 0x08 */ void *unk_8;
    /* 0x0C */ void *unk_C;
} Elem_001C49F0;

f32 func_00167D10(f32 *, f32 *);

typedef struct Obj_001C4AA0 {
    /* 0x0000 */ u8 unk_0[0x460];
    /* 0x0460 */ f32 unk_460[0x7fb];
    /* 0x244C */ s32 *unk_244C;
} Obj_001C4AA0;

typedef struct Sub_001C4AA0 {
    /* 0x000 */ u8 unk_0[0x460];
    /* 0x460 */ f32 unk_460[4];
} Sub_001C4AA0;

typedef struct Elem_001C4AA0 {
    /* 0x00 */ u8 unk_0[8];
    /* 0x08 */ void *unk_8;
    /* 0x0C */ void *unk_C;
} Elem_001C4AA0;

typedef struct Sub_001C4D50 {
    /* 0x000 */ u8 unk_0[0x460];
    /* 0x460 */ f32 unk_460[4];
} Sub_001C4D50;

typedef struct Obj_001C4D50 {
    /* 0x0000 */ u8 unk_0[0x3C];
    /* 0x003C */ void *unk_3C;
    /* 0x0040 */ u8 unk_40[0x420];
    /* 0x0460 */ f32 unk_460[9];
    /* 0x0484 */ s32 unk_484;
    /* 0x0488 */ u8 unk_488[0x2080];
    /* 0x2508 */ struct Sub_001C4D50 *unk_2508;
} Obj_001C4D50;

void func_001E9590(void *, int);

int func_0020DBB0(float, float);

void func_00165EA0(f32 *, f32 *, f32 *);

void *func_001C49F0(Obj_001C49F0 *arg0, s32 arg1)
{
    Elem_001C49F0 *p;
    f32 f;
    Sub_001C49F0 *sub;
    Sub_001C49F0 *q;
    f32 g;

    if (arg0 == 0 || arg0->unk_244C == 0) {
        return 0;
    }
    p = (void *)arg0->unk_244C[arg1];
    f = 0.0f;
    for (q = 0; p != 0; p = p->unk_8) {
        sub = p->unk_C;
        g = func_00167D10(sub->unk_460, arg0->unk_460);
        if (!(g <= f)) {
            q = sub;
            f = g;
        }
    }
    return q;
}

void *func_001C4AA0(Obj_001C4AA0 *arg0, s32 arg1)
{
    Elem_001C4AA0 *p;
    f32 f;
    Sub_001C4AA0 *sub;
    Sub_001C4AA0 *q;
    f32 g;

    if (arg0 == 0 || arg0->unk_244C == 0) {
        return 0;
    }
    f = 1000000.0f;
    for (p = (void *)arg0->unk_244C[arg1], q = 0; p != 0; p = p->unk_8) {
        sub = p->unk_C;
        g = func_00167D10(sub->unk_460, arg0->unk_460);
        if (g < f) {
            q = sub;
            f = g;
        }
    }
    return q;
}

int func_001C4B60(Obj_001C4B60 *arg0, Obj_001C4B60 *arg1)
{
    if (arg0 != 0 && arg1 != 0) {
        return func_001C4BA0(arg0->unk_460, arg1->unk_460);
    }
    return 0;
}

int func_001C4BA0(f32 *arg0, f32 *arg1)
{
    if (arg0 != 0 && arg1 != 0) {
        return (s32)((180.0f * atan2f(arg1[2] - arg0[2], arg1[0] - arg0[0])) / 3.1415927f);
    }
    return 0;
}

int func_001C4C20(Obj *p)
{
    return p->unk_14E0;
}

// Convert degrees to two scaled components. An angle of -1 clears both.
// !FAKE: volatile makes the second lookup reload the table pointer after the first store.
int func_001C4C30(void *arg0, int arg1, int arg2)
{
    Obj_001C4C30 *p = arg0;
    Sub_001C4C30 *sub;
    Elem_001C4C30 *e;
    int idx;
    f32 scale;

    if (p != 0) {
        sub = p->unk_2448;
        if (sub != 0) {
            e = &sub->unk_14;
            if (arg1 == -1) {
                e->unk_22 = 0;
                e->unk_20 = 0;
            } else {
                idx = ((s32)(10430.378f * (3.1415927f * (f32)arg1 / 180.0f)) + 2) >> 2;
                scale = (f32)arg2;
                e->unk_20 = (s16)(scale * D_00522D98[0][(idx + 0x1000) & 0x3FFF]);
                e->unk_22 = (s16)(scale * D_00522D98[0][idx & 0x3FFF]);
            }
            func_0020FCD0(e, &e->unk_10);
            func_0020FC50(e, e->unk_C, e->unk_10);
            return 1;
        }
    }
    return 0;
}

s32 func_001C4D50(Obj_001C4D50 *arg0, Sub_001C4D50 *arg1)
{
    f32 vec[4];
    s32 result;

    if (arg1 == 0) {
        return 0;
    }
    if (arg0 != 0 && arg1 != 0) {
        func_00165EA0(vec, arg1->unk_460, arg0->unk_460);
        func_001E9590(arg0->unk_3C, result = func_0020DBB0(vec[0], vec[2]));
        arg0->unk_484 = result;
        arg0->unk_2508 = arg1;
        return 1;
    }
    return 0;
}

int func_001C4DE0(Obj_001C4E70 *p, Obj_001C4B60 *arg1, int arg2)
{
    if (arg1 == 0)
        return 0;
    if (p != 0 && arg1 != 0 && (p->unk_2448->flags & 0x80000000)) {
        func_001C4C30(p, func_001C4B60((Obj_001C4B60 *)p, arg1), arg2);
        return 1;
    }
    return 0;
}

int func_001C4E70(Obj_001C4E70 *p, int arg1)
{
    if (p != 0 && (p->unk_2448->flags & 0x80000000)) {
        func_001C4C30(p, (int)(float)(0xC0 - (p->unk_484 >> 8)), arg1);
        return 1;
    }
    return 0;
}

int func_001C4EE0(int arg0)
{
    return func_001C4C30((void *)arg0, -1, 0x80);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C49F0", func_001C4EF0);

int func_001C4F90(Obj_001C4F90 *p)
{
    return p->unk_2448->unk_7C;
}

int func_001C4FA0(Obj_001C4FA0 *p, int *arg1)
{
    Sub_001C4FA0 *s = p->unk_2448;

    if (!(p->flags & 0x4) && *arg1 != -1) {
        s->unk_7C = arg1;
        s->unk_78 = 0;
        return 1;
    }
    s->unk_7C = 0;
    return 0;
}

int func_001C4FE0(Obj_001C4FE0 *arg0)
{
    Sub_001C4FE0 *s = arg0->unk_244C;

    if (arg0->unk_246C != 0) {
        s->counter_12C = 0;
    }
    if (s->counter_12C != 0) {
        s->counter_12C--;
        return 1;
    }
    if (s->counter_128 != 0) {
        s->counter_128--;
        return 1;
    }
    return 0;
}
