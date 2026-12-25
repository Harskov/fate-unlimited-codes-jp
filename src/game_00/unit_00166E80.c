#include "common.h"
#include "game_00/tbl_0051E444.h"
#include "game_00/vec.h"
#include "libc.h"

extern u32 D_0051D8A0[];

f32 func_002E0290(f32 *arg0);

u32 *func_0023D4A0(s32 a0, s32 a1, u32 *a2, s32 a3);

void func_0015D130();

void func_00165EE0();

void func_0020C340();

void func_0020D0C0();

typedef struct Obj12 {
    s32 unk_0;
    /* 0x04 */ struct Obj12 *link_4;
    /* 0x08 */ struct Obj12 *link_8;
} Obj12;

typedef struct Obj_00166F30 {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
} Obj_00166F30;

typedef struct Sub_00167DE0 {
    unsigned char unk_0[0xC];
    int unk_C;
} Sub_00167DE0;

typedef struct Elem_00167DE0 {
    unsigned char unk_0[0xC];
    Sub_00167DE0 *unk_C;
    unsigned char unk_10[0xE0];
} Elem_00167DE0;

typedef struct Obj_00167DE0 {
    unsigned char unk_0[0x6C];
    Elem_00167DE0 *unk_6C;
} Obj_00167DE0;

extern int func_001619C0(Obj_00167DE0 *a, int i);

extern int func_002E6C10(int v);

extern int func_0020CE80(int v);

typedef struct Elem_0016D1E0 {
    unsigned char unk_0[8];
    int unk_8[1];
    unsigned char unk_C[0x2C];
    unsigned int unk_38;
} Elem_0016D1E0;

typedef struct Obj_0016D1E0 {
    unsigned char unk_0[0xC];
    unsigned int unk_C;
    Elem_0016D1E0 *unk_10[1];
} Obj_0016D1E0;

void func_00165EA0(f32 *arg0, f32 *arg1, f32 *arg2);

typedef struct Obj_00166F90 {
    u8 unk_0[0x78];
    Obj12 unk_78;
} Obj_00166F90;

typedef union Sub_00166F90 {
    f32 f0;
    f32 *w0;
    u8 b0[0xC];
} Sub_00166F90;

typedef struct Elem_00166F90 {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
    Obj12 unk_10;
    s32 unk_1C;
    u8 unk_20;
    u8 unk_21;
    u8 pad_22[2];
    s32 unk_24;
    Sub_00166F90 unk_28;
    Sub_00166F90 unk_34;
    s32 unk_40;
    s32 unk_44;
    s32 unk_48;
    f32 unk_4C;
    f32 unk_50;
} Elem_00166F90;

extern s32 D_0051AC60[];

void *func_0015D810(s32 a0);

double pow(double x, double y);

Obj12 *func_00167130(s32 a0, Obj12 *a1, Obj12 *a2);

void func_0015F060(s32, s32, s32);

void func_0020CF80(void *, void *);

f32 func_00166F20(f32 *arg0);

typedef struct Obj_00167D40 {
    /* 0x000 */ u8 unk_0[0x3C];
    /* 0x03C */ void *unk_3C;
    /* 0x040 */ u8 unk_40[0x19C];
    /* 0x1DC */ s32 unk_1DC;
    /* 0x1E0 */ u8 unk_1E0[4];
    /* 0x1E4 */ s32 flags_1E4;
    /* 0x1E8 */ u8 unk_1E8[0xC];
    /* 0x1F4 */ s32 flags_1F4;
    /* 0x1F8 */ u8 unk_1F8[0x268];
    /* 0x460 */ u8 unk_460[4];
    /* 0x464 */ f32 unk_464;
    /* 0x468 */ u8 unk_468[8];
    /* 0x470 */ f32 unk_470;
} Obj_00167D40;

void func_001A9D80(void *);

int func_00167DE0(Obj_00167DE0 *arg0, int arg1);

