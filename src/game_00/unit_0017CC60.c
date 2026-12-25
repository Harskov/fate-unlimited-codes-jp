#include "common.h"
#include "libc.h"

extern int D_0051AE60[];

extern u32 D_0051AE48[];

void func_00183640(s32 arg0, s32 arg1);

extern s32 D_0051AD38[];

extern s32 D_0051AD50[];

extern s32 D_00522DB0[];

void func_0020F230();

extern s32 D_0051AD48[];

void func_0017EA40(s32 *arg0);

extern s32 D_0051AD28[];

extern s32 D_0051AD30[];

extern s32 D_0051AD40[];

s32 func_0020F180();

s32 *func_0017A820();

typedef struct Obj_0017E770 {
    u8 pad_0[0xB8];
    f32 unk_B8;
} Obj_0017E770;

f32 func_0015DED0(void);

typedef struct Obj_00183640 {
    u32 unk_0;
    /* 0x04 */ struct Obj_00183640 *link_4;
    /* 0x08 */ struct Obj_00183640 *link_8;
} Obj_00183640;

typedef struct Obj_0017F3F0 {
    u8 pad_0[0x10];
    s32 unk_10;
    u8 pad_14[2];
    u16 unk_16;
} Obj_0017F3F0;

void *func_0017ECC0();

extern u16 D_003D6AC8[];

s32 func_001837C0(s32);

s32 *func_0017F840(s32);

typedef struct Obj_00182E30 {
    u8 pad_0[0x50];
    f32 unk_50[4];
    f32 unk_60[4];
} Obj_00182E30;

typedef struct Sub_00182E30 {
    u8 pad_0[0x30];
    f32 unk_30[4];
} Sub_00182E30;

void func_00165EA0(f32 *arg0, f32 *arg1, f32 *arg2);

f32 func_00166F20(f32 *);

void func_0016CFD0(f32 *arg0, f32 *arg1, f32 arg2);

typedef struct Obj_00182B00 {
    /* 0x00 */ u8 pad_0[0x70];
    /* 0x70 */ f32 unk_70;
    /* 0x74 */ u8 pad_74[0x58];
    /* 0xCC */ s32 unk_CC;
} Obj_00182B00;

typedef struct Elem_0017F7A0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ void (*callback)(void);
} Elem_0017F7A0;

typedef struct Sub_0017F7A0 {
    /* 0x00 */ u8 unk_0[0x1C];
    /* 0x1C */ s32 counter;
    /* 0x20 */ u8 unk_20[0xA8];
    /* 0xC8 */ struct Elem_0017F7A0 *unk_C8;
} Sub_0017F7A0;

typedef struct Obj_0017F7A0 {
    /* 0x00 */ u8 unk_0[8];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ u8 unk_C[0xC0];
    /* 0xCC */ struct Sub_0017F7A0 *unk_CC;
    /* 0xD0 */ s32 unk_D0;
} Obj_0017F7A0;

s32 func_0017A4E0(void *);

void func_001840B0(void *);

void func_00183660(void *);

s32 *func_0017E7E0(s32 *arg0, s64 arg1);

typedef struct Obj_00182D60 {
    /* 0x00 */ u8 unk_0[0x50];
    /* 0x50 */ u8 unk_50[0x10];
    /* 0x60 */ f32 unk_60[4];
} Obj_00182D60;

typedef struct Sub_00182D60 {
    /* 0x00 */ u8 unk_0[0x30];
    /* 0x30 */ f32 unk_30[4];
} Sub_00182D60;

f32 func_0016E8F0(void *, void *);

void func_0016E9E0(void *, void *, void *);

typedef struct Obj_0017E940 {
    /* 0x00 */ u8 unk_0[0x18];
    /* 0x18 */ u16 unk_18;
    /* 0x1A */ u8 unk_1A[0x83];
    /* 0x9D */ u8 unk_9D;
} Obj_0017E940;

typedef struct Rec_0017E940 {
    /* 0x00 */ u8 unk_0[0x3A];
    /* 0x3A */ u16 unk_3A;
    /* 0x3C */ u8 unk_3C[0x90];
    /* 0xCC */ void *unk_CC;
    /* 0xD0 */ s32 unk_D0;
} Rec_0017E940;

typedef struct Sub_0017E940 {
    /* 0x00 */ struct Rec_0017E940 *unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ void *unk_8;
} Sub_0017E940;

