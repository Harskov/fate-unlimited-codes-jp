#include "common.h"
#include "libc.h"
#include "game_00/unit_0015B6A0.h"

/* 0x60 */ typedef struct Holder {
    unsigned char pad[0x60];
    /* 0x60 */ short *unk_60;
    u8 pad_64[8];
    /* 0x6C */ struct Elem_00161970 *unk_6C;
} Holder;

void func_002E01C8(float *arg0, float *arg1);

extern s32 D_00523DA8[];

extern s32 D_00523DAC[];

extern s32 D_005240B4[];


typedef struct Obj_00161E60 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    u8 pad_C[4];
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ u8 unk_1C[0x10];
    /* 0x2C */ u8 unk_2C[0x10];
    /* 0x3C */ u8 unk_3C[0x10];
    /* 0x4C */ u8 unk_4C[0xC];
    /* 0x58 */ s32 unk_58;
    /* 0x5C */ s32 unk_5C;
    /* 0x60 */ f32 unk_60;
    /* 0x64 */ f32 unk_64;
    /* 0x68 */ s32 unk_68;
} Obj_00161E60;

typedef struct Sub_00161E60 {
    u8 pad_0[4];
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    u8 pad_C[0x34];
    /* 0x40 */ u8 unk_40[0x10];
    u8 pad_50[0x50];
    /* 0xA0 */ s32 unk_A0;
    /* 0xA4 */ u8 unk_A4[0xC];
    /* 0xB0 */ s32 unk_B0;
    /* 0xB4 */ s32 unk_B4;
    /* 0xB8 */ f32 unk_B8;
    /* 0xBC */ s32 unk_BC;
    /* 0xC0 */ s32 unk_C0;
    /* 0xC4 */ f32 unk_C4;
    /* 0xC8 */ f32 unk_C8;
} Sub_00161E60;

extern Sub_00161E60 *func_0018A110(s32, void *, void *);

typedef struct Sub_00161970 {
    u8 pad_0[0xC];
    /* 0x0C */ s32 unk_C;
} Sub_00161970;

typedef struct Elem_00161970 {
    u8 pad_0[0xC];
    /* 0x0C */ Sub_00161970 *unk_C;
    u8 pad_10[0xE0];
} Elem_00161970;

int func_002E6C10();

void func_00165EE0(float *arg0, float *arg1);

typedef struct Sub_00166AF0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 flags;
    /* 0x0C */ f32 unk_C;
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ f32 unk_18;
} Sub_00166AF0;

typedef struct Obj_00166AF0 {
    u8 pad_0[0x90];
    /* 0x90 */ Sub_00166AF0 unk_90;
} Obj_00166AF0;

f32 func_0020E470(f32, f32, f32, f32);

f32 func_0020E570(f32, f32, f32, f32);

typedef struct Obj_00161F40 {
    /* 0x00 */ s32 unk_0;
    u8 pad_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ f32 unk_20;
    /* 0x24 */ f32 unk_24;
    /* 0x28 */ f32 unk_28;
    /* 0x2C */ f32 unk_2C;
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
} Obj_00161F40;

typedef struct Sub_00161F40 {
    /* 0x00 */ s32 unk_0;
    u8 pad_4[8];
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
    u8 pad_14[8];
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s16 unk_20;
    /* 0x22 */ s16 unk_22;
    /* 0x24 */ s16 unk_24;
    /* 0x26 */ s16 unk_26;
    /* 0x28 */ s16 unk_28;
    /* 0x2A */ s16 unk_2A;
    /* 0x2C */ s16 unk_2C;
    /* 0x2E */ s16 unk_2E;
    /* 0x30 */ s16 unk_30;
    /* 0x32 */ s16 unk_32;
    u8 pad_34[0x14];
    /* 0x48 */ s32 unk_48;
    /* 0x4C */ s32 unk_4C;
    /* 0x50 */ s32 unk_50;
    /* 0x54 */ s32 unk_54;
    /* 0x58 */ s32 unk_58;
    u8 pad_5C[0x28];
    /* 0x84 */ f32 unk_84;
    /* 0x88 */ f32 unk_88;
    /* 0x8C */ f32 unk_8C;
    /* 0x90 */ f32 unk_90;
    /* 0x94 */ s16 unk_94;
    /* 0x96 */ s16 unk_96;
} Sub_00161F40;

Sub_00161F40 *func_001872F0(s32 arg0);

typedef struct Obj_00161A00 {
    /* 0x00 */ u8 unk_0[0x40];
    /* 0x40 */ void *unk_40;
} Obj_00161A00;

typedef struct Sub_00161A00 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ u8 unk_C[4];
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ u32 unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ f32 unk_30;
    /* 0x34 */ f32 unk_34;
    /* 0x38 */ s32 unk_38;
} Sub_00161A00;

