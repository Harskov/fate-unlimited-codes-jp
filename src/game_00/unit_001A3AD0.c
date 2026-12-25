#include "common.h"
#include "game_00/tbl_0051C858.h"
#include "game_00/arr220.h"
#include "game_00/obj_0019D1E0.h"

typedef struct Obj_001A3AD0 {
    unsigned char pad[0xC];
    /* 0x0C */ float unk_C;
} Obj_001A3AD0;

typedef struct Obj_001A47A0 {
    unsigned char pad[0x40];
    /* 0x40 */ Obj_001A3AD0 *unk_40;
} Obj_001A47A0;

Obj_0019D1E0 *func_0019CFF0(Obj_0019D1E0 *p);

int func_0020E5F0();

typedef struct Obj_001A5550 {
    unsigned char unk_0[0x1E8];
    /* 0x1E8 */ int flags;
    unsigned char unk_1EC[0x2478 - 0x1EC];
    /* 0x2478 */ int unk_2478;
} Obj_001A5550;

typedef struct Sub_001A5550 {
    unsigned char unk_0[0x58];
    /* 0x58 */ int unk_58;
} Sub_001A5550;

void func_00332EA0(Obj_001A5550 *, int);

f32 func_00333420(Arr220 *a);

typedef struct Obj_001A46A0 {
    /* 0x000 */ u8 unk_0[0x1DC];
    /* 0x1DC */ s32 unk_1DC;
    /* 0x1E0 */ u8 unk_1E0[0x54];
    /* 0x234 */ s32 unk_234;
    /* 0x238 */ u8 unk_238[4];
    /* 0x23C */ s32 unk_23C;
} Obj_001A46A0;

f32 func_001A46A0(Obj_001A46A0 *arg0);

typedef struct Obj_001A47D0 {
    unsigned char pad_0[0x40];
    /* 0x40 */ Obj_001A3AD0 *unk_40;
    unsigned char pad_44[0x1E0 - 0x44];
    /* 0x1E0 */ int flags_1E0;
    unsigned char pad_1E4[0x1F0 - 0x1E4];
    /* 0x1F0 */ int flags_1F0;
    unsigned char pad_1F4[0x53C - 0x1F4];
    /* 0x53C */ int unk_53C;
} Obj_001A47D0;

f32 func_001A4870(void *, int);

f32 func_00333310(void *);

void func_001A53F0(Arr220 *a);

void func_00211130(s32);

extern s32 D_00523EB4[];

extern s32 D_00523EB8[];

extern s32 D_00523EBC[];

extern s32 D_00523EC0[];

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001A3AD0", func_001A3AD0);

