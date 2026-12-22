#include "common.h"

typedef struct Sub_001C5380 {
    u8 unk_0[0x24];
    s32 unk_24;
} Sub_001C5380;

typedef struct Obj_001C5380 {
    u8 unk_0[0x2448];
    Sub_001C5380 *unk_2448;
    struct Sub_001C5630 *unk_244C;
} Obj_001C5380;

s32 func_001C4B60();

#include "game_00/func_001C4C30.h"

s32 func_001C4BA0();

typedef struct Elem_001C5630 {
    f32 unk_0;
    u8 unk_4[0x14];
} Elem_001C5630;

typedef struct Sub_001C5630 {
    u8 unk_0[0x4C];
    Elem_001C5630 unk_4C[1];
} Sub_001C5630;

typedef struct Elem_001C5880 {
    f32 unk_0;
    u8 unk_4[0x14];
} Elem_001C5880;

typedef struct Sub_001C5880 {
    u8 unk_0[0x14];
    Elem_001C5880 unk_14[1];
} Sub_001C5880;

typedef struct Obj_001C5880 {
    u8 unk_0[0x2450];
    Sub_001C5880 *unk_2450;
} Obj_001C5880;

typedef struct Elem_001C57E0 {
    s32 unk_0;
    u8 unk_4[0x14];
} Elem_001C57E0;

typedef struct Sub_001C57E0 {
    u8 unk_0[4];
    Elem_001C57E0 unk_4[1];
} Sub_001C57E0;

typedef struct Obj_001C57E0 {
    u8 unk_0[0x2450];
    Sub_001C57E0 *unk_2450;
} Obj_001C57E0;

typedef struct Elem_001C5830 {
    s32 unk_0;
    u8 unk_4[0x14];
} Elem_001C5830;

typedef struct Sub_001C5830 {
    Elem_001C5830 unk_0[1];
} Sub_001C5830;

typedef struct Obj_001C5830 {
    u8 unk_0[0x2450];
    Sub_001C5830 *unk_2450;
} Obj_001C5830;

typedef struct Elem_001C58D0 {
    s32 unk_0;
    u8 unk_4[0x14];
} Elem_001C58D0;

typedef struct Sub_001C58D0 {
    u8 unk_0[0xC];
    Elem_001C58D0 unk_C[1];
} Sub_001C58D0;

typedef struct Obj_001C58D0 {
    u8 unk_0[0x2450];
    Sub_001C58D0 *unk_2450;
} Obj_001C58D0;

typedef struct Elem_001C5920 {
    s32 unk_0;
    u8 unk_4[0x14];
} Elem_001C5920;

typedef struct Sub_001C5920 {
    u8 unk_0[0x10];
    Elem_001C5920 unk_10[1];
} Sub_001C5920;

typedef struct Obj_001C5920 {
    u8 unk_0[0x2450];
    Sub_001C5920 *unk_2450;
} Obj_001C5920;

typedef struct Obj_001C5520 {
    u8 unk_0[0x3C];
    s32 unk_3C;
} Obj_001C5520;

s32 func_001AF760();

s32 func_0020CE90();

f32 func_0016E8F0();

typedef struct Obj_001C53A0 {
    u8 unk_0[0x460];
    f32 unk_460;
} Obj_001C53A0;

typedef struct Sub_001C5970 {
    u8 unk_0[0xC10];
    s32 unk_C10;
    f32 unk_C14;
    u8 unk_C18[0x10];
    s32 unk_C28;
    f32 unk_C2C;
    u8 unk_C30[0x160];
    s32 unk_D90;
    f32 unk_D94;
    u8 unk_D98[0x10];
    s32 unk_DA8;
    f32 unk_DAC;
} Sub_001C5970;

typedef struct Obj_001C5970 {
    u8 unk_0[0x53C];
    s32 unk_53C;
    u8 unk_540[0x6D4];
    f32 unk_C14;
    u8 unk_C18[0x1838];
    Sub_001C5970 *unk_2450;
} Obj_001C5970;

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C5030", func_001C5030);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C5030", func_001C51C0);

void func_001C5360(Obj_001C5380 *arg0, s32 arg1)
{
    Sub_001C5380 *s = arg0->unk_2448;
    if (s != 0) {
        s->unk_24 = s->unk_24 | arg1;
    }
}

void func_001C5380(Obj_001C5380 *arg0, s32 arg1)
{
    Sub_001C5380 *s = arg0->unk_2448;
    s->unk_24 = s->unk_24 & ~arg1;
}

void func_001C53A0(Obj_001C53A0 *arg0, f32 *arg1, s32 arg2)
{
    s32 r = func_001C4BA0(arg1, &arg0->unk_460);
    func_001C4C30(arg0, r, arg2);
}