typedef struct Elem_00161A00 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
    /* 0x0C */ f32 unk_C;
} Elem_00161A00;

typedef struct Node_00161A00 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ u8 unk_C[0x20];
    /* 0x2C */ f32 unk_2C;
    /* 0x30 */ f32 unk_30;
    /* 0x34 */ f32 unk_34;
    /* 0x38 */ u8 unk_38[0x10];
    /* 0x48 */ s32 unk_48;
    /* 0x4C */ u8 unk_4C[0x10];
    /* 0x5C */ s32 unk_5C;
    /* 0x60 */ s32 unk_60;
    /* 0x64 */ u8 unk_64[0x18];
    /* 0x7C */ s32 unk_7C;
    /* 0x80 */ s32 unk_80;
    /* 0x84 */ s32 unk_84;
    /* 0x88 */ s32 unk_88;
    /* 0x8C */ f32 unk_8C;
    /* 0x90 */ f32 unk_90;
    /* 0x94 */ u8 unk_94[4];
    /* 0x98 */ s32 unk_98;
} Node_00161A00;

void *func_00197FF0(s32, void *, u32, s32);

s32 func_001F5AA0(void *, void *, s32);

typedef struct Obj_001620E0 {
    /* 0x00 */ u8 pad_0[0x30];
    /* 0x30 */ s32 unk_30;
} Obj_001620E0;

extern s32 D_00523EB4[];

extern s32 D_00523EB8[];

extern s32 D_00523EBC[];

extern s32 D_00523EC0[];

extern s32 D_005240BC[];

void func_00162340(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

typedef struct Sub_00166B90 {
    /* 0x00 */ u8 unk_0[4];
} Sub_00166B90;

typedef struct Elem_00166B90 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 pad_4[8];
    /* 0x0C */ Sub_00166B90 unk_C;
} Elem_00166B90;

typedef struct Obj_00166BF8 {
    /* 0x00 */ u8 pad_0[8];
    /* 0x08 */ Elem_00166B90 *unk_8[12];
    /* 0x38 */ s32 count;
} Obj_00166BF8;

typedef struct Obj_00166B90 {
    /* 0x00 */ u8 pad_0[0xC];
    /* 0x0C */ s32 count;
    /* 0x10 */ Obj_00166BF8 *unk_10[0x20];
    /* 0x90 */ s32 unk_90;
    /* 0x94 */ s32 unk_94;
    /* 0x98 */ u8 pad_98[0xC];
    /* 0xA4 */ f32 unk_A4;
} Obj_00166B90;

f32 fabsf(f32);

float func_0020E410(float, float, float);

s32 func_0037E4A0(s32, s32, s32, s32);

s32 func_0037E330(s32, s32, s32, s32, f32, s16 *, s16 *);

f32 func_0037E4D0(s32, s32, s32, s32, s32);

f32 func_0037E5B0(s32, s32, s32, s32, s32);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00161800", func_00161800);

int func_00161970(Holder *arg0, int arg1)
{
    int idx = func_001619C0(arg0, arg1);
    if (idx < 0)
        return 0;
    return func_002E6C10(arg0->unk_6C[idx].unk_C->unk_C);
}

int func_001619C0(Holder *h, int i)
{
    short *t = h->unk_60;
    if (t == 0)
        return -1;
    if (i < 0)
        return -1;
    return (t[0] <= i) ? -1 : t[i + 1];
}

