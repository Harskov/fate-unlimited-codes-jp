#include "common.h"

void func_0019CA40();

void func_00358250();

extern s32 D_00531F20[];

#include "libc.h"

extern s32 D_004DC2C0[];

int func_00254290();

extern s32 D_004DC040[][4];

extern s32 D_004DC180[][4];

int func_0019CB40();

int func_002542F0();

int func_0015AFB0(s32);

typedef struct Elem_00358250 {
    u8 unk_0[0x10];
    /* 0x10 */ u32 flags_10;
    u8 unk_14[8];
    /* 0x1C */ u32 flags_1C;
    u8 unk_20[0x130];
    s32 unk_150;
} Elem_00358250;

typedef struct Link_00358250 {
    Elem_00358250 *unk_0;
    u8 unk_4[4];
    /* 0x08 */ struct Link_00358250 *next;
} Link_00358250;

typedef struct Obj_00358250 {
    u8 unk_0[0x23E8];
    Link_00358250 *unk_23E8;
} Obj_00358250;

typedef struct Obj_00357EE0 {
    u8 unk_0[8];
    s32 unk_8;
    s32 unk_C;
    s32 unk_10;
    u8 unk_14[0x1C8];
    /* 0x1DC */ u32 flags;
    u8 unk_1E0[0x231C];
    struct Obj_00357EE0 *unk_24FC;
} Obj_00357EE0;

void func_00254600();

typedef struct Obj_00357F50 {
    u8 unk_0[8];
    s32 unk_8;
    u8 unk_C[0x24D0];
    s32 unk_24DC;
    s32 unk_24E0;
} Obj_00357F50;

s32 func_0020E850(s32, s32);

void func_00357C20(void);

typedef struct Sub_003582E0 {
    /* 0x000 */ u8 unk_0[0xDF0];
    /* 0xDF0 */ s32 unk_DF0;
} Sub_003582E0;

typedef struct Obj_003582E0 {
    /* 0x000 */ u8 unk_0[0x150];
    /* 0x150 */ s32 unk_150;
    /* 0x154 */ u8 unk_154[0x96C];
    /* 0xAC0 */ Sub_003582E0 *unk_AC0;
    /* 0xAC4 */ u8 unk_AC4[0x32C];
    /* 0xDF0 */ s32 unk_DF0;
} Obj_003582E0;

typedef struct Obj_00357FB0 {
    /* 0x0000 */ u8 unk_0[8];
    /* 0x0008 */ s32 unk_8;
    /* 0x000C */ u8 unk_C[0x24D0];
    /* 0x24DC */ s32 unk_24DC;
    /* 0x24E0 */ s32 unk_24E0;
} Obj_00357FB0;

void func_00253FA0();

int func_00357AE0(void)
{
    int v;
    int i;

    v = func_00254290(0);
    if (v < 0)
        return 0;
    for (i = 0; i < 0x12; i++) {
        if (v == D_004DC2C0[i])
            return 0;
    }
    return 1;
}

int func_00357B40(void)
{
    if (func_002542F0(0) == 0)
        return 1;
    return func_0015AFB0(0) >= 1;
}

// Clears the 18 used flags when every one is set. Then it asks func_0020E850 for an index
// until that index's flag is clear, sets the flag and returns the index's entry of D_004DC2C0.
int func_00357B80(void)
{
    int count;
    int i;
    int idx;

    count = 0;
    for (i = 0; i < 0x12; i++) {
        if (D_00531F20[i] != 0)
            count++;
    }
    if (count >= 0x12)
        func_00357C20();
    do {
        idx = func_0020E850(0, 0x12);
    } while (D_00531F20[idx] != 0);
    D_00531F20[idx] = 1;
    return D_004DC2C0[idx];
}

void func_00357C20(void)
{
    memset(D_00531F20, 0, 0x48);
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00357AE0", func_00357C40);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00357AE0", func_00357DB0);

int func_00357E20(int arg0, int arg1)
{
    if (func_0019CB40())
        return D_004DC180[arg0][arg1];
    return D_004DC040[arg0][arg1];
}

int func_00357EA0(int arg0, int arg1, int arg2)
{
    return arg2 * 21 + func_00357E20(arg0, arg1);
}

int func_00357EE0(Obj_00357EE0 *arg0)
{
    Obj_00357EE0 *src;
    u32 flags;
    s32 a;
    s32 b;
    s32 c;

    flags = arg0->flags;
    if (!(flags & 0x20000000)) {
        if (flags & 0x60)
            c = 2;
        else
            c = arg0->unk_8;
        a = arg0->unk_C;
        b = arg0->unk_10;
    } else {
        src = arg0->unk_24FC;
        if (src == 0)
            return -1;
        c = src->unk_8;
        a = src->unk_C;
        b = src->unk_10;
    }
    return func_00357EA0(a, b, c);
}

void func_00357F50(Obj_00357F50 *arg0)
{
    Obj_00357F50 *obj;

    obj = arg0;
    if (obj == 0)
        return;
    if (obj->unk_24E0 >= 0)
        return;
    func_00254600(obj->unk_8 + 1);
    obj->unk_24E0 = 0;
    obj->unk_24DC = 0x63;
}

void func_00357FB0(Obj_00357FB0 *arg0)
{
    if (arg0 == 0 || arg0->unk_24E0 == 0) {
        return;
    }
    if (arg0->unk_24E0 > 0) {
        func_00253FA0(2, func_00357EE0((Obj_00357EE0 *)arg0), arg0->unk_24E0);
    } else {
        func_00254600(arg0->unk_8 + 1);
    }
    arg0->unk_24E0 = 0;
    arg0->unk_24DC = 0x63;
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00357AE0", func_00358030);

void func_00358250(Obj_00358250 *arg0, Obj_00358250 *arg1)
{
    Link_00358250 *link;
    Elem_00358250 *elem;

    if (arg0 != arg1) {
        link = arg0->unk_23E8;
        elem = link->unk_0;
        if (elem != (Elem_00358250 *)1) {
            do {
                if (!(elem->flags_1C & 0x80000000) && !(elem->flags_10 & 0x80000000) && elem->unk_150 != 0x1C) {
                    elem->flags_1C = elem->flags_1C | 0x08000000;
                }
                link = link->next;
                elem = link->unk_0;
            } while (elem != (Elem_00358250 *)1);
        }
    }
}

void func_003582D0(s32 arg0)
{
    func_0019CA40(func_00358250, arg0);
}

void func_003582E0(Obj_003582E0 *arg0)
{
    if (arg0->unk_AC0 == 0) {
        return;
    }
    if (arg0->unk_150 != 0x1E) {
        return;
    }
    arg0->unk_DF0 = arg0->unk_AC0->unk_DF0;
}
