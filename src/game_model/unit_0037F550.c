#include "common.h"
#include "types.h"
#include "libc.h"
#include "game_model/obj_005361A0.h"

extern s32 D_00522DB0[];

s32 func_0020F180();

void func_0037F980();

void func_0020F230();

s32 func_0020E5F0(s32, s32, s32, s32);

void func_0015D130(void *, void *);

typedef struct Elem_0037F7A0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
} Elem_0037F7A0;

typedef struct Obj_0037F7A0 {
    /* 0x000 */ s32 unk_0;
    /* 0x004 */ s32 unk_4;
    /* 0x008 */ Elem_0037F7A0 unk_8;
    /* 0x014 */ u8 pad_14[0x34];
    /* 0x048 */ Elem_0037F7A0 unk_48[16];
    /* 0x108 */ u8 pad_108[4];
    /* 0x10C */ s32 unk_10C;
} Obj_0037F7A0;

typedef struct Obj_0037FB40 {
    /* 0x00 */ u32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ u8 unk_C[0xc];
    /* 0x18 */ u8 unk_18[4];
} Obj_0037FB40;

typedef struct Sub_0037FB40 {
    /* 0x00 */ u32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ u8 unk_C[0xc];
    /* 0x18 */ u8 unk_18[0xc];
    /* 0x24 */ u8 unk_24[4];
} Sub_0037FB40;

void func_00223240(void *, void *, void *);

s32 func_00381F90(void);

void *func_002235A0(void *, void *, u8 **, u32 *);

void func_0015EE20(void *, f32, f32, f32);

void func_00382C60(u32, s32, s32, s32, void *, void *);

typedef struct Obj_0037FC40 {
    /* 0x00 */ u8 unk_0[0x4C];
    /* 0x4C */ void *unk_4C;
    /* 0x50 */ u8 unk_50[4];
    /* 0x54 */ void *unk_54;
} Obj_0037FC40;

typedef struct Node_0037FC40 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ f32 unk_10[9];
    /* 0x34 */ u8 unk_34[4];
} Node_0037FC40;

typedef struct Sub_0037FC40 {
    /* 0x00 */ struct Node_0037FC40 *unk_0;
} Sub_0037FC40;

typedef struct Elem_0037FC40 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ f32 unk_C;
    /* 0x10 */ u8 unk_10[4];
} Elem_0037FC40;

typedef struct Rec_0037FC40 {
    /* 0x00 */ u32 unk_0;
    /* 0x04 */ f32 unk_4[3];
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ f32 unk_14[3];
    /* 0x20 */ f32 unk_20;
    /* 0x24 */ u8 unk_24[4];
} Rec_0037FC40;

void func_0015F050(void *);

void func_00165EE0(float *, float *);

f32 func_00166F20(f32 *);

void *func_00381E90(void *);

void func_00381E50(void *);

void *func_003813B0(void *);

void func_003812F0(void *);

void func_003812B0(void *);

void func_00381CD0(void *);

void func_00381BB0(void *, void *, f32);

void func_003819C0(void *, s32, void *, s32, void *, f32);

void func_00165EA0(f32 *, f32 *, f32 *);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037F550", func_0037F550);

