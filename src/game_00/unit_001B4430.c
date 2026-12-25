#include "common.h"
#include "libc.h"

s32 func_001B5800();

typedef struct Obj_0051D740 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
} Obj_0051D740;

extern Obj_0051D740 D_0051D740;

void func_001B5DC0();

s32 func_001B5800(s32 arg0, s32 arg1);

s32 *func_001FF000();

void func_001795F0();

typedef struct Obj_001B6030 {
    u8 pad_0[4];
    /* 0x04 */ u8 unk_4[0x10];
    /* 0x14 */ s32 unk_14;
    u8 pad_18[8];
    /* 0x20 */ f32 unk_20[4][4];
    u8 pad_60[4];
    /* 0x64 */ s32 unk_64[3];
} Obj_001B6030;

extern s32 D_0051D738[];

void *func_00177B00(s32 arg0);

void func_00178060(s32 *arg0);

void func_0020D070(f32 (*arg0)[4]);

typedef struct Sub_001B5F40 {
    /* 0x00 */ void *unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ void *unk_8;
} Sub_001B5F40;

typedef struct Obj_001B5F40 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ u8 unk_4[0xc];
    /* 0x10 */ s32 flags;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ u8 unk_18[0x48];
    /* 0x60 */ s32 unk_60;
    /* 0x64 */ u8 unk_64[8];
    /* 0x6C */ struct Sub_001B5F40 *unk_6C;
} Obj_001B5F40;

void func_00177580(void **, void **);

void func_0020F230(void *, s32);

void func_00179380(void *);

void func_001B4240(void *);

extern s32 D_0051D730[];

extern s32 D_00522DB0[];

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B4430", func_001B4430);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B4430", func_001B49E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B4430", func_001B4A80);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B4430", func_001B4B30);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B4430", func_001B4C10);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B4430", func_001B5210);

s32 func_001B57E0(s32 arg0, s32 *arg1, s32 arg2)
{
    *arg1 += arg2;
    return func_001B5800(arg0, arg2);
}

s32 func_001B5800(s32 arg0, s32 arg1)
{
    return arg0 + arg1;
}

s32 func_001B5810(s32 arg0, void *arg1, s32 arg2, s32 *arg3)
{
    memcpy(arg1, (void *)arg0, arg2);
    return func_001B57E0(arg0, arg3, arg2);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B4430", func_001B5870);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B4430", func_001B5CE0);

void func_001B5DC0(s32 arg0, Obj_0051D740 *arg1)
{
    func_001795F0(arg0, arg0 + 4, arg1);
}

s32 func_001B5DD0(s32 arg0)
{
    s32 *p;

    p = func_001FF000(arg0, 0x800);
    if (p != 0)
        return p[14];
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B4430", func_001B5E00);

void func_001B5F00(Obj_0051D740 *arg0)
{
    *arg0 = D_0051D740;
}

void func_001B5F30(s32 arg0)
{
    func_001B5DC0(arg0, &D_0051D740);
}

void func_001B5F40(Obj_001B5F40 *arg0)
{
    Sub_001B5F40 *p;
    void **q;

    if (arg0 == 0) {
        return;
    }
    if (arg0->flags & 6) {
        p = arg0->unk_6C;
        for (q = p->unk_0; q != (void **)1; q = p->unk_0) {
            func_00177580((void **)D_0051D730[0], q);
            p = p->unk_8;
        }
    } else {
        if ((arg0->flags & 0x80000000) && arg0->unk_60 != 0) {
            func_0020F230(D_00522DB0, arg0->unk_60);
            arg0->unk_60 = 0;
        }
        arg0->unk_60 = 0;
    }
    func_00179380(arg0->unk_4);
    if (arg0->unk_14 != -1) {
        func_001B4240(arg0);
    }
    func_00177580((void **)D_0051D738[0], (void *)arg0);
}

Obj_001B6030 *func_001B6030(s32 arg0)
{
    Obj_001B6030 *obj;

    obj = func_00177B00(D_0051D738[0]);
    if (obj == 0)
        return 0;
    memset(obj->unk_4, 0, sizeof(Obj_001B6030) - 4);
    func_00178060(obj->unk_64);
    obj->unk_14 = -1;
    func_0020D070(obj->unk_20);
    return obj;
}
