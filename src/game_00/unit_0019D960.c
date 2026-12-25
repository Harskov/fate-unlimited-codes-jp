#include "common.h"

typedef struct Obj {
    unsigned char pad[0x1E8];
    /* 0x1E8 */ unsigned int flags_1E8;
    /* 0x1EC */ unsigned int flags_1EC;
    unsigned int unk1F0;
} Obj;

typedef struct Sub {
    /* 0x0000 */ unsigned char pad[0xC];
    /* 0x000C */ int unkC;
    /* 0x0010 */ u8 unk_10[0x24C0];
    /* 0x24D0 */ u32 unk_24D0;
} Sub;

typedef struct Obj_0019DCC0 {
    /* 0x0000 */ u8 pad[0x1DC];
    /* 0x01DC */ s32 unk_1DC;
    /* 0x01E0 */ u8 unk_1E0[0x4C];
    /* 0x022C */ struct Sub_0019DCF0 *unk_22C;
    /* 0x0230 */ u8 unk_230[0x22E0];
    /* 0x2510 */ Sub *unk2510;
} Obj_0019DCC0;

typedef struct Sub_0019DAF0 {
    unsigned char unk_0[0x24];
    /* 0x24 */ s32 unk_24[3];
    /* 0x30 */ s32 unk_30[3];
    /* 0x3C */ s32 unk_3C[3];
    /* 0x48 */ s32 unk_48[2];
    /* 0x50 */ s32 unk_50[2];
    /* 0x58 */ s32 unk_58[2];
    unsigned char unk_60[0x8];
    s32 unk_68[3];
} Sub_0019DAF0;

typedef struct Elem_0019DAF0 {
    unsigned char unk_0[0x18];
    Sub_0019DAF0 *unk_18;
} Elem_0019DAF0;

typedef struct Obj_0019DAF0 {
    unsigned char unk_0[0x1DC];
    /* 0x1DC */ u32 flags;
    unsigned char unk_1E0[0x8];
    /* 0x1E8 */ u32 unk_1E8;
    unsigned char unk_1EC[0x40];
    Elem_0019DAF0 *unk_22C;
} Obj_0019DAF0;

extern s32 D_0051D9B8[];

void func_00358030(Obj_0019DAF0 *, s32, s32, s32);

typedef struct Obj_0019E200 {
    /* 0x0000 */ u8 unk_0[0x1E0];
    /* 0x01E0 */ s32 unk_1E0;
    /* 0x01E4 */ u32 unk_1E4;
    /* 0x01E8 */ u32 unk_1E8;
    /* 0x01EC */ u32 unk_1EC;
    /* 0x01F0 */ u32 unk_1F0;
    /* 0x01F4 */ u32 unk_1F4;
    /* 0x01F8 */ unsigned char pad_1F8[0x12B8];
    /* 0x14B0 */ f32 unk_14B0;
    /* 0x14B4 */ f32 unk_14B4;
    /* 0x14B8 */ unsigned char pad_14B8[0xF9C];
    /* 0x2454 */ s32 unk_2454;
    /* 0x2458 */ s32 unk_2458;
    /* 0x245C */ s32 unk_245C;
    /* 0x2460 */ s32 unk_2460;
    /* 0x2464 */ s32 unk_2464;
    /* 0x2468 */ s32 unk_2468;
    /* 0x246C */ s32 unk_246C;
    /* 0x2470 */ s32 unk_2470;
    /* 0x2474 */ s32 unk_2474;
    /* 0x2478 */ s32 unk_2478;
    /* 0x247C */ s32 unk_247C;
    /* 0x2480 */ u8 unk_2480[0x88];
    /* 0x2508 */ struct Obj_0019E200 *unk_2508;
} Obj_0019E200;

void func_001A3890(Obj_0019E200 *, s32, s32, s32);

s32 func_0020E850(s32, s32);

typedef struct Obj_0019DCF0 {
    /* 0x00 */ u8 unk_0[0x60];
    /* 0x60 */ s32 unk_60;
    /* 0x64 */ s32 unk_64;
} Obj_0019DCF0;

typedef struct Sub_0019DCF0 {
    /* 0x00 */ u8 unk_0[0x18];
    /* 0x18 */ struct Obj_0019DCF0 *unk_18;
} Sub_0019DCF0;

extern s32 D_0051D8BC[];

