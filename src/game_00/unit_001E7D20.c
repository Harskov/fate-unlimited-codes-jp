#include "common.h"

void func_001E8F10(s32 arg0, s32 arg1);

extern s32 D_0051F338[];

extern s32 D_0051F340[];

extern s32 D_0051F344[];

extern s32 D_0051F348[];

extern s32 D_0051F34C[];

s32 func_001F1520();

s32 func_001E7590();

s32 func_002B20D8();

typedef struct Obj_001E83E0 {
    u8 unk_0[0x60];
    s16 *unk_60;
} Obj_001E83E0;

typedef struct Sub_001E8DB0 {
    u8 unk_0[0x3C];
    s32 unk_3C;
} Sub_001E8DB0;

typedef struct Obj_001E8DB0 {
    u8 unk_0[0xB0];
    Sub_001E8DB0 *unk_B0;
} Obj_001E8DB0;

extern Obj_001E8DB0 *D_0051D8B4[];

typedef struct Obj_001E8DE0 {
    u8 unk_0[4];
    s32 unk_4;
    u8 unk_8[4];
    s32 unk_C[8];
} Obj_001E8DE0;

s32 func_001E8AF0(s32 *arg0, s32 arg1, s32 arg2);

void func_00202010(s32);

void func_00201E40(s32);

extern void (*D_0052C158[])(s32, s32);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7D20", func_001E7D20);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7D20", func_001E7DF0);

void func_001E7EC0(s32 *arg0)
{
    s32 flags = arg0[0];
    s32 target = arg0[14];

    if ((flags & 0x400003) == 0 && target != 0) {
        func_001E8AF0(arg0, target, 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7D20", func_001E7F00);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7D20", func_001E7FA0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7D20", func_001E8150);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7D20", func_001E8270);

s32 func_001E83E0(Obj_001E83E0 *arg0)
{
    s16 *p = arg0->unk_60;

    if (p != 0) {
        return *p;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7D20", func_001E8400);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7D20", func_001E8580);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7D20", func_001E8700);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7D20", func_001E8870);

s32 func_001E8AF0(s32 *arg0, s32 arg1, s32 arg2)
{
    s32 flags = *arg0;
    s32 ret;

    if (flags & 0x40000000) {
        if (flags & 0x80000000) {
            if (arg2 != 0) {
                ret = func_001E7590(arg1, 2);
            } else {
                ret = func_001E7590(arg1, 1);
            }
        } else {
            ret = func_001E7590(arg1, 0);
        }
    } else {
        ret = func_002B20D8(arg1);
    }
    return ret;
}

// stores one result into five globals, the last one first
void func_001E8B70(s32 arg0)
{
    s32 v = func_001F1520();

    D_0051F34C[0] = v;
    D_0051F348[0] = v;
    D_0051F344[0] = v;
    D_0051F340[0] = v;
    D_0051F338[0] = v;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7D20", func_001E8BC0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7D20", func_001E8C60);

s32 func_001E8DB0(void)
{
    Obj_001E8DB0 *o = D_0051D8B4[0];

    if (o != 0) {
        Sub_001E8DB0 *s = o->unk_B0;

        if (s != 0) {
            return s->unk_3C;
        }
    }
    return 0;
}

s32 func_001E8DE0(s32 arg0, Obj_001E8DE0 *arg1)
{
    if (arg1->unk_4 < 8) {
        arg1->unk_C[arg1->unk_4] = arg0;
        arg1->unk_4 = arg1->unk_4 + 1;
    }
    return arg0;
}

void func_001E8E20(s32 *arg0, s32 arg1)
{
    if (arg1 != 0) {
        D_0052C158[0](0xE, 1);
    }
    if (!(*arg0 & 0x8)) {
        func_00202010(1);
        func_00201E40(1);
    }
    if (*arg0 & 0x01000000) {
        func_00202010(2);
        func_00201E40(1);
    }
    if (*arg0 & 0x200) {
        D_0052C158[0](0x14, 1);
    } else {
        D_0052C158[0](0x14, 2);
    }
}

void func_001E8F00(s32 arg0)
{
    func_001E8F10(arg0, 0);
}