void func_001C53F0(s32 arg0, s32 arg1, s32 arg2)
{
    s32 r = func_001C4BA0(arg0 + 0x460, arg1);
    func_001C4C30((void *)arg0, r, arg2);
}

void func_001C5440(s32 arg0, s32 arg1, s32 arg2)
{
    s32 r;

    r = func_001C4B60(arg1, arg0);
    func_001C4C30((void *)arg0, r, arg2);
}

void func_001C5490(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 r;

    r = func_001C4B60(arg0, arg1);
    func_001C4C30((void *)arg0, arg2 + r, arg3);
}

void func_001C54E0(s32 arg0, s32 arg1, s32 arg2)
{
    s32 r;

    r = func_001C4B60(arg0, arg1);
    func_001C4C30((void *)arg0, r, arg2);
}

f32 func_001C5520(Obj_001C5520 *arg0, Obj_001C5520 *arg1)
{
    s32 first;
    s32 second;

    first = func_001AF760(arg0->unk_3C, 0);
    second = func_001AF760(arg1->unk_3C, 0);
    if (arg1 == 0)
        return 0.0f;
    return func_0016E8F0(func_0020CE90(first), func_0020CE90(second));
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C5030", func_001C55A0);

f32 func_001C5630(Obj_001C5380 *arg0, s32 *arg1)
{
    Sub_001C5630 *t;
    f32 r;

    if (arg1 != 0) {
        t = arg0->unk_244C;
        if (t != 0) {
            r = t->unk_4C[*arg1].unk_0;
        } else {
            r = 0.0f;
        }
        return r;
    }
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C5030", func_001C5680);

s32 func_001C57E0(Obj_001C57E0 *arg0, s32 arg1)
{
    Sub_001C57E0 *t;

    if (arg0 != 0) {
        t = arg0->unk_2450;
        if (t != 0 && arg1 >= 0x80 && arg1 < 0xB0) {
            return t->unk_4[arg1 - 0x80].unk_0;
        }
    }
    return 0;
}

s32 func_001C5830(Obj_001C5830 *arg0, s32 arg1)
{
    Sub_001C5830 *t;

    if (arg0 != 0) {
        t = arg0->unk_2450;
        if (t != 0 && arg1 >= 0x80 && arg1 < 0xB0) {
            return t->unk_0[arg1 - 0x80].unk_0;
        }
    }
    return 0;
}

f32 func_001C5880(Obj_001C5880 *arg0, s32 arg1)
{
    Sub_001C5880 *t;

    if (arg0 != 0) {
        t = arg0->unk_2450;
        if (t != 0 && arg1 >= 0x80 && arg1 < 0xB0) {
            return t->unk_14[arg1 - 0x80].unk_0;
        }
    }
    return 0.0f;
}

s32 func_001C58D0(Obj_001C58D0 *arg0, s32 arg1)
{
    Sub_001C58D0 *t;

    if (arg0 != 0) {
        t = arg0->unk_2450;
        if (t != 0 && arg1 >= 0x80 && arg1 < 0xB0) {
            return t->unk_C[arg1 - 0x80].unk_0;
        }
    }
    return 0;
}

s32 func_001C5920(Obj_001C5920 *arg0, s32 arg1)
{
    Sub_001C5920 *t;

    if (arg0 != 0) {
        t = arg0->unk_2450;
        if (t != 0 && arg1 >= 0x80 && arg1 < 0xB0) {
            return t->unk_10[arg1 - 0x80].unk_0;
        }
    }
    return 0;
}

// Checks four entries of arg0's table in turn and returns 0, 2, 1 or 3 for the first one
// whose integer is below arg1's truncated value less one and whose float exceeds
// func_001C5630's result less 0.2; returns -1 when no entry passes or an input is missing.
s32 func_001C5970(Obj_001C5970 *arg0, Obj_001C5970 *arg1)
{
    Sub_001C5970 *t;
    s32 v;
    s32 n;
    f32 f;

    if (arg1 == 0)
        return -1;
    if (arg0 != 0 && arg1 != 0 && arg0->unk_2450 != 0 && arg1->unk_2450 != 0) {
        v = arg1->unk_53C;
        if (v >= 0x80 && v < 0xB0) {
            n = (s32)arg1->unk_C14;
            if (n <= 0)
                return -1;
            f = func_001C5630((Obj_001C5380 *)arg0, (s32 *)arg1);
            t = arg0->unk_2450;
            if (t->unk_C10 < n - 1 && t->unk_C14 > f - 0.2f)
                return 0;
            if (t->unk_C28 < n - 1 && t->unk_C2C > f - 0.2f)
                return 2;
            if (t->unk_D90 < n - 1 && t->unk_D94 > f - 0.2f)
                return 1;
            if (t->unk_DA8 < n - 1 && t->unk_DAC > f - 0.2f)
                return 3;
        }
    }
    return -1;
}