typedef struct Elem_0017E940 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ void *unk_4;
} Elem_0017E940;

typedef struct Node_0017E940 {
    /* 0x00 */ u8 unk_0[0x1C];
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ u8 unk_20[0xA8];
    /* 0xC8 */ struct Elem_0017E940 *unk_C8;
} Node_0017E940;

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0017CC60", func_0017CC60);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0017CC60", func_0017CD10);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0017CC60", func_0017CDC0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0017CC60", func_0017E4D0);

f32 func_0017E770(Obj_0017E770 *arg0)
{
    return arg0->unk_B8 * func_0015DED0();
}

s32 func_0017E7A0(void)
{
    s32 n;

    n = D_003D6AC8[0] + 1;
    D_003D6AC8[0] = n;
    if ((n & 0xFFFF) < 0x100) {
        n = 0x100;
        D_003D6AC8[0] = n;
    }
    return n & 0xFFFF;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0017CC60", func_0017E7E0);

void func_0017E920(void)
{
    D_0051AE60[0]--;
}

void func_0017E940(Obj_0017E940 *arg0)
{
    Rec_0017E940 *p;
    u16 flags;
    Sub_0017E940 *q;
    Node_0017E940 *sub;
    Node_0017E940 *sub2;

    flags = arg0->unk_18;
    q = (void *)func_001837C0(arg0->unk_9D);
    for (p = q->unk_0; p != (void *)1; p = q->unk_0) {
        q = q->unk_8;
        if (p->unk_3A == (flags & 0xFFFF)) {
            sub = p->unk_CC;
            if (sub != 0 && sub == (void *)arg0) {
                if (sub != 0 && sub->unk_C8 != 0 && sub->unk_C8->unk_4 != 0) {
                    ((void (*)(void *))sub->unk_C8->unk_4)(p);
                }
                sub2 = p->unk_CC;
                if (sub2 != 0) {
                    sub2->unk_1C--;
                }
                if (p->unk_D0 != 0) {
                    func_0017A4E0(p);
                }
                func_001840B0(p);
                func_00183660(p);
            }
        }
    }
}

void func_0017EA40(s32 *arg0)
{
    s32 *node;
    s32 *found;
    s32 prev;

    prev = 0;
    D_0051AD40[0] = 0;
    for (node = (s32 *)D_0051AD48[0]; node != 0; node = (s32 *)node[0]) {
        if (node == arg0) {
            found = func_0017E7E0(arg0, prev);
            D_0051AD40[0] = (s32)found;
            if (found != 0) {
                for (node = (s32 *)found[0]; node != 0; node = (s32 *)node[0]) {
                    D_0051AD40[0] = (s32)node;
                }
            } else {
                node = (s32 *)D_0051AD48[0];
                if (node != 0) {
                    D_0051AD40[0] = (s32)node;
                    for (node = (s32 *)node[0]; node != 0; node = (s32 *)node[0]) {
                        D_0051AD40[0] = (s32)node;
                    }
                }
            }
            return;
        }
        D_0051AD40[0] = (s32)node;
        prev = (s32)node;
    }
}

void func_0017EB30(void)
{
    s32 *node;
    s32 *next;

    node = (s32 *)D_0051AD48[0];
    while (node != 0) {
        next = (s32 *)node[0];
        func_0017EA40(node);
        node = next;
    }
}

void func_0017EB80(void)
{
    func_0020F230(D_00522DB0, D_0051AD38[0]);
    D_0051AD50[0] = 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0017CC60", func_0017EBB0);

void func_0017EC80(void)
{
    u32 n;

    n = D_0051AE60[0] + 1;
    D_0051AE60[0] = n;
    if (n > D_0051AE48[0])
        D_0051AE48[0] = n;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0017CC60", func_0017ECC0);

Obj_0017F3F0 *func_0017F3F0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    Obj_0017F3F0 *o;

    o = func_0017ECC0(arg0, arg1, arg2);
    if (o == 0)
        return 0;
    o->unk_10 = arg3;
    o->unk_16 = o->unk_16 | 0x200;
    return o;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0017CC60", func_0017F430);

void func_0017F500(s32 arg0)
{
    s32 pool;
    s32 *node;
    s32 i;

    D_0051AD48[0] = 0;
    D_0051AD50[0] = 0;
    pool = func_0020F180(D_00522DB0, arg0 * 0x120);
    D_0051AD38[0] = pool;
    for (i = 0; i < arg0; i++) {
        node = func_0017A820(&pool, 0x120);
        if (node == 0)
            return;
        memset(node, 0, 0x120);
        node[0] = D_0051AD50[0];
        D_0051AD50[0] = (s32)node;
    }
    D_0051AE60[0] = 0;
    D_0051AE48[0] = 0;
    D_0051AD30[0] = 0;
    D_0051AD28[0] = 0;
    D_0051AD40[0] = 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0017CC60", func_0017F5F0);

s32 func_0017F7A0(Obj_0017F7A0 *arg0)
{
    s32 result;

    result = arg0->unk_8;
    if (arg0->unk_CC != 0 && arg0->unk_CC->unk_C8 != 0 && arg0->unk_CC->unk_C8->callback != 0) {
        arg0->unk_CC->unk_C8->callback();
    }
    if (arg0->unk_CC != 0) {
        arg0->unk_CC->counter--;
    }
    if (arg0->unk_D0 != 0) {
        func_0017A4E0(arg0);
    }
    func_001840B0(arg0);
    func_00183660(arg0);
    return result;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0017CC60", func_0017F840);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0017CC60", func_00182A50);

f32 func_00182B00(Obj_00182B00 *arg0)
{
    if (arg0->unk_CC != 0) {
        return arg0->unk_70 * ((Obj_0017E770 *) arg0->unk_CC)->unk_B8 * func_0015DED0();
    }
    return arg0->unk_70 * func_0015DED0();
}

// For each of the 16 bits clear in arg0, reads the word that func_001837C0 returns for that index,
// then passes the word to func_0017F840 and reads its result again until the word is 1.
void func_00182B60(s32 arg0)
{
    s32 i;
    s32 v;

    for (i = 0; i < 16; i++) {
        if (!(arg0 & (1 << i))) {
            v = *(s32 *)func_001837C0(i);
            while (v != 1) {
                v = *func_0017F840(v);
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0017CC60", func_00182C00);

s32 func_00182D60(Obj_00182D60 *arg0, Sub_00182D60 *arg1, f32 fparg0, f32 fparg1)
{
    f32 vec[4];
    f32 f;

    if (!arg1 || fparg1 < 0.0f) {
        return 0;
    }
    func_00165EA0(vec, arg1->unk_30, arg0->unk_60);
    f = func_0016E8F0(vec, vec);
    if (f <= fparg1 * fparg1) {
        return 1;
    }
    if (f == 0.0f) {
        return 0;
    }
    func_0016CFD0(vec, vec, fparg0 / f);
    func_0016E9E0(arg0->unk_50, arg0->unk_50, vec);
    return 0;
}

// Fills a local vector from arg1's member at 0x30 and arg0's member at 0x60, then passes it to
// func_0016CFD0 with the quotient of two func_00166F20 reads of arg0's member at 0x50.
// Returns early when arg1 is null or the divisor is zero.
void func_00182E30(Obj_00182E30 *arg0, Sub_00182E30 *arg1)
{
    f32 v[4];
    f32 num;
    f32 den;

    if (arg1 == 0)
        return;
    func_00165EA0(v, arg1->unk_30, arg0->unk_60);
    num = func_00166F20(arg0->unk_50);
    den = func_00166F20(arg0->unk_50);
    if (den == 0.0f)
        return;
    func_0016CFD0(arg0->unk_50, v, num / den);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0017CC60", func_00182EC0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0017CC60", func_00183140);

u8 *func_001833C0(u8 *arg0, f32 *arg1)
{
    u32 v = *arg0++;

    if (v & 0x80) {
        v = (((v & 0x7F) << 8) + *arg0++) & 0xFFFF;
    }
    *arg1 = (f32)v;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0017CC60", func_00183420);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0017CC60", func_00183470);

void func_00183630(s32 arg0, s32 *arg1)
{
    func_00183640(arg0, arg1[1]);
}

void func_00183640(s32 arg0, s32 arg1)
{
    Obj_00183640 *node = (Obj_00183640 *)arg0;
    Obj_00183640 *at = (Obj_00183640 *)arg1;
    Obj_00183640 *next = at->link_8;

    at->link_8 = node;
    next->link_4 = node;
    node->link_8 = next;
    node->link_4 = at;
}
