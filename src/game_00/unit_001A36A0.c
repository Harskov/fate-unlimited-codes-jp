#include "common.h"
#include "game_00/tbl_0051D890.h"

typedef struct Obj {
    unsigned char unk_0[0x1DC];
    /* 0x1DC */ int unk_1DC;
    unsigned char unk_1E0[0x50];
    /* 0x230 */ int unk_230;
    unsigned char unk_234[0x2220];
    /* 0x2454 */ int unk_2454;
} Obj;

extern int D_00531C58[];

void func_001A5130();

void func_001A3890();

int func_001A36A0(int arg0, int arg1)
{
    return arg0 * 10000 + arg1 * 1000;
}

int func_001A36D0(int arg0, int arg1)
{
    if (arg1 == 0)
        return 50000;
    return (arg0 - arg1) * 1000;
}

int func_001A3700(int arg0, int arg1)
{
    return arg0 * 10000 + arg1 * 1000;
}

int func_001A3730(int i)
{
    return i * 300;
}

int func_001A3750(int arg0)
{
    int r;

    r = (D_00531C58[0] * 99 - arg0) * 500;
    if (r < 0)
        r = 0;
    return r;
}

void func_001A3790(int i)
{
    Rec0051D890 *r = &D_0051D890.unk_0[i];

    r[10].counter = 0;
}

void func_001A37B0(int i, int v)
{
    Rec0051D890 *r = &D_0051D890.unk_0[i];

    r[10].counter = v;
}

void func_001A37D0(int i)
{
    Rec0051D890 *r = &D_0051D890.unk_0[i];

    r[10].counter++;
}

void func_001A3800(int i, int v)
{
    Rec0051D890 *r = &D_0051D890.unk_0[i];

    r[9].unk_10 = v;
}

void func_001A3820(int i)
{
    Rec0051D890 *r = &D_0051D890.unk_0[i];

    r[9].unk_10 = 0;
}

void func_001A3840(Obj *o)
{
    int n = o->unk_2454;

    if (n >= 2) {
        func_001A3890(o, n * 100, 1, 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001A36A0", func_001A3890);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001A36A0", func_001A39D0);

int func_001A3A80(Obj *o, unsigned short mask)
{
    return o->unk_230 & mask;
}

void func_001A3A90(Obj *o)
{
    func_001A5130(o, 5);
    o->unk_1DC &= ~0x3000;
}
