#include "common.h"

extern int D_003D75C8[];

extern void func_001F3850();

typedef struct Obj_001F3830 {
    /* 0x000 */ u32 unk_0;
    u8 pad_4[0x34];
    /* 0x038 */ s32 unk_38;
    u8 pad_3C[0x1C];
    /* 0x058 */ s32 unk_58;
    u8 pad_5C[0x12C];
    /* 0x188 */ s32 unk_188;
    /* 0x18C */ s32 unk_18C;
    /* 0x190 */ s32 unk_190;
    /* 0x194 */ f32 unk_194;
} Obj_001F3830;

extern void func_002B1E28(s32, void (*)(), void *);

typedef struct Obj_001F42D0 {
    u8 unk_0[4];
    s32 unk_4;
} Obj_001F42D0;

int func_001F4300(int arg0, int *arg1);

extern void func_002E6908();

extern int D_0052479C[];

extern void func_002C42A0();

extern void func_002C4200();

int func_002683F0(int arg0);

extern s32 D_00501620[];

typedef struct Sub_001F39D0 {
    u32 unk_0;
    s32 unk_4;
    Obj_001F3830 *unk_8;
    s32 unk_C;
} Sub_001F39D0;

typedef struct Sub_002047F0 {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2;
    u8 unk_3;
} Sub_002047F0;

void func_001F3B60();

s32 func_002047E0(Obj_001F3830 *);

Sub_002047F0 *func_002047F0(void);

s32 func_00204A80(s32);

s32 func_002A6FA8(void);

void func_002A7168(s32, f32);

void func_002A71D8(s32, Sub_002047F0);

void func_002A7200(s32, s32 *);

void func_002A7240(s32, f32);

s32 func_002A7BD8(void);

void func_002A7CB8(s32, s32);

void func_002A7CF8(s32, s32);

typedef struct Elem_001F48C0 {
    u8 pad_0[4];
    /* 0x04 */ s32 unk_4;
} Elem_001F48C0;

typedef struct Sub_001F48C0 {
    u8 pad_0[4];
    /* 0x04 */ Elem_001F48C0 *unk_4;
} Sub_001F48C0;

typedef struct Obj_001F48C0 {
    u8 pad_0[0x38];
    /* 0x38 */ Sub_001F48C0 *unk_38;
} Obj_001F48C0;

extern s32 func_002E6978(Elem_001F48C0 *);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F3630", func_001F3630);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F3630", func_001F36E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F3630", func_001F37D0);

void func_001F3830(Obj_001F3830 *arg0)
{
    func_002B1E28(arg0->unk_38, func_001F3850, 0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F3630", func_001F3850);

/* sets the flag bits under 0x8000E000 from arg1; with bit 31 set the unk_190/unk_188
   handles are created first when missing, then func_001F3B60 runs over unk_38 */
void func_001F39D0(Obj_001F3830 *arg0, u32 arg1)
{
    Sub_001F39D0 args;

    if (arg0 == 0 || arg0->unk_38 == 0 || (arg1 & 0x8000E000) == 0 || D_003D75C8[0] == 0)
        return;

    arg0->unk_0 &= ~0x8000E000;
    arg0->unk_0 |= arg1;
    args.unk_0 = arg0->unk_0 & 0x8000E000;
    args.unk_4 = 0;
    args.unk_8 = arg0;
    if (arg0->unk_58 != 0)
        args.unk_C = arg0->unk_58;
    else
        args.unk_C = 0;

    if (arg1 & 0x80000000) {
        if (func_002047E0(arg0) == 0) {
            arg0->unk_0 &= ~0x80000000;
            return;
        }
        if (arg0->unk_190 == 0) {
            arg0->unk_190 = func_002A7BD8();
            if (arg0->unk_190 != 0) {
                func_002A7CB8(arg0->unk_190, 1);
                func_002A7CF8(arg0->unk_190, func_00204A80(0));
            }
            arg0->unk_188 = func_002A6FA8();
            func_002A71D8(arg0->unk_188, *func_002047F0());
            func_002A7200(arg0->unk_188, D_00501620);
            func_002A7240(arg0->unk_188, 0.1f);
            func_002A7168(arg0->unk_188, arg0->unk_194);
            arg0->unk_18C = 0;
        }
    }
    func_002B1E28(arg0->unk_38, func_001F3B60, &args);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F3630", func_001F3B60);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F3630", func_001F3C70);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F3630", func_001F4070);

void func_001F4150(int v)
{
    D_003D75C8[0] = v;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F3630", func_001F4160);

int func_001F42D0(Obj_001F42D0 *arg0)
{
    int result;

    result = 0;
    func_002E6908(arg0->unk_4, func_001F4300, &result);
    return result;
}

int func_001F4300(int arg0, int *arg1)
{
    int err;

    err = func_002683F0(arg0);
    if (err != 0) {
        *arg1 = err;
        return 0;
    }
    func_002E6908(arg0, func_001F4300, arg1);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F3630", func_001F4360);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F3630", func_001F47B0);

int func_001F4870(int arg0, int arg1)
{
    func_002C42A0(D_0052479C[0], arg0);
    func_002C4200(arg1, arg0);
    return arg0;
}

// Follows the pointers at +0x38 and +0x4 and calls func_002E6978 on the element when the element's word at +0x4 is set.
// Returns 0 when a pointer in the chain is null or the word is clear.
s32 func_001F48C0(Obj_001F48C0 *arg0)
{
    Sub_001F48C0 *sub;
    Elem_001F48C0 *elem;

    sub = arg0->unk_38;
    if (sub == 0)
        return 0;
    elem = sub->unk_4;
    if (elem == 0)
        return 0;
    if (elem->unk_4 != 0)
        return func_002E6978(elem);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F3630", func_001F4900);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F3630", func_001F49E0);