void *func_00161A00(Obj_00161A00 *arg0, Holder *arg1, Sub_00161A00 *arg2, Elem_00161A00 *arg3)
{
    Node_00161A00 *obj;

    obj = func_00197FF0(arg2->unk_8, arg0, arg2->unk_10, arg2->unk_14);
    if (obj != 0) {
        obj->unk_48 = !(arg2->flags & 0x01000000) ? func_00161970(arg1, arg3->unk_0) : func_001F5AA0(arg0->unk_40, arg1, arg3->unk_0);
        obj->unk_2C = arg3->unk_4 * 0.01f;
        obj->unk_30 = arg3->unk_8 * 0.01f;
        obj->unk_34 = arg3->unk_C * 0.01f;
        obj->unk_4 = arg2->flags;
        obj->unk_8 = arg2->unk_4;
        obj->unk_5C = arg2->unk_18;
        obj->unk_60 = arg2->unk_1C;
        obj->unk_7C = arg2->unk_20;
        obj->unk_80 = arg2->unk_24;
        obj->unk_84 = arg2->unk_28;
        obj->unk_88 = arg2->unk_2C;
        if (obj->unk_88 != 0) {
            obj->unk_4 |= 0x20000;
        }
        obj->unk_8C = (f32)arg2->unk_30 * 0.01f;
        obj->unk_90 = arg2->unk_34;
        obj->unk_98 = arg2->unk_38;
    }
    return obj;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00161800", func_00161B70);

Sub_00161E60 *func_00161E60(Obj_00161E60 *arg0)
{
    Sub_00161E60 *result = 0;
    Sub_00161E60 *p = func_0018A110(arg0->unk_8, arg0->unk_1C, arg0->unk_2C);
    if (p != 0) {
        p->unk_4 = arg0->unk_0;
        p->unk_8 = arg0->unk_4;
        p->unk_B4 = arg0->unk_14;
        p->unk_B8 = arg0->unk_18;
        p->unk_A0 = arg0->unk_10;
        p->unk_B0 = arg0->unk_68;
        memcpy(p->unk_40, arg0->unk_3C, 0x10);
        memcpy(p->unk_A4, arg0->unk_4C, 0xC);
        result = p;
        p->unk_BC = arg0->unk_58;
        p->unk_C0 = arg0->unk_5C;
        p->unk_C4 = arg0->unk_60;
        p->unk_C8 = (arg0->unk_64 - arg0->unk_60) / (f32)arg0->unk_10;
    }
    return result;
}

/* Gets an object from func_001872F0 for arg3's word at 0xC and copies arg3's values into it.
   Mode 0 writes the four words from 0x48, mode 1 the four from 0x4C; any other mode returns 0. */
Sub_00161F40 *func_00161F40(s32 arg0, s32 arg1, s32 arg2, Obj_00161F40 *arg3)
{
    Sub_00161F40 *result = 0;
    Sub_00161F40 *p;

    switch (arg2) {
    case 0:
        p = func_001872F0(arg3->unk_C);
        if (p != 0) {
            result = p;
            p->unk_0 = arg3->unk_0;
            p->unk_C = arg3->unk_8;
            p->unk_10 = arg1;
            p->unk_1C = arg3->unk_14;
            p->unk_20 = p->unk_22 = p->unk_24 = p->unk_26 = p->unk_28 = arg3->unk_10;
            p->unk_2A = p->unk_2C = p->unk_2E = p->unk_30 = p->unk_32 = arg3->unk_18;
            p->unk_48 = p->unk_4C = p->unk_50 = p->unk_54 = arg3->unk_1C;
            p->unk_84 = arg3->unk_20;
            p->unk_88 = arg3->unk_24;
            p->unk_8C = arg3->unk_28;
            p->unk_90 = arg3->unk_2C;
            p->unk_94 = arg3->unk_30;
            p->unk_96 = arg3->unk_34;
        }
        break;
    case 1:
        p = func_001872F0(arg3->unk_C);
        if (p != 0) {
            result = p;
            p->unk_0 = arg3->unk_0;
            p->unk_C = arg3->unk_8;
            p->unk_10 = arg1;
            p->unk_1C = arg3->unk_14;
            p->unk_20 = p->unk_22 = p->unk_24 = p->unk_26 = p->unk_28 = arg3->unk_10;
            p->unk_2A = p->unk_2C = p->unk_2E = p->unk_30 = p->unk_32 = arg3->unk_18;
            p->unk_4C = p->unk_50 = p->unk_54 = p->unk_58 = arg3->unk_1C;
            p->unk_84 = arg3->unk_20;
            p->unk_88 = arg3->unk_24;
            p->unk_8C = arg3->unk_28;
            p->unk_90 = arg3->unk_2C;
            p->unk_94 = arg3->unk_30;
            p->unk_96 = arg3->unk_34;
        }
        break;
    }
    return result;
}

void func_001620E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, Obj_001620E0 *arg4, s32 arg5, s32 arg6)
{
    s32 index = arg5 - 1999;

    if (index >= 199) {
        return;
    }
    switch (index) {
    case 0:
        D_00523EB4[0] = 10;
        D_00523EB8[0] = arg4->unk_30;
        D_00523EBC[0] = 0;
        D_00523EC0[0] = 0;
        D_005240BC[0] = arg1;
        func_00162340(arg0, 0x38C, 0, 0x8000, 1);
        break;
    case 1:
        D_00523EB4[0] = 10;
        D_00523EB8[0] = arg4->unk_30;
        D_00523EBC[0] = 0;
        D_00523EC0[0] = 0;
        D_005240BC[0] = arg1;
        func_00162340(arg0, 0x38C, 1, 0x8000, 1);
        break;
    case 2:
        D_00523EB4[0] = 10;
        D_00523EB8[0] = arg4->unk_30;
        D_00523EBC[0] = 0;
        D_00523EC0[0] = 0;
        D_005240BC[0] = arg1;
        func_00162340(arg0, 0x38C, 2, 0x8000, 1);
        break;
    case 3:
        D_00523EB4[0] = 10;
        D_00523EB8[0] = arg4->unk_30;
        D_00523EBC[0] = 0;
        D_00523EC0[0] = 0;
        D_005240BC[0] = arg1;
        func_00162340(arg0, 0x38C, 3, 0x8000, 1);
        break;
    case 4:
        D_00523EB4[0] = 10;
        D_00523EB8[0] = arg4->unk_30;
        D_00523EBC[0] = 0;
        D_00523EC0[0] = 0;
        D_005240BC[0] = arg1;
        func_00162340(arg0, 0x38C, 6, 0x8000, 1);
        break;
    case 5:
        D_00523EB4[0] = 10;
        D_00523EB8[0] = arg4->unk_30;
        D_00523EBC[0] = 0;
        D_00523EC0[0] = 0;
        D_005240BC[0] = arg1;
        func_00162340(arg0, 0x38C, 7, 0x8000, 1);
        break;
    case 6:
        D_00523EB4[0] = 10;
        D_00523EB8[0] = arg4->unk_30;
        D_00523EBC[0] = 0;
        D_00523EC0[0] = 0;
        D_005240BC[0] = arg1;
        func_00162340(arg0, 0x38C, 8, 0x8000, 1);
        break;
    }
}