typedef struct Obj_0019DA50 {
    /* 0x0000 */ u8 unk_0[0x1E8];
    /* 0x01E8 */ s32 unk_1E8;
    /* 0x01EC */ u8 unk_1EC[0x228C];
    /* 0x2478 */ s32 unk_2478;
    /* 0x247C */ u8 unk_247C[0x4C];
    /* 0x24C8 */ s32 unk_24C8;
    /* 0x24CC */ s32 unk_24CC;
} Obj_0019DA50;

u32 func_00333630(void *, u32);

s32 func_0019E000(void *);

typedef struct Obj_0019E3C0 {
    /* 0x0000 */ u8 unk_0[0x1E0];
    /* 0x01E0 */ s32 unk_1E0;
    /* 0x01E4 */ u8 unk_1E4[0xC];
    /* 0x01F0 */ s32 unk_1F0;
    /* 0x01F4 */ u8 unk_1F4[0x228C];
    /* 0x2480 */ s32 unk_2480;
    /* 0x2484 */ u8 unk_2484[0x24];
    /* 0x24A8 */ s32 unk_24A8;
    /* 0x24AC */ u8 unk_24AC[0xC];
    /* 0x24B8 */ s32 unk_24B8;
    /* 0x24BC */ s32 unk_24BC;
    /* 0x24C0 */ s32 unk_24C0;
    /* 0x24C4 */ s32 unk_24C4;
    /* 0x24C8 */ s32 unk_24C8;
    /* 0x24CC */ s32 unk_24CC;
    /* 0x24D0 */ u8 unk_24D0[8];
    /* 0x24D8 */ s32 unk_24D8;
} Obj_0019E3C0;

s32 func_0020E5F0(s32, s32, s32, s32);

s32 func_0019A9A0(void *);

void func_00359590(void *);

extern s32 D_0051E444[];

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019D960", func_0019D960);

void func_0019DA00(Obj *arg0)
{
    if ((arg0->flags_1EC & 0x02000000) || (arg0->flags_1E8 & 0x200000)) {
        arg0->unk1F0 |= 0x20;
    }
}

s32 func_0019DA50(Obj_0019DA50 *arg0)
{
    if (func_00333630(arg0, 3U) == 0 && arg0->unk_24C8 <= 0 && arg0->unk_24CC <= 0) {
        return 0;
    }
    if (arg0->unk_1E8 & 0x800000) {
        return 0;
    }
    if (func_00333630(arg0, 2U) != 0) {
        return 2;
    }
    if (arg0->unk_24CC > 0) {
        return 2;
    }
    return arg0->unk_2478 < 4;
}

void func_0019DAF0(Obj_0019DAF0 *arg0)
{
    Elem_0019DAF0 *e = arg0->unk_22C;
    Sub_0019DAF0 *s = e->unk_18;
    s32 i;

    if (D_0051D9B8[0] < 0xF0) {
        i = 1;
    } else if (D_0051D9B8[0] < 0x4B0) {
        i = 0;
    } else {
        i = 2;
    }
    func_00358030(arg0, s->unk_68[i], 9, 0);
}

void func_0019DB50(Obj_0019DAF0 *arg0, s32 arg1)
{
    Sub_0019DAF0 *s = arg0->unk_22C->unk_18;
    s32 i;
    s32 v;

    if (arg0->flags & 0x2000)
        return;
    i = func_0020E850(0, 2);
    switch (arg1) {
    case 0:
        v = s->unk_48[i];
        break;
    case 1:
        v = s->unk_50[i];
        break;
    case 2:
    case 3:
        v = s->unk_58[i];
        break;
    default:
        return;
    }
    func_00358030(arg0, v, 4, 1);
}

void func_0019DC10(Obj_0019DAF0 *arg0)
{
    Sub_0019DAF0 *s = arg0->unk_22C->unk_18;
    s32 i;
    s32 v;

    if (arg0->flags & 0x2000)
        return;
    i = func_0020E850(0, 3);
    switch (arg0->unk_1E8 & 7) {
    case 1:
        v = s->unk_24[i];
        break;
    case 2:
        v = s->unk_30[i];
        break;
    case 4:
        v = s->unk_3C[i];
        break;
    default:
        return;
    }
    func_00358030(arg0, v, 4, 1);
}