s32 func_00166E80(s32 arg0, void *arg1, f32 fparg0, f32 fparg1)
{
    f32 vec[4];
    f32 vec2[16];
    f32 f;

    func_0020CF80(vec2, arg1);
    func_0015F060((s32)vec, (s32)vec2, arg0);
    f = func_00166F20(vec);
    if (f >= fparg1) {
        return 0xFF;
    }
    if (f <= fparg0) {
        return 0;
    }
    return (fparg1 - fparg0 + (f - fparg1)) / (fparg1 - fparg0) * 255.0f;
}

f32 func_00166F20(f32 *arg0)
{
    return func_002E0290(arg0);
}

s32 func_00166F30(s32 a0, Obj_00166F30 *a1)
{
    if (a1->unk_0 == a1->unk_4)
        a1->unk_8 = a0;
    a1->unk_0 = a1->unk_0 + 1;
    return a0;
}

int func_00166F60(s32 arg0)
{
    Obj0051E444 *p = D_0051E444[0];
    if (p != 0)
        return p->unk_334;
    return D_00524798[0];
}

/* Takes a 0x54-byte record from func_0015D810 (probably a pool at D_0051AC60), clears it,
   links it and fills it from the arguments; the mode in a4 says whether the two values at
   0x28 and 0x34 are copied, kept by pointer, or copied through func_0015D130. */
Elem_00166F90 *func_00166F90(Obj_00166F90 *a0, s32 a1, s32 a2, u8 a3, u8 a4, s32 a5, f32 *a6, f32 *a7, f32 a8)
{
    Elem_00166F90 *p;

    p = func_0015D810(D_0051AC60[0]);
    if (p == 0)
        return 0;
    memset(p, 0, sizeof(Elem_00166F90));
    func_00167130((s32)p, &p->unk_10, &a0->unk_78);
    p->unk_8 = a1;
    p->unk_4 = 0xF;
    p->unk_C = a2;
    p->unk_20 = a3;
    p->unk_21 = a4;
    p->unk_24 = a5;
    switch (a4) {
    case 0:
        p->unk_28.f0 = *a6;
        p->unk_34.f0 = *a7;
        break;
    case 1:
        p->unk_28.w0 = a6;
        p->unk_34.w0 = a7;
        break;
    case 2:
        p->unk_28.w0 = a6;
        p->unk_34.w0 = a7;
        break;
    case 3:
        func_0015D130(&p->unk_28, a6);
        func_0015D130(&p->unk_34, a7);
        break;
    }
    p->unk_44 = a2;
    p->unk_4C = a8;
    p->unk_50 = 1.0 / pow((f32)a2, a8);
    return p;
}

Obj12 *func_00167130(s32 a0, Obj12 *a1, Obj12 *a2)
{
    a2->link_8->link_4 = a1;
    a1->unk_0 = a0;
    a1->link_4 = a2;
    a1->link_8 = a2->link_8;
    a2->link_8 = a1;
    return a1;
}

