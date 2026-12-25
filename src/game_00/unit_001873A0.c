#include "common.h"
#include "libc.h"

extern s32 D_0051A894[];

extern s32 D_0051A89C[];

s32 func_003115F8();

typedef struct Obj_0018BE30 {
    s32 unk_0;
    s32 unk_4;
    /* 0x08 */ struct Obj_0018BE30 *link_8;
    /* 0x0C */ struct Obj_0018BE30 *unk_C;
} Obj_0018BE30;

extern f32 D_0051A610[];

extern f32 D_0051A618[];

extern f32 D_0051A620[];

extern f32 D_0051A628[];

typedef struct Obj_00188B50 {
    u8 unk_0[0x1C];
    f32 unk_1C;
    f32 unk_20;
} Obj_00188B50;

typedef struct Obj_0018BDA0 {
    s32 unk_0;
    s32 unk_4;
    u8 unk_8[0x5C];
    Obj_0018BE30 *unk_64;
} Obj_0018BDA0;

extern s32 D_0051A8C8[];

extern s32 D_0051A920[];

void func_00179380();

void func_0015D710();

extern s32 D_0051A9A0[];

typedef struct Obj_0018A110 {
    /* 0x00 */ u8 pad_0[4];
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ u8 pad_8[4];
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ u8 pad_10[0x10];
    /* 0x20 */ u8 unk_20[0x10];
    /* 0x30 */ u8 unk_30[0x10];
    /* 0x40 */ u8 pad_40[0x10];
    /* 0x50 */ u8 unk_50[0x54];
    /* 0xA4 */ f32 unk_A4;
    /* 0xA8 */ u8 pad_A8[8];
    /* 0xB0 */ s32 unk_B0;
    /* 0xB4 */ s32 unk_B4;
    /* 0xB8 */ f32 unk_B8;
    /* 0xBC */ s32 unk_BC;
    /* 0xC0 */ s32 unk_C0;
    /* 0xC4 */ u8 pad_C4[0xC];
    /* 0xD0 */ s32 unk_D0;
    /* 0xD4 */ u8 pad_D4[0xC];
} Obj_0018A110;

void func_00189BF0();

void func_0020D070();

s32 *func_002112D0();

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001873A0", func_001873A0);

int func_00187940(void)
{
    if ((u32)D_0051A894[0] < 0x200) {
        D_0051A894[0]++;
        return 1;
    }
    return 0;
}

int func_00187970(s32 *arg0)
{
    if ((u32)D_0051A894[0] < 0x200) {
        *arg0 = D_0051A89C[0] + D_0051A894[0] * 0x24;
        return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001873A0", func_001879B0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001873A0", func_00187FA0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001873A0", func_001884A0);

void func_00188B50(s32 arg0, Obj_00188B50 *arg1, f32 arg2, f32 arg3)
{
    if (arg0 & 0x800) {
        if (arg2 < D_0051A628[0]) {
            arg1->unk_1C = D_0051A628[0];
        } else if (arg2 > D_0051A620[0]) {
            arg1->unk_1C = D_0051A620[0];
        } else {
            arg1->unk_1C = arg2;
        }
        if (arg3 < D_0051A618[0]) {
            arg1->unk_20 = D_0051A618[0];
        } else if (arg3 > D_0051A610[0]) {
            arg1->unk_20 = D_0051A610[0];
        } else {
            arg1->unk_20 = arg3;
        }
    } else {
        arg1->unk_1C = arg2;
        arg1->unk_20 = arg3;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001873A0", func_00188BD0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001873A0", func_00189120);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001873A0", func_00189810);

s32 func_00189BC0(s32 arg0, s32 arg1)
{
    return func_003115F8(D_0051A89C[0], D_0051A894[0], arg0, arg1);
}

void func_00189BE0(void)
{
    D_0051A894[0] = 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001873A0", func_00189BF0);

s32 *func_0018A100(s32 *p)
{
    return p - 1;
}

Obj_0018A110 *func_0018A110(s32 arg0, void *arg1, void *arg2)
{
    s32 *raw;
    Obj_0018A110 *obj;

    if (raw = func_002112D0(arg0, func_00189BF0, D_0051A9A0[0])) {
        memset(raw, 0, 0xE0);
        obj = (Obj_0018A110 *)func_0018A100(raw);
        obj->unk_4 = 0;
        obj->unk_C = 0;
        memcpy(obj->unk_20, arg1, 0x10);
        memcpy(obj->unk_30, arg2, 0x10);
        obj->unk_A4 = 1.0f;
        obj->unk_B0 = 1;
        obj->unk_B4 = 0x14;
        obj->unk_B8 = 1.0f;
        obj->unk_BC = -1;
        obj->unk_C0 = -1;
        func_0020D070(obj->unk_50);
        obj->unk_D0 = -1;
        return obj;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001873A0", func_0018A1F0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001873A0", func_0018A790);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001873A0", func_0018AD30);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001873A0", func_0018B050);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001873A0", func_0018B3D0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001873A0", func_0018B8C0);

// walks the list at +0x64 up to its end marker (1), handing each entry and then the
// object itself to the same two calls; the entries go to D_0051A920, the object to D_0051A8C8.
// The caller passes the object as the list's word, so it arrives as an s32.
void func_0018BDA0(s32 arg0)
{
    Obj_0018BDA0 *obj;
    Obj_0018BE30 *node;
    Obj_0018BDA0 *elem;

    obj = (Obj_0018BDA0 *)arg0;
    node = obj->unk_64;
    elem = (Obj_0018BDA0 *)node->unk_0;
    while (elem != (Obj_0018BDA0 *)1) {
        func_00179380(&elem->unk_4);
        func_0015D710(D_0051A920[0], elem);
        node = node->link_8;
        elem = (Obj_0018BDA0 *)node->unk_0;
    }
    func_00179380(&obj->unk_4);
    func_0015D710(D_0051A8C8[0], obj);
}

void func_0018BE30(s32 *arg0)
{
    Obj_0018BE30 *node;

    node = ((Obj_0018BE30 *)func_0018A100(arg0))->unk_C;
    while (node->unk_0 != 1) {
        func_0018BDA0(node->unk_0);
        node = node->link_8;
    }
    func_00210D60(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001873A0", func_0018BEA0);
