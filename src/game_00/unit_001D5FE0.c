#include "common.h"

void func_0019CA40();

void func_001D6790();

extern s32 D_0051EFA0[];

extern s32 D_0051EE90[];

extern s32 D_0051EF10[];

s32 func_001A27C0();

typedef struct Elem_001D6790 {
    u8 unk_0[0x10];
    /* 0x10 */ u32 flags_10;
    u8 unk_14[0x8];
    /* 0x1C */ u32 flags_1C;
} Elem_001D6790;

typedef struct Sub_001D6790 {
    Elem_001D6790 *unk_0;
    s32 unk_4;
    /* 0x08 */ struct Sub_001D6790 *next;
} Sub_001D6790;

typedef struct Obj_001D6790 {
    u8 unk_0[0x23E8];
    Sub_001D6790 *unk_23E8;
} Obj_001D6790;

typedef struct Node_001D66F0 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ s32 unk_10;
} Node_001D66F0;

typedef struct Sub_001D66F0 {
    /* 0x000 */ u8 unk_0[0x1C];
    /* 0x01C */ s32 flags;
    /* 0x020 */ u8 unk_20[0x44];
    /* 0x064 */ u8 unk_64[0xec];
    /* 0x150 */ s32 unk_150;
    /* 0x154 */ u8 unk_154[0x950];
    /* 0xAA4 */ s32 unk_AA4;
    /* 0xAA8 */ s32 unk_AA8;
    /* 0xAAC */ u8 unk_AAC[0x1C];
    /* 0xAC8 */ struct Node_001D66F0 *unk_AC8;
} Sub_001D66F0;

typedef struct Elem_001D66F0 {
    /* 0x00 */ struct Sub_001D66F0 *unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ void *unk_8;
} Elem_001D66F0;

typedef struct Obj_001D66F0 {
    /* 0x0000 */ u8 unk_0[0x23E8];
    /* 0x23E8 */ struct Elem_001D66F0 *unk_23E8;
} Obj_001D66F0;

void func_001CBC70(void *);

void func_00159C90(void *);

void func_001C8710(s32);

void func_001D6050(void);

extern s32 D_00523900[];

void func_001C8730(s32);

void func_001D5FE0(void)
{
    s32 i;
    s32 j;

    func_00159C90(D_00523900);
    for (i = 0x80; i <= 0x1FE; i++) {
        func_001C8710(i);
    }
    for (j = 0x200; j <= 0x524; j++) {
        func_001C8710(j);
    }
    func_001D6050();
}

