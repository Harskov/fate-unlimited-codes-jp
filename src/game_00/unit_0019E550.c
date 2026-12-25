#include "common.h"

typedef struct Obj {
    u8 pad_0[0x1E0];
    /* 0x1E0 */ s32 flags_1E0;
    /* 0x1E4 */ s32 flags_1E4;
    u8 pad_1E8[0x4];
    /* 0x1EC */ s32 flags_1EC;
    /* 0x1F0 */ s32 unk_1F0;
    /* 0x1F4 */ s32 flags_1F4;
    /* 0x1F8 */ s32 unk_1F8;
    u8 pad_1FC[0x45C - 0x1FC];
    /* 0x45C */ s32 unk_45C;
    u8 pad_460[0x53C - 0x460];
    /* 0x53C */ s32 unk_53C;
    s32 unk_540;
    u8 pad_544[0x560 - 0x544];
    /* 0x560 */ u8 unk_560[0x60];
    u8 pad_5C0[0x14B8 - 0x5C0];
    s32 unk_14B8;
    s32 unk_14BC;
    u8 pad_14C0[0x14CC - 0x14C0];
    /* 0x14CC */ s32 flags_14CC;
    u8 pad_14D0[0x14E0 - 0x14D0];
    /* 0x14E0 */ s32 flags_14E0;
    u8 pad_14E4[0x2454 - 0x14E4];
    /* 0x2454 */ s32 unk_2454;
    u8 pad_2458[0x2508 - 0x2458];
    /* 0x2508 */ struct Obj *unk_2508;
    u8 pad_250C[0x2518 - 0x250C];
    /* 0x2518 */ struct Obj *unk_2518;
} Obj;

typedef struct Obj_0019E550 {
    unsigned char unk_0[0x8];
    /* 0x08 */ int flags;
    unsigned char unk_C[0x5C - 0xC];
    /* 0x5C */ int unk_5C;
} Obj_0019E550;

typedef struct Obj_0019E550_2 {
    unsigned char unk_0[0xC];
    Obj_0019E550 *unk_C;
} Obj_0019E550_2;

typedef struct Obj_001A2620 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
} Obj_001A2620;

extern s32 D_0051D8A0[];

void func_0019DA00(Obj *o);

s32 func_0020E850(s32 a, s32 b);

s32 func_00333630(Obj *o, s32 mask);

typedef struct Sub_001A2680 {
    u8 pad_0[0x8];
    /* 0x08 */ Obj_0019E550_2 unk_8;
} Sub_001A2680;

typedef struct Elem_001A2680 {
    /* 0x00 */ s32 unk_0;
    u8 pad_4[0x18 - 0x4];
    /* 0x18 */ s32 unk_18;
} Elem_001A2680;

typedef struct Obj_001A2680 {
    /* 0x0000 */ u8 pad_0[0x14];
    /* 0x0014 */ Sub_001A2680 *unk_14;
    /* 0x0018 */ u8 pad_18[0x1BC];
    /* 0x01D4 */ s32 unk_1D4;
    /* 0x01D8 */ u8 unk_1D8[4];
    /* 0x01DC */ s32 flags_1DC;
    /* 0x01E0 */ u8 unk_1E0[4];
    /* 0x01E4 */ s32 flags_1E4;
    /* 0x01E8 */ s32 flags_1E8;
    /* 0x01EC */ s32 unk_1EC;
    /* 0x01F0 */ s32 unk_1F0;
    /* 0x01F4 */ s32 unk_1F4;
    /* 0x01F8 */ s32 unk_1F8;
    /* 0x01FC */ u8 unk_1FC[0x340];
    /* 0x053C */ s32 unk_53C;
    /* 0x0540 */ s32 unk_540;
    /* 0x0544 */ s32 unk_544;
    /* 0x0548 */ s32 unk_548;
    /* 0x054C */ s32 unk_54C;
    /* 0x0550 */ u8 unk_550[0x74];
    /* 0x05C4 */ s32 unk_5C4;
    /* 0x05C8 */ s32 unk_5C8;
    /* 0x05CC */ s32 unk_5CC;
    /* 0x05D0 */ u8 unk_5D0[0x640];
    /* 0x0C10 */ u8 unk_C10[0x96C];
    /* 0x157C */ s32 *unk_157C;
    /* 0x1580 */ Elem_001A2680 unk_1580[0x48];
    /* 0x18E0 */ u8 pad_1D60[0x1DD0 - 0x1D60];
    /* 0x18E4 */ s32 unk_1DD0;
    /* 0x18E8 */ s32 unk_1DD4;
    /* 0x18EC */ u8 unk_1DD8[0x684];
    /* 0x1F70 */ s32 unk_245C;
    /* 0x1F74 */ u8 unk_2460[0x18];
    /* 0x1F8C */ s32 unk_2478;
    /* 0x1F90 */ u8 unk_247C[0x4C];
    /* 0x1FDC */ s32 unk_24C8;
    /* 0x1FE0 */ s32 unk_24CC;
} Obj_001A2680;