void func_001A3BA0(Obj_0019D1E0 *o)
{
    int f = o->flags_1F4;

    if ((f & 0x18000) == 0)
        return;
    o->flags_1F4 = f & ~0x78000;
    o->unk_24BC = 0x78;
    func_00333770(func_00333720(o, 1));
    func_0019C7F0(0xF, o->unk_0, 0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001A3AD0", func_001A3C10);

int func_001A3E30(Ctx0051C858 *c)
{
    Node0051C858 *n;

    for (n = D_0051C858[c->unk_8]->next; n != 0; n = n->next) {
        Obj_0019D1E0 *o = n->unk_0;
        if (o->flags_1F0 & 0x10)
            return 0;
        if (o->unk_24C0 > 0)
            return 0;
    }
    return 1;
}

int func_001A3EA0(Ctx0051C858 *c)
{
    Node0051C858 *n;

    for (n = D_0051C858[c->unk_8]->next; n != 0; n = n->next) {
        Obj_0019D1E0 *o = n->unk_0;
        if (o->flags_1F4 & 0x18000)
            return 0;
        if (o->unk_24BC > 0)
            return 0;
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001A3AD0", func_001A3F20);

float func_001A40B0(Obj_0019D1E0 *arg0)
{
    if (arg0->flags_1DC & 0x20) {
        arg0 = func_0019CFF0(arg0);
    }
    if (!arg0->unk_24C) {
        return 0.0f;
    }
    if (arg0->unk_24C >= 3.0f) {
        return 3.0f;
    }
    return arg0->unk_24C;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001A3AD0", func_001A4120);

void func_001A44A0(Obj_0019D1E0 *arg0, int arg1)
{
    if (arg0->flags_1DC & 0x20)
        arg0 = func_0019CFF0(arg0);
    arg0->unk_240 += arg1;
}

void func_001A44F0(Obj_0019D1E0 *arg0, f32 fparg0)
{
    Obj_0019D1E0 *p;
    f32 f;

    p = arg0;
    if (arg0->flags_1DC & 0x20) {
        p = func_0019CFF0(arg0);
    }
    f = func_001A46A0((Obj_001A46A0 *)p);
    func_001A53F0((Arr220 *)p);
    p->unk_220.unk_14 *= fparg0;
    p->unk_23C = p->unk_220.unk_14 * (1.0f - f);
    if (p->unk_23C < p->unk_238) {
        p->unk_23C = p->unk_238;
    }
}

void func_001A45B0(Obj_0019D1E0 *arg0, int arg1)
{
    float v;

    if (arg0->flags_1DC & 0x20)
        arg0 = func_0019CFF0(arg0);
    v = func_001A46A0((Obj_001A46A0 *)arg0);
    arg0->unk_220.unk_14 = arg1;
    arg0->unk_23C = (int)((float)arg0->unk_220.unk_14 * (1.0f - v));
    if (arg0->unk_23C < arg0->unk_238)
        arg0->unk_23C = arg0->unk_238;
}

void func_001A4640(Obj_0019D1E0 *arg0, int arg1)
{
    if (arg0->flags_1DC & 0x20)
        arg0 = func_0019CFF0(arg0);
    arg0->unk_23C = func_0020E5F0(arg0->unk_220.unk_14 - arg1, 0, arg0->unk_238, arg0->unk_220.unk_14);
    arg0->unk_240 = 0;
}

f32 func_001A46A0(Obj_001A46A0 *arg0)
{
    if (arg0->unk_1DC & 0x20) {
        arg0 = (void *)func_0019CFF0((Obj_0019D1E0 *)arg0);
    }
    if (arg0->unk_23C < arg0->unk_234) {
        return arg0->unk_23C == 0 ? 1.0f : (arg0->unk_234 - arg0->unk_23C) / (f32)arg0->unk_234;
    }
    return 0.0f;
}

float func_001A4730(Obj_0019D1E0 *arg0)
{
    float v;

    if (arg0->flags_1DC & 0x20)
        arg0 = func_0019CFF0(arg0);
    v = (float)(arg0->unk_220.unk_14 - arg0->unk_23C);
    if (v < 0.0f)
        return 0.0f;
    return v;
}

float func_001A47A0(Obj_001A47A0 *o)
{
    return o->unk_40->unk_C / (1.0f / 60.0f);
}

// Multiplies the float at +0xC of the object at +0x40 by the factor func_001A4870 returns
// (selector 4 at 0x90 or above in unk_53C, else 3) and then by func_00333310's,
// unless a bit of 0x3000000 in unk_1E0 or 0x1000 in unk_1F0 is set.
void func_001A47D0(Obj_001A47D0 *o)
{
    Obj_001A3AD0 *sub = o->unk_40;

    if (o->flags_1E0 & 0x3000000)
        return;
    if (o->flags_1F0 & 0x1000)
        return;
    if (o->unk_53C >= 0x90)
        sub->unk_C *= func_001A4870(o, 4);
    else
        sub->unk_C *= func_001A4870(o, 3);
    sub->unk_C *= func_00333310(o);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001A3AD0", func_001A4870);

Elem220 *func_001A4960(Arr220 *a, int i)
{
    Sub220 *s = &a->unk_220;

    if (i >= s->unk_8)
        return 0;
    return &s->unk_4[i];
}

void func_001A49A0(Arr220 *a, int i)
{
    Sub220 *s = &a->unk_220;

    if (i >= s->unk_8)
        return;

    s->unk_A = i;
    s->unk_C = &s->unk_4[i];
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001A3AD0", func_001A49E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001A3AD0", func_001A5130);

void func_001A53F0(Arr220 *a)
{
    Sub220 *s = &a->unk_220;
    int n = s->unk_C->unk_0;

    s->unk_14 = (int)((f32)n * func_00333420(a));
}

void func_001A5450(Arr220 *a, int i, int val)
{
    Sub220 *s = &a->unk_220;
    int end;

    if (i < 0) {
        end = s->unk_8;
        i = 0;
    } else {
        if (i >= s->unk_8)
            return;
        end = i + 1;
    }

    for (; i < end; i++)
        s->unk_4[i].unk_18 = val;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001A3AD0", func_001A54C0);

void func_001A5550(Obj_001A5550 *a, Sub_001A5550 *b)
{
    int n = b->unk_58;

    if (n < 0) {
        int f = a->flags;

        if (f & 0x8000000)
            n = 5;
        else if (f & 0x4000000)
            n = 3;
        else if (f & 4)
            n = 3;
        else if (f & 2)
            n = 2;
        else
            n = 1;
    }
    a->unk_2478 += n;
    func_00332EA0(a, n);
}

void func_001A55D0(Obj_0019D1E0 *arg0, s32 arg1, s32 arg2)
{
    Obj_0019D1E0 *p;

    p = arg0;
    if (arg0->flags_1DC & 8) {
        p = func_0019CFF0(arg0);
    }
    p->unk_2454 = func_0020E5F0(p->unk_2454, arg1, 0, 0x3E7);
    p->unk_245C = func_0020E5F0(p->unk_245C, arg1, 0, 0x3E7);
    p->unk_2464 = func_0020E5F0(p->unk_2464, arg2, 0, 0x1869F);
    if (arg1 > 0) {
        D_00523EB4[0] = 0x16;
        D_00523EB8[0] = p->unk_4;
        D_00523EBC[0] = p->unk_2454;
        D_00523EC0[0] = p->unk_2464;
        func_00211130(0x20000);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001A3AD0", func_001A56C0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001A3AD0", func_001A5750);
