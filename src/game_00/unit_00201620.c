#include "common.h"
#include "game_01/unit_00302130.h"
#include "game_01/unit_00302178.h"

extern s32 D_00522D30[];

extern s32 D_00522D34[];

typedef struct Obj_002024C0 {
    u8 pad[0x10];
    s32 unk_10;
} Obj_002024C0;

void func_002024D0(s32, s32, void *);

extern void func_002E03D0();

typedef struct Obj_00202470 {
    u8 unk_0[2];
    /* 0x02 */ u8 flags;
    u8 unk_3[0x15];
    s32 unk_18;
} Obj_00202470;

extern void func_00265A40(s32, s32, void (*)(s32, s32, void *), void *);

f32 func_00185FF0(f32);

f32 func_00186000(f32);

extern f32 D_0051FE50[];

extern f32 D_0051FE54[];

extern f32 D_0051FE90[];

extern f32 D_0051FE94[];

extern f32 D_0051FED0[];

extern f32 D_0051FED4[];

extern f32 D_0051FF10[];

extern f32 D_0051FF14[];

s32 func_00202120(void);

s32 func_00202130(void);

typedef struct Obj_00201620 {
    /* 0x00 */ u8 unk_0;
    /* 0x01 */ u8 unk_1;
    /* 0x02 */ u8 unk_2;
} Obj_00201620;

void *func_00209AA0(void);

extern s32 D_0051FE10[];

extern s32 D_0051FE14[];

extern s32 D_0051FE18[];

extern s32 D_0051FE1C[];

extern s32 D_0051FE20[];

void func_00201620(s32 arg0, s32 arg1)
{
    Obj_00201620 *obj;
    s32 flags;

    flags = (D_0051FE10[0] & ~0x2B) | 1;
    D_0051FE10[0] = flags;
    if (flags & 0x10) {
        obj = func_00209AA0();
        D_0051FE20[0] = (obj->unk_2 << 0x10) | (obj->unk_0 | (obj->unk_1 << 8));
    }
    D_0051FE14[0] = arg0;
    D_0051FE18[0] = arg1;
    D_0051FE1C[0] = 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00201620", func_002016C0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00201620", func_00201A30);

void func_00201E10(s32 arg0)
{
    func_00302160(arg0);
    func_00302178(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00201620", func_00201E40);

void func_00201F90(s32 arg0, s32 arg1)
{
    s64 v;

    switch (arg0) {
    case 1:
        v = (arg1 << 24) | 0x64;
        break;
    case 2:
        v = (arg1 << 24) | 0x68;
        break;
    case 3:
        v = (arg1 << 24) | 0x62;
        break;
    case 4:
        v = (arg1 << 24) | 0x6;
        break;
    default:
        v = 0x24;
        break;
    }
    func_002F7E20(2, v);
}

void func_00202010(s32 arg0)
{
    s32 v;

    switch (arg0) {
    case 1:
        v = 0x44;
        break;
    case 2:
        v = 0x48;
        break;
    case 3:
        v = 0x42;
        break;
    case 4:
        v = 0x6;
        break;
    default:
        v = 0x24;
        break;
    }
    func_002F7E20(2, v);
}

int func_00202050(void)
{
    return 0;
}

void func_00202060(void)
{
    D_0051FE50[0] = func_00186000(0.0f);
    D_0051FE54[0] = func_00185FF0(0.0f);
    D_0051FE90[0] = func_00186000(0.0f);
    D_0051FE94[0] = func_00185FF0(func_00202130());
    D_0051FED0[0] = func_00186000(func_00202120());
    D_0051FED4[0] = func_00185FF0(0.0f);
    D_0051FF10[0] = func_00186000(func_00202120());
    D_0051FF14[0] = func_00185FF0(func_00202130());
}

s32 func_00202120(void)
{
    return D_00522D30[0];
}

s32 func_00202130(void)
{
    return D_00522D34[0];
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00201620", func_00202140);

Obj_00202470 *func_00202470(s32 arg0, s32 arg1, Obj_00202470 *arg2, s32 *arg3)
{
    if (!(arg2->flags & 4)) {
        return arg2;
    }
    func_00265A40(arg2->unk_18, *arg3, func_002024D0, arg3 + 4);
    return arg2;
}

void func_002024C0(s32 arg0, s32 arg1, s32 arg2, Obj_002024C0 *arg3)
{
    func_002024D0(arg0, arg2, &arg3->unk_10);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00201620", func_002024D0);

void func_00202860(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    func_002E03D0(arg0, arg2, arg3, arg1);
}
