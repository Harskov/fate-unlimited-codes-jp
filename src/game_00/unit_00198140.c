#include "common.h"

/* the flag words func_001990C0 tests */
/* 0x00 */ typedef struct Flags { int flags; unsigned char pad[0xC]; int unk_10; } Flags;

extern s32 D_0051C270[];

void func_00199020();

extern s32 D_0051C274[];

extern s32 D_0051C464[];

extern s32 D_0051E930[];

extern s32 D_00523900[];

void func_00159BB0();

extern s32 D_0051C260[];

s8 *func_0015D810();

void func_00159B60();

void * func_0020EC40(s32, s32);

extern s32 D_00522DB0[];

void func_0020F230();

typedef struct Obj14 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
} Obj14;

typedef struct Obj88 {
    /* 0x00 */ s8 unk_0;
    u8 pad_1[3];
    /* 0x04 */ Obj14 unk_4;
    u8 pad_18[0x70];
} Obj88;

typedef struct Obj10 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Obj10;

typedef struct Obj_00198C30 {
    u8 pad_0[0x6C];
    /* 0x6C */ Obj88 *unk_6C;
} Obj_00198C30;

s8 *func_00198EF0(s8 arg0);

typedef struct Sub_00198D00 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4[4];
} Sub_00198D00;

typedef struct Elem_00198D00 {
    u8 pad_0[4];
    /* 0x04 */ Sub_00198D00 unk_4;
} Elem_00198D00;

typedef struct Obj_00198D00 {
    u8 pad_0[0x68];
    /* 0x68 */ s8 *unk_68;
    /* 0x6C */ Elem_00198D00 *unk_6C;
} Obj_00198D00;

s32 func_001600E0(s32 *);

typedef struct Obj_001986B0 {
    /* 0x00 */ u8 unk_0[0x68];
    /* 0x68 */ void *unk_68;
    /* 0x6C */ void *unk_6C;
    /* 0x70 */ void *unk_70;
} Obj_001986B0;

void func_0015D710(void *, void *);

void func_00210D60(void *);

typedef struct Obj_001984E0 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ u8 unk_C[4];
    /* 0x10 */ u8 unk_10[0xc];
    /* 0x1C */ u8 unk_1C[0xc];
    /* 0x28 */ u8 unk_28[0x18];
    /* 0x40 */ s32 unk_40;
    /* 0x44 */ u8 unk_44[4];
    /* 0x48 */ s32 unk_48;
} Obj_001984E0;

void func_0015F060();

s32 func_00198190(void *, void *);

void func_0015D130();

void func_0016CFD0(void *, void *, f32);

void func_0016E9E0(void *, void *, void *);

typedef struct Sub_00198DD0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8[3];
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ s32 unk_30;
} Sub_00198DD0;

typedef struct Obj_00198DD0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10[3];
    /* 0x1C */ s32 unk_1C[3];
    /* 0x28 */ s32 unk_28[3];
    /* 0x34 */ s32 unk_34[3];
    /* 0x40 */ s32 unk_40;
    /* 0x44 */ f32 unk_44;
    /* 0x48 */ f32 unk_48;
    /* 0x4C */ s32 unk_4C;
    /* 0x50 */ s32 unk_50;
    /* 0x54 */ f32 unk_54;
    /* 0x58 */ s32 unk_58;
    /* 0x5C */ s32 unk_5C;
    /* 0x60 */ s32 unk_60;
    /* 0x64 */ s32 unk_64;
    /* 0x68 */ u8 pad_68[0xC];
} Obj_00198DD0;

extern s32 D_0051A928[];

void func_00198730();

Obj_00198DD0 *func_002112D0();

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00198140", func_00198140);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00198140", func_00198190);

void func_001984E0(Obj_001984E0 *arg0)
{
    f32 vec[4];
    f32 vec2[4];
    f32 vec3[4];
    f32 vec4[4];
    f32 vec5[4];
    f32 f;
    u32 i;
    f32 g;
    f32 h;
    s32 v;
    u32 flags;

    flags = arg0->unk_40;
    v = 0;
    f = (f32)flags;
    g = 1.0f / f;
    h = g;
    func_0015F060((s32)vec, arg0->unk_8, (s32)arg0->unk_28);
    i = 0;
    while (i < arg0->unk_40) {
        f = 1.0f - h;
        func_0016CFD0(vec3, arg0->unk_1C, f * f / 2.0f);
        func_0016CFD0(vec4, arg0->unk_10, 0.5f + f * h);
        func_0016CFD0(vec5, vec, h * h / 2.0f);
        func_0016E9E0(vec3, vec3, vec4);
        func_0016E9E0(vec2, vec3, vec5);
        v = func_00198190(arg0, vec2);
        i++;
        h += g;
    }
    if (!v && (arg0->flags & 0x100000)) {
        arg0->unk_48 = 0;
        func_00198190(arg0, vec);
    }
    func_0015D130(arg0->unk_1C, arg0->unk_10);
    func_0015D130(arg0->unk_10, vec);
}