// !FAKE: the object pointer is loaded again before each of the first four stores; the plain D_005361A0[0] cast shares one load, the volatile view forces the reloads
void func_0037F670(s32 arg0, s32 arg1, void *arg2, void *arg3)
{
    Obj_005361A0 *obj;

    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_128 = 2;
    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_168 = 0;
    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_16C = arg0;
    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_170 = arg1;
    if (arg1 >= 0) {
        ((Obj_005361A0 *)D_005361A0[0])->unk_170 = func_0020E5F0(arg1, 0, 0, arg0 / 2);
    }
    if (arg2 != 0) {
        func_0015D130(((Obj_005361A0 *)D_005361A0[0])->unk_138, arg2);
    } else {
        obj = (Obj_005361A0 *)D_005361A0[0];
        func_0015D130(obj->unk_138, obj->unk_2C);
    }
    func_0015D130(((Obj_005361A0 *)D_005361A0[0])->unk_144, arg3);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037F550", func_0037F760);

void func_0037F7A0(Elem_0037F7A0 *arg0)
{
    Obj_0037F7A0 *o;

    o = (Obj_0037F7A0 *)D_005361A0[0];
    if (o->unk_10C >= 16) {
        return;
    }
    if (arg0 == 0) {
        func_0015D130(&o->unk_48[o->unk_10C], &o->unk_8);
    } else {
        func_0015D130(&o->unk_48[o->unk_10C], arg0);
    }
    o = (Obj_0037F7A0 *)D_005361A0[0];
    o->unk_10C++;
}

// !FAKE: the object pointer is loaded again before every store; the plain D_005361A0[0] cast shares one load, the volatile view forces the reloads
void func_0037F830(f32 arg0)
{
    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_38 = 2;
    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_108 = 0;
    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_10C = 0;
    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_118 = 0;
    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_11C = arg0;
}

// !FAKE: the object pointer is loaded again before every store; the plain D_005361A0[0] cast shares one load, the volatile view forces the reloads
void func_0037F880(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3)
{
    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_38 = 1;
    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_108 = 0;
    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_10C = arg0;
    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_110 = arg1;
    if (arg1 >= 0)
        (*(Obj_005361A0 *volatile *)D_005361A0)->unk_110 = func_0020E5F0(arg1, 0, 0, arg0 / 2);
    if (arg2 != 0)
        func_0015D130((*(Obj_005361A0 *volatile *)D_005361A0)->unk_48, arg2);
    else
        func_0015D130((*(Obj_005361A0 **)D_005361A0)->unk_48, (*(Obj_005361A0 **)D_005361A0)->unk_8);
    func_0015D130((*(Obj_005361A0 *volatile *)D_005361A0)->unk_54, arg3);
}

s32 func_0037F970(void)
{
    return D_005361A0[0];
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037F550", func_0037F980);

void func_0037FA80(void)
{
    if (D_005361A0[0] == 0)
        return;
    func_0020F230(D_00522DB0, D_005361A0[0]);
    D_005361A0[0] = 0;
}

s32 func_0037FAC0(s32 arg0)
{
    if (D_005361A0[0] != 0) {
        return D_005361A0[0];
    }
    D_005361A0[0] = func_0020F180(D_00522DB0, 0x1AC);
    memset((void *)D_005361A0[0], 0, 0x1AC);
    ((s32 *)D_005361A0[0])[1] = arg0;
    func_0037F980();
    return D_005361A0[0];
}

u32 *func_0037FB40(void *arg0, void *arg1, u32 *arg2)
{
    u8 *p;
    f32 vec[3];
    Obj_0037FB40 *obj;
    Sub_0037FB40 *o;
    u32 *q;

    q = arg2;
    switch ((*arg2 >> 8) & 0xFF) {
    case 0:
        obj = func_002235A0(arg0, arg1, &p, q);
        func_0015EE20(vec, 0.0f, 180.0f, 0.0f);
        func_00382C60(obj->unk_0, obj->unk_4, obj->unk_8, 0, obj->unk_C, vec);
        q = (void *)obj->unk_18;
        break;
    case 1:
        o = func_002235A0(arg0, arg1, &p, q);
        func_00382C60(o->unk_0, o->unk_4, o->unk_8, 0, o->unk_C, o->unk_18);
        q = (void *)o->unk_24;
        break;
    case 2:
        if (func_00381F90() <= 0) {
            q++;
        } else {
            q = 0;
        }
        break;
    default:
        func_00223240(arg0, arg1, arg2);
        *(s64 *)1 = 0;
        break;
    }
    return q;
}

u32 *func_0037FC40(void *arg0, Obj_0037FC40 *arg1, u32 *arg2)
{
    Sub_0037FC40 *p;
    f32 *sub;
    float *sub2;
    Elem_0037FC40 *obj;
    Node_0037FC40 *sub3;
    Rec_0037FC40 *o;
    u32 *q;

    switch ((*arg2 >> 8) & 0xFF) {
    case 0:
        arg2 = func_002235A0(arg0, arg1, (void *)&p, arg2);
        arg1->unk_4C = func_00381E90(p->unk_0);
        break;
    case 1:
        arg2 = func_002235A0(arg0, arg1, (void *)&p, arg2);
        func_00381E50(p->unk_0);
        break;
    case 2:
        arg2 = func_002235A0(arg0, arg1, (void *)&p, arg2);
        arg0 = func_003813B0(p->unk_0);
        arg1->unk_4C = arg0;
        arg1->unk_54 = arg0;
        break;
    case 3:
        arg2 = func_002235A0(arg0, arg1, (void *)&p, arg2);
        func_003812F0(p->unk_0);
        break;
    case 4:
        arg2 = func_002235A0(arg0, arg1, (void *)&p, arg2);
        func_003812B0(p->unk_0);
        break;
    case 5:
        arg2 = func_002235A0(arg0, arg1, (void *)&p, arg2);
        func_00381CD0(p->unk_0);
        break;
    case 6:
        obj = func_002235A0(arg0, arg1, (void *)&p, arg2);
        if (func_00166F20((f32 *)obj) < 0.0001f) {
            func_00381BB0(p->unk_0, 0, obj->unk_C);
        } else {
            func_00381BB0(p->unk_0, obj, obj->unk_C);
        }
        arg2 = (u32 *)obj->unk_10;
        break;
    case 7:
        o = func_002235A0(arg0, arg1, (void *)&p, arg2);
        q = func_00166F20(o->unk_4) >= 0.0001f ? (void *)o->unk_4 : 0;
        arg2 = func_00166F20(o->unk_14) >= 0.0001f ? (void *)o->unk_14 : 0;
        func_003819C0(p->unk_0, o->unk_0, q, o->unk_10, arg2, o->unk_20);
        arg2 = (void *)o->unk_24;
        break;
    case 8:
        arg2 = func_002235A0(arg0, arg1, (void *)&p, arg2);
        sub3 = p->unk_0;
        func_0015F050(sub3->unk_34);
        sub = (void *)sub3->unk_34;
        func_00165EA0(sub, sub, sub3->unk_10);
        if (func_00166F20((f32 *)sub3->unk_34) < 0.0001f) {
            func_0015EE20(sub3->unk_34, 0.0f, 1.0f, 0.0f);
        }
        sub2 = (void *)sub3->unk_34;
        func_00165EE0(sub2, sub2);
        break;
    default:
        func_00223240(arg0, arg1, arg2);
        *(s64 *)1 = 0;
        break;
    }
    return arg2;
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037F550", func_0037FF00);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037F550", func_003804E0);
