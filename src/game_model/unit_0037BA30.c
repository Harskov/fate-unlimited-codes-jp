#include "common.h"

typedef struct Obj_0037C120 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
} Obj_0037C120;

extern s32 D_0051D8A0[];

void func_0037C170();

typedef struct Obj_0037C980 {
    /* 0x00 */ u8 pad_0[0x74];
    /* 0x74 */ f32 unk_74[4];
} Obj_0037C980;

extern s32 D_00523EB4[];

extern s32 D_00523EB8[];

extern s32 D_00536170[];

Obj_0037C120 *func_0019D040(s32 arg0);

typedef struct Obj_0037BA30 {
    /* 0x000 */ u8 pad_0[0x1DC];
    /* 0x1DC */ s32 unk_1DC;
    /* 0x1E0 */ s32 unk_1E0;
    /* 0x1E4 */ s32 unk_1E4;
    /* 0x1E8 */ s32 unk_1E8;
    /* 0x1EC */ s32 unk_1EC;
    /* 0x1F0 */ s32 unk_1F0;
    /* 0x1F4 */ s32 unk_1F4;
    /* 0x1F8 */ s32 unk_1F8;
    /* 0x1FC */ u8 pad_1FC[0x8];
    /* 0x204 */ s32 unk_204;
    /* 0x208 */ s32 unk_208;
    /* 0x20C */ s32 unk_20C;
} Obj_0037BA30;

s32 func_00333670(Obj_0037BA30 *arg0, s32 arg1);

s32 func_00333630(Obj_0037BA30 *arg0, s32 arg1);

typedef struct Elem_0037BB70 {
    /* 0x00 */ void *unk_0;
} Elem_0037BB70;

typedef struct Node_0037BB70 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ struct Elem_0037BB70 *unk_C;
} Node_0037BB70;

typedef struct Obj_0037BB70 {
    /* 0x0000 */ u8 unk_0[0x24F0];
    /* 0x24F0 */ struct Node_0037BB70 *unk_24F0;
    /* 0x24F4 */ u8 unk_24F4[0x10];
    /* 0x2504 */ void *unk_2504;
} Obj_0037BB70;

typedef struct Sub_0037BB70 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[0x10];
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ u32 unk_18;
} Sub_0037BB70;

void *func_0019CFA0(void *, s32);

typedef struct Obj_0037BC00 {
    /* 0x0000 */ u8 unk_0[0x2508];
    /* 0x2508 */ void *unk_2508;
} Obj_0037BC00;

typedef struct Sub_0037BC00 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[0x10];
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ u32 unk_18;
} Sub_0037BC00;

typedef struct Obj_0037C170 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14[24];
} Obj_0037C170;

typedef struct Obj_0037BD40 {
    /* 0x000 */ u8 pad_0[0x1E0];
    /* 0x1E0 */ s32 unk_1E0;
    /* 0x1E4 */ s32 flags;
    /* 0x1E8 */ u8 pad_1E8[0x18];
    /* 0x200 */ s32 unk_200;
} Obj_0037BD40;

typedef struct Obj_0037BDF0 {
    /* 0x000 */ u8 pad_0[0x53C];
    /* 0x53C */ s32 unk_53C;
    /* 0x540 */ u8 pad_540[0x84];
    /* 0x5C4 */ s32 unk_5C4;
} Obj_0037BDF0;

typedef struct Obj_0037BE80 {
    /* 0x0000 */ u8 pad_0[0x1E0];
    /* 0x01E0 */ s32 flags_1E0;
    /* 0x01E4 */ s32 flags_1E4;
    /* 0x01E8 */ u8 pad_1E8[0x18];
    /* 0x0200 */ s32 unk_200;
    /* 0x0204 */ u8 pad_204[0x2304];
    /* 0x2508 */ struct Obj_0037BE80 *next;
} Obj_0037BE80;

typedef struct Obj_0037BF40 {
    /* 0x000 */ u8 pad_0[0x1E0];
    /* 0x1E0 */ s32 flags_1E0;
    /* 0x1E4 */ s32 flags_1E4;
    /* 0x1E8 */ u8 pad_1E8[0x18];
    /* 0x200 */ s32 unk_200;
} Obj_0037BF40;

typedef struct Obj_0037C090 {
    /* 0x000 */ u8 pad_0[0x53C];
    /* 0x53C */ s32 unk_53C;
    /* 0x540 */ u8 pad_540[0x84];
    /* 0x5C4 */ s32 unk_5C4;
} Obj_0037C090;

typedef struct Obj_0037BB20 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[0x10];
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ u32 unk_18;
} Obj_0037BB20;

typedef struct Obj_0037BC60 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[0x10];
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ u32 unk_18;
} Obj_0037BC60;

/* Selects one of the object's words by arg1 (-3 to 11) and returns it masked with arg2;
   cases 8 and 9 ask func_00333670 and func_00333630 instead, and any other value gives 0. */
s32 func_0037BA30(Obj_0037BA30 *arg0, s32 arg1, s32 arg2)
{
    switch (arg1) {
    case 11:
        return arg0->unk_1DC & arg2;
    case 0:
        return arg0->unk_1E0 & arg2;
    case 1:
        return arg0->unk_1E4 & arg2;
    case 2:
        return arg0->unk_1E8 & arg2;
    case 5:
        return arg0->unk_1F4 & arg2;
    case 6:
        return arg0->unk_1F8 & arg2;
    case 3:
        return arg0->unk_1EC & arg2;
    case 4:
        return arg0->unk_1F0 & arg2;
    case 8:
        return func_00333670(arg0, arg2);
    case 9:
        return func_00333630(arg0, arg2);
    case -1:
        return arg0->unk_204 & arg2;
    case -2:
        return arg0->unk_208 & arg2;
    case -3:
        return arg0->unk_20C & arg2;
    default:
        return 0;
    }
}