u32 *func_00167160(s32 a0, s32 a1, u32 *a2)
{
    return func_0023D4A0(a0, a1, a2, 1);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00166E80", func_00167170);

f32 func_00167D10(f32 *arg0, f32 *arg1)
{
    f32 v[4];

    func_00165EA0(v, arg0, arg1);
    return func_00166F20(v);
}

void func_00167D40(Obj_00167D40 *arg0)
{
    func_0015D130(arg0->unk_460, func_00167DE0(arg0->unk_3C, 0));
    if (arg0->flags_1E4 & 4) {
        if (arg0->unk_470 <= arg0->unk_464) {
            arg0->flags_1E4 &= ~8;
        } else {
            arg0->flags_1E4 |= 8;
            if (arg0->flags_1F4 & 4) {
                func_001A9D80(arg0);
            }
        }
    }
    arg0->unk_1DC |= 0x100;
}

int func_00167DE0(Obj_00167DE0 *arg0, int arg1)
{
    int i;

    i = func_001619C0(arg0, arg1);
    if (i < 0)
        return 0;
    return func_0020CE80(func_002E6C10(arg0->unk_6C[i].unk_C->unk_C));
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00166E80", func_00167E40);

int func_00167F60(int a0, int a1, int a2)
{
    return a2;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00166E80", func_00167F70);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00166E80", func_00168280);

void func_0016CFD0(Vec4 *dst, Vec4 *src, float s)
{
    dst->x = src->x * s;
    dst->y = src->y * s;
    dst->z = src->z * s;
}

void func_0016D000(Vec4 *dst, float x, float y, float z, float w)
{
    dst->x = x;
    dst->y = y;
    dst->z = z;
    dst->w = w;
}

Elem_00167DE0 *func_0016D020(Obj_00167DE0 *arg0, int arg1)
{
    int i;

    i = func_001619C0(arg0, arg1);
    if (i < 0)
        return 0;
    return arg0->unk_6C + i;
}

void func_0016D070(Vec4 *dst, Vec4 *src, float s)
{
    dst->x = src->x * s;
    dst->y = src->y * s;
    dst->z = src->z * s;
    dst->w = src->w * s;
}

void func_0016D0B0(Vec4 *dst, Vec4 *a, Vec4 *b)
{
    dst->x = a->x - b->x;
    dst->y = a->y - b->y;
    dst->z = a->z - b->z;
    dst->w = a->w - b->w;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00166E80", func_0016D100);

int func_0016D1E0(Obj_0016D1E0 *arg0, unsigned int arg1, unsigned int arg2)
{
    Elem_0016D1E0 *elem;

    if (arg1 >= arg0->unk_C)
        arg1 = 0;
    elem = arg0->unk_10[arg1];
    if (arg2 >= elem->unk_38)
        arg2 = 0;
    return elem->unk_8[arg2];
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00166E80", func_0016D230);

void func_0016E8A0(Vec4 *a, Vec4 *b)
{
    func_00165EE0(a, b);
    func_00165EE0(a + 1, b + 1);
    func_00165EE0(a + 2, b + 2);
    func_0020D0C0(a);
}

float func_0016E8F0(Vec4 *a, Vec4 *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

void func_0016E920(Vec4 *dst, Vec4 *a, Vec4 *b)
{
    Vec4 cross;

    cross.x = a->y * b->z - a->z * b->y;
    cross.y = a->z * b->x - a->x * b->z;
    cross.z = a->x * b->y - a->y * b->x;
    func_0015D130(dst, &cross);
}

void func_0016E990(Vec4 *dst, Vec4 *a, Vec4 *b)
{
    Vec4 scaled;

    func_00165EE0(&scaled, b);
    func_0020C340(dst, a, &scaled, 0);
}

void func_0016E9E0(Vec4 *dst, Vec4 *a, Vec4 *b)
{
    dst->x = a->x + b->x;
    dst->y = a->y + b->y;
    dst->z = a->z + b->z;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00166E80", func_0016EA20);

void func_0016F640(Vec4 *dst, Vec4 *src)
{
    func_0015D130(dst, src);
    dst->w = src->w;
}

void func_0016F680(Vec4 *dst, Vec4 *a, Vec4 *b)
{
    dst->x = a->x * b->x;
    dst->y = a->y * b->y;
    dst->z = a->z * b->z;
    dst->w = a->w * b->w;
}

void func_0016F6D0(Vec4 *dst, Vec4 *a, Vec4 *b)
{
    dst->x = a->x + b->x;
    dst->y = a->y + b->y;
    dst->z = a->z + b->z;
    dst->w = a->w + b->w;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00166E80", func_0016F720);

int func_001711F0(void)
{
    return !(D_0051D8A0[0] & 0x20000000);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00166E80", func_00171210);

int func_00171E40(Obj_00167DE0 *arg0, int arg1)
{
    int i = func_001619C0(arg0, arg1);

    if (i < 0)
        return 0;
    return arg0->unk_6C[i].unk_C->unk_C;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00166E80", func_00171E90);