void func_00162340(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    D_005240B4[0] = arg0;
    D_00523DA8[0] = arg1;
    D_00523DAC[0] = arg2;
    func_0015BD90(arg3, arg4);
}

/* The comparison uses 801 as its base. Both paths return without changing state. */
void func_00162370(s32 arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, s32 value, s32 arg6)
{
    s32 index = value - 801;

    if (index >= 199)
        return;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00161800", func_00162380);

void func_00165E40(float *arg0, float *arg1)
{
    float zero = 0.0f;

    if (zero == arg1[0] && zero == arg1[1] && zero == arg1[2]) {
        arg1[0] = 0.001f;
    }
    func_00165EE0(arg0, arg1);
}

void func_00165EA0(float *arg0, float *arg1, float *arg2)
{
    arg0[0] = arg1[0] - arg2[0];
    arg0[1] = arg1[1] - arg2[1];
    arg0[2] = arg1[2] - arg2[2];
}

void func_00165EE0(float *arg0, float *arg1)
{
    func_002E01C8(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00161800", func_00165EF0);

/* Steps the value at +0x14 of the block at +0x90 with one of two helpers, chosen by bit 0x1 of +0x8.
   When func_0020E570 returns the value at +0x10, the function sets bit 0x2 of +0x8. */
void func_00166AF0(Obj_00166AF0 *arg0)
{
    Sub_00166AF0 *s = &arg0->unk_90;
    f32 unk18;

    if (s->unk_4 == 0)
        return;
    if (s->unk_0 == 0)
        return;
    unk18 = s->unk_18;
    if (!(s->flags & 1)) {
        s->unk_14 = func_0020E570(s->unk_14, unk18, s->unk_C, s->unk_10);
        if (s->unk_14 == s->unk_10)
            s->flags |= 2;
    } else {
        s->unk_14 = func_0020E470(s->unk_14, unk18, s->unk_C, s->unk_10);
    }
}

void func_00166B90(Obj_00166B90 *o)
{
    s32 i;
    s32 j;
    s32 k;
    Obj_00166BF8 *g;
    Elem_00166B90 *e;
    Sub_00166B90 *c;
    Sub_00166B90 copy;
    u8 *p;
    s16 out0;
    s16 out1;
    f32 x0;
    f32 x1;

    if (!o->unk_94 || !o->unk_90) {
        return;
    }
    for (i = 0; i < o->count; i++) {
        g = o->unk_10[i];
        for (j = 0; j < g->count; j++) {
            e = g->unk_8[j];
            c = &e->unk_C;
            if (c) {
                copy = *c;
                p = copy.unk_0;
                for (k = 0; k < 4; k++, p++) {
                    if (func_0037E4A0(o->unk_90, i, j, k) > 0 && func_0037E330(o->unk_90, i, j, k, o->unk_A4, &out0, &out1)) {
                        if (out0 == out1) {
                            x0 = func_0037E4D0(o->unk_90, i, j, k, out0);
                            x0 *= 255.0f;
                        } else {
                            x0 = func_0037E5B0(o->unk_90, i, j, k, out0);
                            x1 = func_0037E5B0(o->unk_90, i, j, k, out1);
                            x0 = func_0020E410(func_0037E4D0(o->unk_90, i, j, k, out0), func_0037E4D0(o->unk_90, i, j, k, out1), fabsf(o->unk_A4 - x0) / fabsf(x1 - x0)) * 255.0f;
                        }
                        *p = x0;
                    }
                }
                e->unk_C = copy;
                e->unk_0 |= 2;
            }
        }
    }
}