int func_001A27C0(Obj_0019E550_2 *o, int n);

typedef struct Sub_001A1B80 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ u8 unk_18[0x20];
} Sub_001A1B80;

typedef struct Obj_001A1B80 {
    /* 0x0000 */ u8 unk_0[0x1E4];
    /* 0x01E4 */ s32 unk_1E4;
    /* 0x01E8 */ u8 unk_1E8[4];
    /* 0x01EC */ s32 flags_1EC;
    /* 0x01F0 */ u8 unk_1F0[4];
    /* 0x01F4 */ s32 flags_1F4;
    /* 0x01F8 */ u8 unk_1F8[0x32];
    /* 0x022A */ s16 unk_22A;
    /* 0x022C */ u8 unk_22C[0x9E4];
    /* 0x0C10 */ s32 unk_C10;
    /* 0x0C14 */ u8 unk_C14[0x114C];
    /* 0x1D60 */ struct Sub_001A1B80 unk_1D60[2];
    /* 0x1DD0 */ s32 unk_1DD0;
    /* 0x1DD4 */ s32 unk_1DD4;
} Obj_001A1B80;

typedef struct Elem_001A1B80 {
    /* 0x000 */ s32 flags;
    /* 0x004 */ u8 unk_4[0x114];
    /* 0x118 */ f32 unk_118;
} Elem_001A1B80;

typedef struct Node_001A1B80 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ f32 unk_8;
    /* 0x0C */ f32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14[2];
    /* 0x1C */ s32 unk_1C[2];
} Node_001A1B80;

f32 func_001A40B0(void *);

void *func_00333720(void *, s32);

void func_001CBC70(void *);

void func_001AA630(void *);

void func_001AA110(void *);

void func_001B3960(void *);

void func_001A2680(Obj_001A2680 *o, s32 n);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019E550", func_0019E550);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019E550", func_0019E7F0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019E550", func_0019ED50);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019E550", func_0019F920);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019E550", func_0019F9F0);

