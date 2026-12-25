#include "common.h"

#include "libc.h"

#include "game_00/obj_0017E940.h"

extern int D_0051AE60[];

typedef struct Obj_0017E770 {
    u8 pad_0[0xB8];
    f32 unk_B8;
} Obj_0017E770;

f32 func_0015DED0(void);

extern u16 D_003D6AC8[];

s32 func_001837C0(s32);

s32 func_0017A4E0(void *);

void func_001840B0(void *);

void func_00183660(void *);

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

typedef struct Elem_0017E7E0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ void *unk_4;
    /* 0x08 */ u8 unk_8[0xBC];
    /* 0xC4 */ u16 unk_C4;
} Elem_0017E7E0;

typedef struct Sub_0017E7E0 {
    /* 0x00 */ u8 unk_0[8];
    /* 0x08 */ void (*unk_8)(struct Obj_0017E940 *);
} Sub_0017E7E0;

extern s32 D_0051AD50[];

extern s32 D_0051AD48[];

void func_0015E7E0(void *);

void func_0017A460(void *);

void func_0017E920(void);

void func_0017E940(Obj_0017E940 *arg0);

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

Obj_0017E940 *func_0017E7E0(Obj_0017E940 *arg0, Obj_0017E940 *arg1)
{
    if (arg0->unk_16 & 0x80) {
        func_0017E940(arg0);
    }
    if (arg0->unk_1C != 0) {
        arg0->unk_8 = 0;
        func_0015E7E0(arg0);
        return arg0;
    }
    if ((arg0->unk_16 & 0x200) && arg0->unk_10 != 0 && (arg0->unk_16 & 0x100) && arg0->unk_C0 != 0 && arg0->unk_C0->unk_4 == arg0 && arg0->unk_C0->unk_C4 != 1) {
        arg0->unk_8 = 0;
        func_0015E7E0(arg0);
        return arg0;
    }
    if (arg0->unk_CC != 0 && arg0->unk_CC->unk_8 != 0) {
        arg0->unk_CC->unk_8(arg0);
    }
    if (arg1 == 0) {
        D_0051AD48[0] = (s32)arg0->unk_0;
    } else {
        arg1->unk_0 = arg0->unk_0;
    }
    if (arg0->unk_C0 != 0) {
        func_0017A460(arg0);
    }
    arg0->unk_0 = (Obj_0017E940 *)D_0051AD50[0];
    D_0051AD50[0] = (s32)arg0;
    func_0017E920();
    arg0->unk_10 = 0;
    return arg1;
}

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
