#include "common.h"
#include "libc.h"

extern int D_0051AC70[];

extern int D_0051AC78[];

extern int D_0051AE40[];

extern int D_0051AE58[];

extern int D_00522DB0[];

int func_0020F180(void *p, int size);

int func_0017A820(int *p, int v);

void func_0020F230();

typedef struct Node_0017B990 {
    /* 0x00 */ int *unk_0;
    /* 0x04 */ struct Node_0017B990 *unk_4;
    /* 0x08 */ struct Node_0017B990 *link;
} Node_0017B990;

typedef struct Obj_0017B990 {
    /* 0x00 */ u8 pad_0[8];
    /* 0x08 */ Node_0017B990 *unk_8;
} Obj_0017B990;

typedef struct Obj_0017CC00 {
    /* 0x00 */ u8 unk_0[0x14];
    /* 0x14 */ int unk_14;
} Obj_0017CC00;

void func_0017A830();

typedef struct Sub_0017C830 {
    /* 0x00 */ u8 unk_0[0x14];
    /* 0x14 */ s32 flags;
    /* 0x18 */ u8 unk_18[0x64];
    /* 0x7C */ f32 unk_7C;
    /* 0x80 */ u8 unk_80[0x48];
    /* 0xC8 */ s32 unk_C8;
    /* 0xCC */ s32 unk_CC;
} Sub_0017C830;

typedef struct Obj_0017C830 {
    /* 0x00 */ struct Sub_0017C830 *unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ void *unk_8;
} Obj_0017C830;

int func_001711F0(void);

s32 func_001837C0(s32);

typedef struct Sub_0017C950 {
    /* 0x0000 */ u8 unk_0[0x1E0];
    /* 0x01E0 */ s32 flags;
    /* 0x01E4 */ u8 unk_1E4[0x21C4];
    /* 0x23A8 */ s32 unk_23A8;
} Sub_0017C950;

typedef struct Obj_0017C950 {
    /* 0x00 */ u8 unk_0[0x16];
    /* 0x16 */ u16 flags_16;
    /* 0x18 */ u8 unk_18[8];
    /* 0x20 */ u8 unk_20[0x60];
    /* 0x80 */ u8 unk_80[0x14];
    /* 0x94 */ s32 flags_94;
    /* 0x98 */ u8 unk_98[0x24];
    /* 0xBC */ f32 unk_BC;
    /* 0xC0 */ u8 unk_C0[0x10];
    /* 0xD0 */ struct Sub_0017C950 *unk_D0;
} Obj_0017C950;

s32 func_0017C950(void *arg0, Obj_0017C950 *arg1);

void func_0017AC30(void *, s32, s32);

void func_0017BC90(void *, s32, s32);

void func_0017CB60(s32);

f32 fmodf(f32, f32);

int func_0019AE60(void);

int func_0019C690(s32);

int func_0019C740(void *);

s32 func_002E5148(s32, f32 *);

void func_0015D130(void *, void *);

extern s32 D_0051D8A0[];

void func_0017A710(void)
{
    func_0020F230(D_00522DB0, D_0051AC70[0]);
    D_0051AC78[0] = 0;
}

int func_0017A740(int n)
{
    int pool;
    int *e;
    int i;

    D_0051AE58[0] = 0;
    D_0051AE40[0] = 0;
    pool = func_0020F180(D_00522DB0, n * 0xD0);
    D_0051AC70[0] = pool;
    D_0051AC78[0] = 0;
    for (i = 0; i < n; i++) {
        e = (int *)func_0017A820(&pool, 0xD0);
        if (e == 0)
            return i;
        memset(e, 0, 0xD0);
        *e = D_0051AC78[0];
        D_0051AC78[0] = (int)e;
    }
    return i;
}

int func_0017A820(int *p, int v)
{
    int old = *p;
    *p = old + v;
    return old;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0017A710", func_0017A830);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0017A710", func_0017A9F0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0017A710", func_0017AC30);

int *func_0017B990(int a, int b)
{
    Node_0017B990 *node;
    int *e;

    node = ((Obj_0017B990 *)func_00185560())->unk_8;
    e = node->unk_0;
    while (e != (int *)1) {
        if (e[1] == a && e[2] == b)
            return e;
        node = node->link;
        e = node->unk_0;
    }
    return 0;
}

f32 func_0017BA10(f32 x)
{
    if (x < 0.0f) {
        x = fmodf(x - 3.1415927f, -6.2831855f);
        x += 3.1415927f;
    } else {
        x += 3.1415927f;
        x = fmodf(x, 6.2831855f);
        x -= 3.1415927f;
    }
    return x;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0017A710", func_0017BAA0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0017A710", func_0017BC90);

void func_0017C830(void)
{
    Sub_0017C830 *p;
    s32 v;
    Obj_0017C830 *q;
    s32 i;

    if (func_001711F0() == 0) {
        return;
    }
    for (i = 0; i < 0x10; i++) {
        q = (void *)func_001837C0(i);
        for (p = q->unk_0; p != (void *)1; q = q->unk_8, p = q->unk_0) {
            if (p->unk_7C < 1.1920929e-7f) {
                continue;
            }
            if (p->unk_CC != 0 && func_0017C950((void *)p, (Obj_0017C950 *)(p->unk_CC)) != 0) {
                continue;
            }
            v = p->unk_C8;
            func_0017CB60(v);
            if (p->flags & 0x10000000) {
                func_0017AC30(p, v, 0);
            } else {
                func_0017BC90(p, v, 0);
            }
        }
    }
}

s32 func_0017C950(void *arg0, Obj_0017C950 *arg1)
{
    f32 vec[4];
    s32 flags;

    if (arg0 == 0 || arg1 == 0) {
        return 1;
    }
    flags = arg1->flags_94;
    if (flags & 1) {
        return 1;
    }
    if (flags & 4) {
        return 1;
    }
    if ((flags & 0x10) && (D_0051D8A0[0] & 0x09000000)) {
        return 1;
    }
    if (flags & 0x80000) {
        if (arg1->flags_16 & 0x400) {
            func_0015D130(vec, arg1->unk_80);
        } else {
            func_0015D130(vec, arg1->unk_20);
        }
        vec[3] = arg1->unk_BC;
        if (func_002E5148(func_0019AE60(), vec) == 0) {
            return 1;
        }
    }
    if (arg1->flags_94 & 0x20) {
        if (arg1->unk_D0 && (D_0051D8A0[0] & 0x200000) && arg1->unk_D0->unk_23A8) {
            return 1;
        }
    } else {
        if (D_0051D8A0[0] & 0x200000) {
            return 1;
        }
        if (func_0019C690(0)) {
            return 1;
        }
    }
    if (!(arg1->flags_94 & 0x40) && (D_0051D8A0[0] & 0x400)) {
        return 1;
    }
    if ((arg1->flags_94 & 0x80) && (D_0051D8A0[0] & 0x400) && arg1->unk_D0 && (arg1->unk_D0->flags & 0x02000000)) {
        return 1;
    }
    if ((arg1->flags_94 & 0x100) && arg1->unk_D0 && func_0019C740(arg1->unk_D0) == 0) {
        return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0017A710", func_0017CB60);

void func_0017CC00(Obj_0017CC00 *arg0, u8 *arg1)
{
    int unused;

    switch (arg0->unk_14 & 0x80) {
    case 0:
        func_0017A830(arg0, arg1, &unused);
        break;
    case 0x80:
        arg1[3] = 0xFF;
        arg1[2] = 0xFF;
        arg1[1] = 0xFF;
        arg1[0] = 0xFF;
        break;
    }
}