/* 0 when the halfword the second argument points to is 7, else 1; the first argument is not read */
s32 func_0019FD10(s32 arg0, s16 *arg1)
{
    switch (*arg1) {
    case 7:
        return 0;
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019E550", func_0019FD30);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019E550", func_001A03C0);

s32 func_001A04B0(Obj *o)
{
    s32 flags = o->flags_1F4;
    s32 bits;
    Obj *p;

    if (flags & 0x20) {
        if (o->unk_14B8 == -1) {
            o->flags_1F4 = flags & ~0x120;
            return -1;
        }
        if ((flags & 0x8) && !(o->flags_1E4 & 0x200)) {
            o->flags_1F4 |= 0x10;
        }
        o->flags_1F4 &= ~0x20002A;
        o->flags_1E4 &= ~0xA09;
        o->flags_1E4 |= 0x2;
        if (!(o->flags_1F4 & 0x100)) {
            o->flags_1E4 &= ~0x4;
        }
        o->flags_1F4 &= ~0x100;
        o->unk_540 = -1;
        return o->unk_14B8;
    }

    if (flags & 0x40) {
        if (o->unk_14BC == -1) {
            o->flags_1F4 &= ~0x140;
            return -1;
        }
        if ((flags & 0x8) && !(o->flags_1E4 & 0x200)) {
            o->flags_1F4 |= 0x10;
        }
        o->flags_1F4 &= ~0x20004A;
        o->flags_1E4 &= ~0xA09;
        o->flags_1E4 |= 0x2;
        if (!(o->flags_1F4 & 0x100)) {
            o->flags_1E4 &= ~0x4;
        }
        o->flags_1F4 &= ~0x100;
        o->unk_540 = -1;
        return o->unk_14BC;
    }

    if (flags & 0x80) {
        bits = o->flags_1E0;
        if (bits & 0x1000000) {
            o->flags_1F4 &= ~0x80;
            return 0xE3;
        }
        if (bits & 0x2000000) {
            o->flags_1F4 &= ~0x80;
            return 0xE4;
        }
    } else if (o->flags_1E0 & 0x2100000) {
        p = o->unk_2518;
        if (p != 0 && (p->flags_1E0 & 0x1000000) && (p->flags_1F4 & 0x400)
            && !(o->flags_1EC & 0x200) && (o->flags_14E0 & 0x30) == 0x30) {
            bits = o->flags_14CC;
            if ((bits & 0xC) && !(bits & 0x3)) {
                o->flags_1F4 |= 0x80;
                p->flags_1F4 |= 0x80;
            }
        }
    }
    return -1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019E550", func_001A0730);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019E550", func_001A0AE0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019E550", func_001A0C90);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019E550", func_001A0E20);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019E550", func_001A0F00);

/* the same flag reset as func_001A04B0's branches, refused while 0x53C holds 0x30 or 0x33 */
s32 func_001A1270(Obj *o)
{
    s32 flags = o->flags_1F4;
    s32 bits;
    s32 v;

    if (!(flags & 0x2))
        return -1;
    if (D_0051D8A0[0] & 0x400)
        return -1;
    bits = o->flags_1E0;
    if (!(bits & 0x100000) && (bits & 0x2000))
        return -1;
    v = o->unk_53C;
    if (v == 0x33 || v == 0x30)
        return -1;
    if ((flags & 0x8) && !(o->flags_1E4 & 0x200)) {
        o->flags_1F4 |= 0x10;
    }
    o->flags_1F4 &= ~0x6A;
    o->flags_1E4 &= ~0xA01;
    o->flags_1E4 |= 0x2;
    func_0019DA00(o);
    return 0xC;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019E550", func_001A1350);

void func_001A17A0(Obj *o)
{
    Obj *p;

    o->flags_1E4 &= ~0x480;
    o->flags_1F4 &= ~0x10;
    o->unk_1F0 &= ~0x800020;
    if (o->unk_53C == 0 || o->unk_53C == 8) {
        if ((o->flags_1E4 & 0x100000) || o->unk_2454 <= 0)
            memset(o->unk_560, -1, 0x60);
    }
    o->unk_45C = func_0020E850(0, 2);
    if ((o->flags_1E0 & 0xCFFFE020) || (o->flags_1EC & 0x10000000) || func_00333630(o, 0x800) != 0) {
        o->flags_1E4 &= ~1;
        return;
    }
    o->flags_1E4 |= 1;
    o->flags_1E4 &= ~2;
    o->flags_1EC &= ~0x200;
    o->unk_1F0 &= ~0x80;
    o->flags_1F4 &= ~0x400;
    o->unk_1F8 &= ~0x40;
    if (o->unk_53C != 9 && o->unk_53C != 0xB) {
        if (o->flags_1E0 & 8) {
            p = o->unk_2508;
            if (p != 0 && !(p->flags_1E0 & 0x100000))
                o->flags_1E4 &= ~0xC00000;
        } else {
            o->flags_1E4 &= ~0xC00000;
        }
    }
}

s32 func_001A1980(Obj_001A2680 *arg0)
{
    if ((arg0->flags_1DC & 0x800) && !(arg0->flags_1E4 & 6) && (arg0->flags_1E4 & 1)) {
        arg0->flags_1DC &= ~0x800;
        if (arg0->unk_53C != arg0->unk_54C) {
            arg0->unk_544 = arg0->unk_53C;
            arg0->unk_53C = arg0->unk_54C;
        }
        arg0->unk_540 = -1;
    }
    if (arg0->flags_1DC & 0x400) {
        arg0->flags_1DC &= ~0xC00;
        arg0->unk_544 = arg0->unk_53C;
        arg0->unk_53C = arg0->unk_548;
        arg0->unk_540 = -1;
    }
    if (arg0->unk_53C == arg0->unk_540) {
        return 0;
    }
    arg0->unk_540 = arg0->unk_53C;
    arg0->flags_1E4 |= 0x01000000;
    arg0->unk_5C4 = 0;
    arg0->unk_5C8 = 0;
    arg0->unk_5CC = 0;
    arg0->unk_24C8 = 0;
    arg0->unk_24CC = 0;
    arg0->unk_2478 = 0;
    arg0->unk_245C = 0;
    arg0->unk_1D4 = 0;
    arg0->flags_1E4 &= 0xD7FF3EBF;
    arg0->unk_1EC &= 0x80876200;
    arg0->unk_1F0 &= 0xFFB902B8;
    arg0->unk_1F4 &= 0xE02795FF;
    arg0->unk_1F8 &= ~0x9C;
    if (!(arg0->flags_1E8 & 0x10000000)) {
        arg0->unk_1F0 &= 0xFFFEFFFF;
    }
    func_001CBC70(arg0->unk_C10);
    if (arg0->unk_53C < 0x90 || arg0->unk_53C >= 0x140) {
        func_001A2680(arg0, -1);
    }
    func_001AA630(arg0);
    func_001AA110(arg0);
    func_001B3960(arg0);
    if ((D_0051D8A0[0] & 1) && (D_0051D8A0[0] & 0x8004)) {
        arg0->unk_1F0 |= 0x10;
    }
    return 1;
}

s32 func_001A1B80(Obj_001A1B80 *arg0)
{
    s32 v;
    s32 i;
    Sub_001A1B80 *p;
    Elem_001A1B80 *q;
    Node_001A1B80 *p2;

    q = (void *)&arg0->unk_C10;
    p = &arg0->unk_1D60[arg0->unk_1DD4];
    p2 = (void *)&p->unk_14;
    if (arg0->flags_1EC & 0x40000) {
        return 0;
    }
    if (arg0->unk_1DD4 == arg0->unk_1DD0) {
        return 0;
    }
    if (!(q->flags & 5)) {
        return 0;
    }
    if (p->unk_C != -1 && !(q->unk_118 < p->unk_C)) {
        return 0;
    }
    if (q->unk_118 < p->unk_10) {
        return 0;
    }
    if (p2->unk_0 != 0 && !(arg0->unk_1E4 & p2->unk_0)) {
        return 0;
    }
    if (p2->unk_4 != 0 && (arg0->unk_1E4 & p2->unk_4)) {
        return 0;
    }
    if (!(arg0->flags_1F4 & 0x18000) && func_001A40B0(arg0) < p2->unk_8) {
        return 0;
    }
    if (!(func_001A40B0(arg0) < p2->unk_C)) {
        if (p2->unk_10 >= 0 && p2->unk_10 != arg0->unk_22A) {
            return 0;
        }
        i = 0;
        while (1) {
            v = p2->unk_14[i];
            if (v >= 0) {
                if (func_00333720(arg0, v) == 0) {
                    return 0;
                }
                goto block_26;
            }
block_26:
            ;
            v = p2->unk_1C[i];
            if (v >= 0) {
                if (func_00333720(arg0, v) != 0) {
                    return 0;
                }
                goto block_30;
            }
block_30:
            ;
            i++;
            if (i >= 2) {
                return 1;
            }
        }
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019E550", func_001A1D70);

void func_001A2620(Obj_001A2620 *o)
{
    o->unk_0 = 0;
    o->unk_4 = 0;
    o->unk_8 = 0;
    o->unk_C = 0;
    o->unk_10 = -1;
    memset(&o->unk_14, -1, 8);
    memset(&o->unk_1C, -1, 8);
}

// Fills entry n of the 0x48 entries at 0x1580 from the id table at 0x157C, or every entry up to the
// first id of -1 when n is negative; that case also clears 0x1DD0, 0x1DD4 and bits 0x40000, 0x80000
// of 0x1E4, and zeroes each entry's word at +0x18.
void func_001A2680(Obj_001A2680 *o, s32 n)
{
    s32 end;
    s32 i;
    s32 id;

    if (o->unk_157C == 0)
        return;
    if (o->unk_14->unk_8.unk_C->flags & 0x10)
        return;

    if (n >= 0) {
        i = n;
        end = n + 1;
    } else {
        o->unk_1DD0 = 0;
        o->unk_1DD4 = 0;
        o->flags_1E4 &= ~0x40000;
        o->flags_1E4 &= ~0x80000;
        i = 0;
        end = 0x48;
    }

    for (; i < end; i++) {
        id = o->unk_157C[i];
        if (id == -1)
            break;
        o->unk_1580[i].unk_0 = func_001A27C0(&o->unk_14->unk_8, id);
        if (n < 0)
            o->unk_1580[i].unk_18 = 0;
    }
}

int func_001A27C0(Obj_0019E550_2 *o, int n)
{
    return o->unk_C->unk_5C + n;
}