void func_001986B0(Obj_001986B0 *arg0)
{
    if (arg0->unk_68 != 0) {
        func_0015D710((void *)D_0051C260[0], arg0->unk_68);
        arg0->unk_68 = 0;
    }
    if (arg0->unk_6C != 0) {
        func_0015D710((void *)D_0051C260[0], arg0->unk_6C);
        arg0->unk_6C = 0;
    }
    if (arg0->unk_70 != 0) {
        func_0015D710((void *)D_0051C260[0], arg0->unk_70);
        arg0->unk_70 = 0;
    }
    func_00210D60(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00198140", func_00198730);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00198140", func_00198B70);

/* fills the 0x88-byte block at +0x6C (allocated through func_00198EF0 on first use)
   from arg2: each word of arg2 equal to 1 sets the matching word of the block */
void func_00198C30(Obj_00198C30 *arg0, s32 arg1, Obj10 *arg2)
{
    Obj14 *s;

    if (arg0 == 0 || arg1 == 0)
        return;
    if (arg0->unk_6C == 0) {
        arg0->unk_6C = (Obj88 *)func_00198EF0(1);
        if (arg0->unk_6C == 0)
            return;
    }
    s = &arg0->unk_6C->unk_4;
    s->unk_0 = arg1;
    if (arg2->unk_4 == 1) {
        s->unk_8 = 1;
        s->unk_4 = arg2->unk_0;
    }
    if (arg2->unk_8 == 1)
        s->unk_C = 1;
    if (arg2->unk_C == 1)
        s->unk_10 = 1;
}

/* puts arg2 in the first zero word of the four at +0x8 of the block at +0x6C and
   func_001600E0(arg1) at +0x4 of that block; allocates the block at +0x68 first
   when it is missing (the test reads +0x68 while the writes go through +0x6C) */
void func_00198D00(Obj_00198D00 *arg0, s32 *arg1, s32 arg2)
{
    Sub_00198D00 *s;
    s32 i;

    if (arg0 == 0 || arg1 == 0)
        return;
    if (arg0->unk_68 == 0) {
        arg0->unk_68 = func_00198EF0(0);
        if (arg0->unk_68 == 0)
            return;
    }
    s = &arg0->unk_6C->unk_4;
    for (i = 0; i < 4; i++) {
        if (s->unk_4[i] == 0) {
            s->unk_0 = func_001600E0(arg1);
            s->unk_4[i] = arg2;
            break;
        }
    }
}

Obj_00198DD0 *func_00198DD0(Sub_00198DD0 *arg0)
{
    Obj_00198DD0 *p;

    if (p = func_002112D0(0x12, func_00198730, D_0051A928[0])) {
        memset(p, 0, 0x74);
        p->unk_0 = arg0->unk_0;
        if (arg0->unk_1C) {
            p->unk_4 = 0;
        } else {
            p->unk_4 = 1;
        }
        p->unk_8 = arg0->unk_4;
        func_0015D130(p->unk_28, arg0->unk_8);
        p->unk_C = 0;
        p->unk_4C = arg0->unk_1C << 8;
        p->unk_50 = arg0->unk_20 << 8;
        p->unk_40 = arg0->unk_14;
        p->unk_44 = arg0->unk_18;
        p->unk_48 = arg0->unk_18;
        p->unk_54 = 1.0f;
        p->unk_58 = arg0->unk_24;
        p->unk_5C = arg0->unk_28;
        p->unk_60 = arg0->unk_2C;
        p->unk_64 = arg0->unk_30;
        func_0015F060(p->unk_10, p->unk_8, p->unk_28);
        func_0015F060(p->unk_1C, p->unk_8, p->unk_28);
        func_0015D130(p->unk_34, p->unk_10);
        return p;
    }
    return 0;
}

s8 *func_00198EF0(s8 arg0)
{
    s8 *p;

    p = func_0015D810(D_0051C260[0]);
    if (p != 0) {
        memset(p, 0, 0x88);
        *p = arg0;
        return p;
    }
    return 0;
}

void func_00198F50(void)
{
    if (D_0051C260[0] == 0)
        return;
    func_0020F230(D_00522DB0, D_0051C260[0]);
    D_0051C260[0] = 0;
}

void func_00198F90(void)
{
    D_0051C260[0] = (s32)func_0020EC40(0xC, 0x88);
}

void func_00198FC0(void)
{
    memcpy(D_00523900, D_0051C274, 0x1F0);
    memcpy(D_0051E930, D_0051C464, 0x394);
    func_00159BB0(D_00523900, 1);
}

void func_00199020(void)
{
    func_00159B60(D_00523900);
    D_0051C270[0] = 1;
    memcpy(D_0051C274, D_00523900, 0x1F0);
    memcpy(D_0051C464, D_0051E930, 0x394);
}

void func_00199080(void)
{
    memset(D_0051C270, 0, 0x588);
    func_00199020();
}

void func_001990B0(void *arg0)
{
}

void func_001990C0(Flags *f)
{
    f->unk_10 |= 4;
    if (f->flags & 0x20)
        f->unk_10 |= 0x80;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00198140", func_00199100);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00198140", func_00199390);
