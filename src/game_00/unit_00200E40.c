#include "common.h"

#include "game_00/obj_0051FDE0.h"

extern f32 D_0051FE44;

extern int D_0051FE40;

typedef struct Obj_00200E40 {
    unsigned char pad[0x30];
    s32 unk_30;
} Obj_00200E40;

extern s32 D_0051FE10;

extern s32 D_0051FE24;

extern s32 D_0051FE28;

extern s32 D_0051FE2C;

extern s32 D_0051FE34;

extern s32 D_0051FE38;

extern s32 D_0051FE3C;

extern s32 D_0051FE00;

void func_002EA0B0(s32 arg0);

extern s32 D_0051FE30;

void * func_0020EC40(s32, s32);

void func_00178060(Node_00178060 *n);

extern s32 D_0051FE20;

typedef struct Obj_00201580 {
    /* 0x00 */ u8 unk_0;
    /* 0x01 */ u8 unk_1;
    /* 0x02 */ u8 unk_2;
} Obj_00201580;

void *func_00209AA0(void);

extern s32 D_0051FE14;

extern s32 D_0051FE18;

extern s32 D_0051FE1C;

void func_00200E40(Obj_00200E40 *p, s32 arg1)
{
    p->unk_30 = arg1;
}

void func_00200E50(int v)
{
    D_0051FDE0.unk_4 = v;
}

void func_00200E60(int v)
{
    if (v == 0) {
        D_0051FDE0.unk_0 = 0;
        D_0051FDE0.counter = 0;
        D_0051FDE0.unk_A = 0;
        D_0051FDE0.unk_C = 0;
        return;
    }
    D_0051FDE0.unk_0 = 0;
    D_0051FDE0.unk_4 = -1;
    D_0051FDE0.counter = 0;
    D_0051FDE0.unk_A = v;
    D_0051FDE0.unk_C = func_0020EC40(D_0051FDE0.unk_A, 0x48);
    func_00178060(&D_0051FDE0.unk_10);
}

void func_00200EF0(void)
{
    if (D_0051FE00 == 0) {
        return;
    }
    func_002EA0B0(D_0051FE00);
    D_0051FE00 = 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00200E40", func_00200F30);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00200E40", func_002012B0);

int func_002013F0(void)
{
    return (D_0051FE10 & 0x4) != 0;
}

void func_00201410(s32 arg0, s32 arg1)
{
    if (D_0051FE10 & 0x40) {
        return;
    }
    D_0051FE10 |= 0x20;
    D_0051FE34 = arg0;
    D_0051FE38 = arg1;
    D_0051FE3C = 0;
}

void func_00201450(s32 arg0, s32 arg1)
{
    D_0051FE10 |= 0x40;
    D_0051FE34 = arg0;
    D_0051FE38 = arg1;
    D_0051FE3C = 0;
}

void func_00201480(f32 fparg0)
{
    D_0051FE44 = fparg0;
}

void func_00201490(int v)
{
    D_0051FE40 = v;
}

void func_002014A0(s32 arg0, s32 arg1)
{
    if (D_0051FE10 & 3) {
        return;
    }
    D_0051FE10 |= 8;
    D_0051FE24 = arg0;
    D_0051FE28 = arg1;
    D_0051FE2C = 0;
}

void func_002014E0(int v)
{
    D_0051FE30 = v & 0xFFFFFF;
}

void func_00201500(void)
{
    D_0051FE10 &= ~0x2B;
}

void func_00201520(int v)
{
    D_0051FE10 &= ~0x10;
    D_0051FE20 = v & 0xFFFFFF;
}

int func_00201550(int v)
{
    if (v > 0)
        D_0051FE10 |= v;
    return D_0051FE10;
}

void func_00201580(s32 arg0, s32 arg1)
{
    Obj_00201580 *obj;
    s32 flags;

    flags = (D_0051FE10 & ~0x2B) | 2;
    D_0051FE10 = flags;
    if (flags & 0x10) {
        obj = func_00209AA0();
        D_0051FE20 = (obj->unk_2 << 0x10) | (obj->unk_0 | (obj->unk_1 << 8));
    }
    D_0051FE14 = arg0;
    D_0051FE18 = arg1;
    D_0051FE1C = 0;
}