void func_001D6050(void)
{
    s32 i;

    func_001C8730(0x200);
    func_001C8730(0x201);
    func_001C8730(0x202);
    func_001C8730(0x203);
    func_001C8730(0x204);
    func_001C8730(0x205);
    func_001C8730(0x206);
    func_001C8730(0x207);
    func_001C8730(0x208);
    func_001C8730(0x209);
    func_001C8730(0x20B);
    func_001C8730(0x20A);
    func_001C8730(0x20C);
    func_001C8730(0x210);
    func_001C8730(0x218);
    func_001C8730(0x219);
    func_001C8730(0x21A);
    func_001C8730(0x21B);
    func_001C8730(0x21C);
    func_001C8730(0x21D);
    func_001C8730(0x21E);
    func_001C8730(0x21F);
    func_001C8730(0x227);
    func_001C8730(0x228);
    func_001C8730(0x229);
    func_001C8730(0x230);
    func_001C8730(0x22C);
    func_001C8730(0x22D);
    func_001C8730(0x22E);
    func_001C8730(0x231);
    func_001C8730(0x255);
    func_001C8730(0x258);
    func_001C8730(0x25B);
    func_001C8730(0x263);
    func_001C8730(0x266);
    func_001C8730(0x26A);
    func_001C8730(0x274);
    func_001C8730(0x278);
    func_001C8730(0x279);
    func_001C8730(0x290);
    func_001C8730(0x293);
    func_001C8730(0x297);
    func_001C8730(0x282);
    func_001C8730(0x285);
    func_001C8730(0x288);
    func_001C8730(0x2AF);
    func_001C8730(0x2B2);
    func_001C8730(0x2B5);
    func_001C8730(0x2A1);
    func_001C8730(0x2A4);
    func_001C8730(0x2A6);
    func_001C8730(0x2BF);
    func_001C8730(0x2C3);
    func_001C8730(0x2C4);
    func_001C8730(0x2CC);
    func_001C8730(0x2CF);
    func_001C8730(0x2D3);
    func_001C8730(0x2DD);
    func_001C8730(0x2E1);
    func_001C8730(0x2E2);
    func_001C8730(0x2EA);
    func_001C8730(0x2EE);
    func_001C8730(0x2F1);
    func_001C8730(0x2FA);
    func_001C8730(0x2FD);
    func_001C8730(0x300);
    func_001C8730(0x309);
    func_001C8730(0x30D);
    func_001C8730(0x30F);
    func_001C8730(0x327);
    func_001C8730(0x32A);
    func_001C8730(0x32D);
    func_001C8730(0x319);
    func_001C8730(0x31D);
    func_001C8730(0x31E);
    func_001C8730(0x337);
    func_001C8730(0x33B);
    func_001C8730(0x33C);
    func_001C8730(0x346);
    func_001C8730(0x34A);
    func_001C8730(0x34B);
    func_001C8730(0x24B);
    func_001C8730(0x22F);
    func_001C8730(0x232);
    func_001C8730(0x234);
    func_001C8730(0x3BB);
    func_001C8730(0x3BE);
    for (i = 0x3C5; i <= 0x4C3; i++) {
        func_001C8730(i);
    }
    for (i = 0x4C4; i <= 0x4D4; i++) {
        func_001C8730(i);
    }
    for (i = 0x4D5; i <= 0x51B; i++) {
        func_001C8730(i);
    }
    for (i = 0x51C; i <= 0x523; i++) {
        func_001C8730(i);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001D5FE0", func_001D63B0);

s32 func_001D6550(s32 arg0, s32 arg1, s32 arg2)
{
    s32 *slot;
    s32 v;

    if (arg1 < 0 || arg1 >= 0x20) {
        *(long long *)1 = 0;
    }
    slot = &D_0051EE90[arg1];
    if (*slot == 0) {
        *(long long *)1 = 0;
    }
    v = ((s32 *)*slot)[arg2];
    if (v == -1) {
        return 0;
    }
    return func_001A27C0(arg0, v);
}

s32 func_001D65D0(s32 arg0, s32 arg1, s32 arg2)
{
    s32 *slot;
    s32 v;

    if (arg1 < 0 || arg1 >= 0x20) {
        *(long long *)1 = 0;
    }
    slot = &D_0051EF10[arg1];
    if (*slot == 0) {
        *(long long *)1 = 0;
    }
    v = ((s32 *)*slot)[arg2];
    if (v == -1) {
        return 0;
    }
    return func_001A27C0(arg0, v);
}

void func_001D6650(s32 arg0, s32 arg1, s32 arg2)
{
}

void func_001D6660(s32 arg0, s32 arg1, s32 arg2)
{
    if (arg2 < 0 || arg2 >= 0x20) {
        *(long long *)1 = 0;
    }
    D_0051EE90[arg2] = arg1;
}

void func_001D66A0(s32 arg0, s32 arg1, s32 arg2)
{
}

void func_001D66B0(s32 arg0, s32 arg1, s32 arg2)
{
    if (arg2 < 0 || arg2 >= 0x20) {
        *(long long *)1 = 0;
    }
    D_0051EF10[arg2] = arg1;
}

void func_001D66F0(Obj_001D66F0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, Sub_001D66F0 *arg6)
{
    Elem_001D66F0 *p;
    Sub_001D66F0 *q;
    Sub_001D66F0 *cur;
    Sub_001D66F0 *p2;

    q = arg6;
    p = arg0->unk_23E8;
    p2 = p->unk_0;
    cur = 0;
    while (p2 != (void *)1) {
        q = p2;
        if ((p2->flags & 0x80000000) || p2->unk_150 != arg1) {
            p = p->unk_8;
            p2 = p->unk_0;
        } else {
            cur = p2;
            break;
        }
    }
    if (cur != 0) {
        cur->unk_AC8->unk_10 = 1;
        cur->unk_AA4 = 0;
        cur->unk_AA8 = 0;
        cur->flags &= 0xFEFFFFFF;
        func_001CBC70(q->unk_64);
    }
}

void func_001D6790(Obj_001D6790 *arg0, Obj_001D6790 *arg1)
{
    Sub_001D6790 *link;
    Elem_001D6790 *item;

    if (arg0 != arg1) {
        link = arg0->unk_23E8;
        item = link->unk_0;
        while (item != (Elem_001D6790 *)1) {
            if (!(item->flags_1C & 0x80000000) && !(item->flags_10 & 0x80000000)) {
                item->flags_1C = item->flags_1C | 0x08000000;
            }
            link = link->next;
            item = link->unk_0;
        }
    }
}

void func_001D6800(s32 arg0)
{
    func_0019CA40(func_001D6790, arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001D5FE0", func_001D6810);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001D5FE0", func_001D68E0);

void func_001D6DA0(s32 arg0)
{
    s32 i;

    for (i = 0; i < 100; i++) {
        if (arg0 == D_0051EFA0[i])
            D_0051EFA0[i] = -1;
    }
}

s32 func_001D6DE0(void)
{
    s32 i;

    for (i = 0; i < 100; i++) {
        if (D_0051EFA0[i] == -1) {
            D_0051EFA0[i] = i + 1000;
            return D_0051EFA0[i];
        }
    }
    return -1;
}

void func_001D6E30(void)
{
    s32 i;

    for (i = 0; i < 100; i++) {
        D_0051EFA0[i] = -1;
    }
}