int func_0019DCC0(Obj_0019DCC0 *arg0)
{
    Sub *s = arg0->unk2510;
    if (s == 0)
        return 0x282;
    if (s->unkC == 1)
        return 0x284;
    return 0x282;
}

void func_0019DCF0(Obj_0019DCC0 *arg0)
{
    s32 v;
    s32 w;
    Obj_0019DCF0 *sub;

    sub = arg0->unk_22C->unk_18;
    v = 0;
    if (arg0->unk_1DC & 0x60) {
        return;
    }
    if (arg0->unk2510 != 0 && arg0->unk2510->unk_24D0 >= D_0051D8BC[0] - 1) {
        v = 1;
    }
    w = v != 0 ? sub->unk_64 : sub->unk_60;
    switch (w) {
    case -100:
        w = func_0020E850(0x495, 0x4A2);
        break;
    case -101:
        w = func_0019DCC0(arg0);
        break;
    }
    func_00358030((Obj_0019DAF0 *)arg0, w, 1, 0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019D960", func_0019DDB0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019D960", func_0019E000);

/* Clears three flag bits and resets the counters at +0x2454; a count of two or more
   is first handed to func_001A3890 scaled by 100. The second object, when given,
   has its counters at +0x246C cleared too. */
void func_0019E200(Obj_0019E200 *arg0, Obj_0019E200 *arg1)
{
    s32 n;

    arg0->unk_1E4 &= ~0x00100000;
    arg0->unk_1EC &= ~0x00800000;
    arg0->unk_1F4 &= ~0x1000;
    n = arg0->unk_2454;
    if (n >= 2) {
        func_001A3890(arg0, n * 100, 1, 1);
    }
    arg0->unk_2454 = 0;
    arg0->unk_2458 = 0;
    arg0->unk_245C = 0;
    arg0->unk_2464 = 0;
    arg0->unk_14B0 = 1.0f;
    arg0->unk_14B4 = 1.0f;
    if (arg1 != 0) {
        arg1->unk_246C = 0;
        arg1->unk_2470 = 0;
        arg1->unk_2474 = 0;
        arg1->unk_247C = 0;
    }
}

void func_0019E2D0(Obj_0019E200 *arg0)
{
    Obj_0019E200 *sub;
    s32 v;
    s32 w;

    sub = arg0->unk_2508;
    w = 0;
    if (sub != 0) {
        v = 1;
        if ((sub->unk_1E0 & 0x100008) != 0x100008) {
            v = 0;
        }
        if (v != 0 || (sub->unk_1E0 & 0x600000) || (sub->unk_1F4 & 0x4000)) {
            if (arg0->unk_2454 > 0 && func_0019E000(sub) == 0) {
                arg0->unk_1E4 |= 0x100000;
            }
        } else if (func_0019E000(sub) == 0) {
            w = 1;
        }
    } else {
        w = 1;
    }
    if (w != 0) {
        func_0019E200(arg0, sub);
    }
}

void func_0019E3C0(Obj_0019E3C0 *arg0)
{
    if (func_0019A9A0((void *)D_0051E444[0]) == 0) {
        arg0->unk_24A8 = func_0020E5F0(arg0->unk_24A8, -1, -1, 0xF423F);
        arg0->unk_24B8 = func_0020E5F0(arg0->unk_24B8, -1, 0, 0xF423F);
        arg0->unk_24BC = func_0020E5F0(arg0->unk_24BC, -1, 0, 0xF423F);
        arg0->unk_24C0 = func_0020E5F0(arg0->unk_24C0, -1, 0, 0xF423F);
        arg0->unk_24C4 = func_0020E5F0(arg0->unk_24C4, -1, 0, 0xF423F);
        arg0->unk_24C8 = func_0020E5F0(arg0->unk_24C8, -1, 0, 0xF423F);
        arg0->unk_24CC = func_0020E5F0(arg0->unk_24CC, -1, 0, 0xF423F);
        if (!(arg0->unk_1E0 & 0x100000) && !(arg0->unk_1E0 & 0x200)) {
            arg0->unk_2480 = func_0020E5F0(arg0->unk_2480, -1, 0, 0xF423F);
        }
    }
    if (!(arg0->unk_1E0 & 0x700000)) {
        arg0->unk_1F0 &= 0xFFE7FFF7;
    }
    arg0->unk_24D8 = func_0020E5F0(arg0->unk_24D8, 1, 0, 0x98967F);
    func_00359590(arg0);
}