s32 func_0037BB20(Obj_0037BA30 *arg0, Obj_0037BB20 *arg1)
{
    if (func_0037BA30(arg0, arg1->unk_14, arg1->unk_18) == 0) {
        func_0037C170(arg1);
    }
    return arg1->flags & 1;
}

s32 func_0037BB70(Obj_0037BB70 *arg0, Sub_0037BB70 *arg1)
{
    Obj_0037BA30 *p;

    p = 0;
    if (arg0->unk_24F0->unk_C != 0) {
        p = arg0->unk_24F0->unk_C->unk_0;
    }
    if (p == 0) {
        p = arg0->unk_2504;
    }
    if (p == 0) {
        p = func_0019CFA0(arg0, 0);
    }
    if (p == 0) {
        return 0;
    }
    if (func_0037BA30(p, arg1->unk_14, arg1->unk_18) != 0) {
        func_0037C170(arg1);
    }
    return arg1->flags & 1;
}

s32 func_0037BC00(Obj_0037BC00 *arg0, Sub_0037BC00 *arg1)
{
    if (arg0->unk_2508 == 0) {
        return 0;
    }
    if (func_0037BA30(arg0->unk_2508, arg1->unk_14, arg1->unk_18) != 0) {
        func_0037C170(arg1);
    }
    return arg1->flags & 1;
}

s32 func_0037BC60(Obj_0037BA30 *arg0, Obj_0037BC60 *arg1)
{
    if (func_0037BA30(arg0, arg1->unk_14, arg1->unk_18) != 0) {
        func_0037C170(arg1);
    }
    return arg1->flags & 1;
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037BA30", func_0037BCB0);

s32 func_0037BD40(Obj_0037BD40 *arg0, Obj_0037C170 *arg1)
{
    s32 i;
    s32 flag;

    flag = 0;
    if ((arg0->flags & 0x80) || (arg1->flags & 0x40)) {
        flag = 1;
        for (i = 0; i < 24; i++) {
            if (arg1->unk_14[i] == 0) {
                break;
            }
            if (arg0->unk_200 == arg1->unk_14[i]) {
                flag = 0;
                break;
            }
        }
    }
    if (flag != 0) {
        func_0037C170(arg1);
    }
    return arg1->flags & 1;
}

s32 func_0037BDF0(Obj_0037BDF0 *arg0, Obj_0037C170 *arg1)
{
    s32 i;

    for (i = 0; i < 24; i++) {
        if (arg1->unk_14[i] != 0 && arg0->unk_53C != arg1->unk_14[i] && ((arg1->flags & 0x40) || arg0->unk_5C4 == 0)) {
            func_0037C170(arg1);
            break;
        }
    }
    return arg1->flags & 1;
}

s32 func_0037BE80(Obj_0037BE80 *arg0, Obj_0037C170 *arg1)
{
    s32 i;

    arg0 = arg0->next;
    if (arg0 == 0) {
        return 0;
    }
    if ((arg0->flags_1E4 & 0x80) || (arg0->flags_1E0 & 0x1000000) || (arg1->flags & 0x40)) {
        for (i = 0; i < 24; i++) {
            if (arg1->unk_14[i] != 0 && arg0->unk_200 == arg1->unk_14[i]) {
                func_0037C170(arg1);
                break;
            }
        }
    }
    return arg1->flags & 1;
}

s32 func_0037BF40(Obj_0037BF40 *arg0, Obj_0037C170 *arg1)
{
    s32 i;

    if ((arg0->flags_1E4 & 0x80) || (arg0->flags_1E0 & 0x1000000) || (arg1->flags & 0x40)) {
        for (i = 0; i < 24; i++) {
            if (arg1->unk_14[i] != 0 && arg0->unk_200 == arg1->unk_14[i]) {
                func_0037C170(arg1);
                break;
            }
        }
    }
    return arg1->flags & 1;
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037BA30", func_0037BFF0);

s32 func_0037C090(Obj_0037C090 *arg0, Obj_0037C170 *arg1)
{
    s32 i;

    for (i = 0; i < 24; i++) {
        if (arg1->unk_14[i] != 0 && arg0->unk_53C == arg1->unk_14[i] && ((arg1->flags & 0x40) || arg0->unk_5C4 == 0)) {
            func_0037C170(arg1);
            break;
        }
    }
    return arg1->flags & 1;
}

s32 func_0037C120(s32 arg0, Obj_0037C120 *arg1)
{
    if (D_0051D8A0[0] & arg1->unk_14) {
        func_0037C170(arg1);
    }
    return arg1->flags & 1;
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037BA30", func_0037C170);

void func_0037C1E0(s32 arg0)
{
    Obj_0037C120 *p;
    s32 a;
    s32 r;

    if (arg0 >= 12) {
        *(long long *)1 = 0;
    }
    p = func_0019D040(0);
    a = D_00536170[arg0];
    r = p->unk_C == a && p->unk_10 == 0;
    D_00523EB4[0] = a;
    D_00523EB8[0] = r;
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037BA30", func_0037C260);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037BA30", func_0037C570);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037BA30", func_0037C670);

void func_0037C980(Obj_0037C980 *arg0, s32 arg1, f32 arg2)
{
    if (arg0 != 0 && arg1 >= 0 && arg1 < 4) {
        arg0->unk_74[arg1] = arg2;
    }
}
