#include "common.h"
#include "game_00/obj_0019D1E0.h"
#include "game_00/arr220.h"
#include "libc.h"

typedef struct Obj_001D7310 {
    u8 unk_0[0x88];
    s32 unk_88;
    /* 0x8C */ s32 flags_8C;
    s32 unk_90;
    u8 pad_94[0x98 - 0x94];
    s32 unk_98;
    u8 pad_9C[0xA0 - 0x9C];
    s32 unk_A0;
    s32 unk_A4;
    s32 unk_A8;
    u8 pad_AC[0xDC - 0xAC];
    f32 unk_DC;
    f32 unk_E0;
    f32 unk_E4;
    f32 unk_E8;
    u8 pad_EC[0x120 - 0xEC];
    s32 unk_120;
    s32 unk_124;
    f32 unk_128;
    f32 unk_12C;
    f32 unk_130;
    u8 pad_134[0x38C - 0x134];
    /* 0x38C */ s32 flags_38C;
    s32 unk_390;
    s32 unk_394;
    s32 unk_398;
    s32 unk_39C;
    s32 unk_3A0;
    s32 unk_3A4;
    s32 unk_3A8;
    s32 unk_3AC;
    s32 unk_3B0;
    s32 unk_3B4;
    f32 unk_3B8;
    f32 unk_3BC;
    f32 unk_3C0;
    f32 unk_3C4;
    f32 unk_3C8;
    f32 unk_3CC;
    f32 unk_3D0;
    u8 pad_3D4[0xAD0 - 0x3D4];
    s32 unk_AD0;
} Obj_001D7310;

typedef struct Obj_001D8E50 {
    u8 unk_0[0x1C];
    s32 unk_1C;
} Obj_001D8E50;

typedef struct Obj_001D7090 {
    u8 unk_0[0x10];
    s32 unk_10;
    u8 pad_14[0x42C - 0x14];
    s32 unk_42C;
    s32 unk_430;
    s32 unk_434;
    f32 unk_438;
    f32 unk_43C;
    f32 unk_440;
    f32 unk_444;
} Obj_001D7090;

s32 func_001E3800(s32 arg0);

void func_0015D130(f32 *arg0, s32 arg1);

f32 fabsf(f32);

typedef struct Sub_001DC240 {
    /* 0x00 */ u8 unk_0[0x30];
    /* 0x30 */ f32 unk_30[4];
} Sub_001DC240;

typedef struct Obj_001DC240 {
    /* 0x000 */ u8 unk_0[0x15C];
    /* 0x15C */ struct Sub_001DC240 *unk_15C;
} Obj_001DC240;

typedef struct Obj_001D9AE0 {
    /* 0x000 */ u8 unk_0[0x10];
    /* 0x010 */ s32 flags_10;
    /* 0x014 */ s32 unk_14;
    /* 0x018 */ u8 unk_18[4];
    /* 0x01C */ s32 flags;
    /* 0x020 */ u8 pad_20[8];
    /* 0x028 */ s32 unk_28;
    /* 0x02C */ u8 pad_2C[0x38];
    /* 0x064 */ s32 flags_64;
    /* 0x068 */ u8 pad_68[4];
    /* 0x06C */ f32 unk_6C;
    /* 0x070 */ u8 pad_70[0x1C];
    /* 0x08C */ s32 flags_8C;
    /* 0x090 */ u8 unk_90[0xC];
    /* 0x09C */ s32 unk_9C;
    /* 0x0A0 */ u8 unk_A0[0x334];
    /* 0x3D4 */ s32 counter[5];
    /* 0x3E8 */ f32 unk_3E8[4];
    /* 0x3F8 */ u8 unk_3F8[0x6AC];
    /* 0xAA4 */ s32 unk_AA4;
    /* 0xAA8 */ u8 pad_AA8[0x20];
    /* 0xAC8 */ struct Obj_001DC240 *unk_AC8;
} Obj_001D9AE0;

void func_001DC240(Obj_0019D1E0 *arg0, Obj_001D9AE0 *arg1);

void func_0019C820();

void func_0019C930();

void func_0019CA40();

void func_001DBD10();

void func_001DC020();

void func_001DC080(Obj_0019D1E0 *arg0);

typedef struct Obj_001D7E70 {
    u8 unk_0[0x3E8];
    f32 unk_3E8[3];
    f32 unk_3F4[3];
} Obj_001D7E70;

void func_00165E40(f32 *arg0, f32 *arg1);

void func_00165EA0(f32 *arg0, f32 *arg1, f32 *arg2);

typedef struct Obj_001D77F0 {
    u8 unk_0[0x28];
    /* 0x28 */ s32 flags;
    u8 pad_2C[0x30 - 0x2C];
    s32 unk_30;
} Obj_001D77F0;

void func_001D8810(Node23E8 *arg0, Obj_0019D1E0 *arg1, s32 arg2);

s32 func_001DC510(Obj_0019D1E0 *arg0);

typedef struct Obj_001DC110 {
    /* 0x000 */ u8 unk_0[0x450];
    /* 0x450 */ s32 unk_450;
    /* 0x454 */ s32 unk_454;
    /* 0x458 */ s32 flags;
    /* 0x45C */ u8 unk_45C[0x66C];
    /* 0xAC8 */ s32 unk_AC8;
} Obj_001DC110;

s32 func_001F4FA0(s32, s32);

void *func_0020CEB0(void *);

void func_0020D0C0(f32 (*)[4]);

void *func_0020CE80(void *);

void *func_0020CEA0(void *);

void *func_0020CE90(void *);

typedef struct Elem_001DBB60 {
    /* 0x00 */ Obj_001D9AE0 *unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ void *unk_8;
} Elem_001DBB60;

typedef struct Obj_001DBB60 {
    /* 0x0000 */ u8 unk_0[0x1DC];
    /* 0x01DC */ s32 flags;
    /* 0x01E0 */ u8 unk_1E0[0x2208];
    /* 0x23E8 */ struct Elem_001DBB60 *unk_23E8;
} Obj_001DBB60;

typedef struct Sub_001DBB60 {
    /* 0x0000 */ u8 unk_0[0x1DC];
    /* 0x01DC */ s32 flags_1DC;
    /* 0x01E0 */ u8 unk_1E0[8];
    /* 0x01E8 */ s32 unk_1E8;
    /* 0x01EC */ s32 flags_1EC;
    /* 0x01F0 */ s32 flags_1F0;
    /* 0x01F4 */ u8 unk_1F4[0x22BC];
    /* 0x24B0 */ s32 unk_24B0;
} Sub_001DBB60;

s32 func_00333670(void *, s32);

s32 func_001E1920(void *, void *);

f32 func_00167D10(f32 *, f32 *);

void func_001CA920(void *);

typedef struct Part_001D9B10 {
    /* 0x00 */ u8 unk_0[0x28];
    /* 0x28 */ f32 unk_28;
} Part_001D9B10;

typedef struct Sub_001D9B10 {
    /* 0x000 */ u8 unk_0[0x20];
    /* 0x020 */ u8 unk_20[0xC0];
    /* 0x0E0 */ f32 unk_E0[3];
    /* 0x0EC */ f32 unk_EC;
    /* 0x0F0 */ u8 unk_F0[0x44];
    /* 0x134 */ f32 unk_134[3];
    /* 0x140 */ f32 unk_140[3];
    /* 0x14C */ u8 unk_14C[0x3C];
    /* 0x188 */ s32 unk_188;
    /* 0x18C */ u8 unk_18C[4];
    /* 0x190 */ s32 unk_190;
} Sub_001D9B10;

typedef struct Obj_001D9B10 {
    /* 0x000 */ u8 unk_0[0x10];
    /* 0x010 */ s32 unk_10;
    /* 0x014 */ s32 unk_14;
    /* 0x018 */ s32 unk_18;
    /* 0x01C */ s32 unk_1C;
    /* 0x020 */ u8 unk_20[8];
    /* 0x028 */ s32 unk_28;
    /* 0x02C */ u8 unk_2C[8];
    /* 0x034 */ struct Rec_001D9B10 *unk_34;
    /* 0x038 */ struct Rec_001D9B10 *unk_38;
    /* 0x03C */ u8 unk_3C[0x18];
    /* 0x054 */ f32 unk_54;
    /* 0x058 */ f32 unk_58;
    /* 0x05C */ f32 unk_5C;
    /* 0x060 */ f32 unk_60;
    /* 0x064 */ s32 unk_64;
    /* 0x068 */ u8 unk_68[4];
    /* 0x06C */ f32 unk_6C;
    /* 0x070 */ u8 unk_70[0x14];
    /* 0x084 */ f32 unk_84;
    /* 0x088 */ s32 unk_88;
    /* 0x08C */ s32 unk_8C;
    /* 0x090 */ s32 unk_90;
    /* 0x094 */ s32 unk_94;
    /* 0x098 */ s32 unk_98;
    /* 0x09C */ s32 unk_9C;
    /* 0x0A0 */ s32 unk_A0;
    /* 0x0A4 */ s32 unk_A4;
    /* 0x0A8 */ s32 unk_A8;
    /* 0x0AC */ s32 unk_AC;
    /* 0x0B0 */ u8 unk_B0[0x1C];
    /* 0x0CC */ s32 unk_CC;
    /* 0x0D0 */ s32 unk_D0;
    /* 0x0D4 */ s32 unk_D4;
    /* 0x0D8 */ u8 unk_D8[4];
    /* 0x0DC */ f32 unk_DC;
    /* 0x0E0 */ f32 unk_E0;
    /* 0x0E4 */ f32 unk_E4;
    /* 0x0E8 */ u8 unk_E8[4];
    /* 0x0EC */ f32 unk_EC;
    /* 0x0F0 */ f32 unk_F0;
    /* 0x0F4 */ f32 unk_F4;
    /* 0x0F8 */ f32 unk_F8;
    /* 0x0FC */ f32 unk_FC;
    /* 0x100 */ u8 unk_100[8];
    /* 0x108 */ s32 unk_108;
    /* 0x10C */ s32 unk_10C;
    /* 0x110 */ s32 unk_110;
    /* 0x114 */ f32 unk_114[3];
    /* 0x120 */ s32 unk_120;
    /* 0x124 */ s32 unk_124;
    /* 0x128 */ f32 unk_128;
    /* 0x12C */ f32 unk_12C;
    /* 0x130 */ f32 unk_130;
    /* 0x134 */ s32 unk_134;
    /* 0x138 */ s32 unk_138;
    /* 0x13C */ f32 unk_13C;
    /* 0x140 */ f32 unk_140;
    /* 0x144 */ f32 unk_144;
    /* 0x148 */ s32 unk_148;
    /* 0x14C */ s32 unk_14C;
    /* 0x150 */ s32 unk_150;
    /* 0x154 */ u8 unk_154[0xC];
    /* 0x160 */ s32 unk_160;
    /* 0x164 */ u8 unk_164[0xC];
    /* 0x170 */ s32 unk_170;
    /* 0x174 */ u8 unk_174[0x118];
    /* 0x28C */ u8 unk_28C[0x40];
    /* 0x2CC */ u8 unk_2CC[0x40];
    /* 0x30C */ u8 unk_30C[0x40];
    /* 0x34C */ u8 unk_34C[0x20];
    /* 0x36C */ s32 unk_36C;
    /* 0x370 */ Part_001D9B10 *unk_370;
    /* 0x374 */ u8 unk_374[0x60];
    /* 0x3D4 */ s32 unk_3D4;
    /* 0x3D8 */ u8 unk_3D8[0x6F0];
    /* 0xAC8 */ Sub_001D9B10 *unk_AC8;
    /* 0xACC */ s32 unk_ACC;
    /* 0xAD0 */ s32 unk_AD0;
    /* 0xAD4 */ u8 unk_AD4[0x31C];
    /* 0xDF0 */ s32 unk_DF0;
    /* 0xDF4 */ f32 unk_DF4;
    /* 0xDF8 */ u8 unk_DF8[0x4];
} Obj_001D9B10;

typedef struct Node_001D9B10 {
    /* 0x0 */ Obj_001D9B10 *unk_0;
    /* 0x4 */ u8 unk_4[4];
    /* 0x8 */ struct Node_001D9B10 *unk_8;
} Node_001D9B10;

typedef struct Ctx_001D9B10 {
    /* 0x000 */ u8 unk_0[0xC];
    /* 0x00C */ s32 unk_C;
    /* 0x010 */ u8 unk_10[0x1D4];
    /* 0x1E4 */ s32 unk_1E4;
    /* 0x1E8 */ u8 unk_1E8[0x2200];
    /* 0x23E8 */ Node_001D9B10 *unk_23E8;
    /* 0x23EC */ u8 unk_23EC[0x138];
    /* 0x2524 */ s32 unk_2524;
    /* 0x2528 */ s32 unk_2528;
} Ctx_001D9B10;

typedef struct Elem_001D9B10 {
    /* 0x00 */ u8 unk_0[0x2C];
} Elem_001D9B10;

typedef struct Item_001D8E80 {
    /* 0x00 */ u8 unk_0[0x1C];
} Item_001D8E80;

typedef struct Rec_001D9B10 {
    /* 0x000 */ u8 unk_0[0x1E0];
    /* 0x1E0 */ s32 unk_1E0;
    /* 0x1E4 */ s32 unk_1E4;
    /* 0x1E8 */ u8 unk_1E8[4];
    /* 0x1EC */ s32 unk_1EC;
    /* 0x1F0 */ s32 unk_1F0;
    /* 0x1F4 */ s32 unk_1F4;
    /* 0x1F8 */ u8 unk_1F8[0xA18];
    /* 0xC10 */ s32 unk_C10;
    /* 0xC14 */ u8 unk_C14[0x10];
    /* 0xC24 */ s32 unk_C24;
    /* 0xC28 */ u8 unk_C28[0x10];
    /* 0xC38 */ s32 unk_C38;
    /* 0xC3C */ u8 unk_C3C[0xC4];
    /* 0xD00 */ s32 unk_D00;
    /* 0xD04 */ u8 unk_D04[0xC];
    /* 0xD10 */ s32 unk_D10;
    /* 0xD14 */ u8 unk_D14[0x210];
    /* 0xF24 */ s32 unk_F24;
    /* 0xF28 */ u8 unk_F28[4];
    /* 0xF2C */ Elem_001D9B10 unk_F2C[1];
    /* 0xF58 */ u8 unk_F58[0x194];
    /* 0x10EC */ Item_001D8E80 unk_10EC[16];
} Rec_001D9B10;

typedef struct Item_001D9B10 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ f32 unk_4[3];
    /* 0x10 */ f32 unk_10[3];
    /* 0x1C */ u8 unk_1C[4];
} Item_001D9B10;

extern s32 D_0051D8A0;

void func_0015F050(f32 *);

void func_00165EF0(void *, s32, f32 *, f32 *, void *, s32, s32, s32);

void func_0016CFD0(f32 *, f32 *, f32);

void func_0016E9E0(f32 *, f32 *, f32 *);

s32 func_001CAC30(void *, void *);

void func_001CAFB0(void *, void *, s32);

void func_001CB090(void *, void *, s32);

s32 func_001CB1F0(void *, void *, s32);

s32 func_001CB760(Item_001D9B10 *, void *, void *, void *, s32, s32);

void func_001CBC70(void *);

void func_001DECA0(Sub_001D9B10 *);

void func_0020CF00(f32 *, s32, void *);

void func_001D7330(Obj_001D9B10 *, Ctx_001D9B10 *, Rec_001D9B10 *, f32 *, f32 *);

void func_001D7940(Obj_001D9B10 *, void *, s32, void *);

f32 func_0020E570(f32 arg0, f32 arg1, f32 arg2, f32 arg3);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001D6EA0", func_001D6EA0);

void func_001D7090(Obj_001D7090 *arg0)
{
    arg0->unk_42C = -1;
    arg0->unk_430 = 0;
    arg0->unk_434 = 0;
    arg0->unk_438 = 0.0f;
    arg0->unk_43C = 0.0f;
    arg0->unk_440 = 0.0f;
    arg0->unk_444 = 0.0f;
    arg0->unk_10 &= ~0x110;
}

// sets up a ratio from the counts at +0x42C and +0x430
void func_001D70D0(Obj_001D7090 *arg0)
{
    if (arg0->unk_42C <= 0) {
        arg0->unk_10 &= ~0x10;
    } else {
        arg0->unk_440 = arg0->unk_438;
        arg0->unk_444 = -fabsf(arg0->unk_438 / ((f32)arg0->unk_42C / 2.0f + (f32)arg0->unk_430));
        if (arg0->unk_430 != 0) {
            f32 total = (f32)arg0->unk_42C;
            f32 sum = total / 2.0f + (f32)arg0->unk_430;
            f32 diff = total - sum;
            arg0->unk_43C = ((arg0->unk_444 * (sum * sum)) / 2.0f) / ((diff * diff) / 2.0f);
            arg0->unk_10 |= 0x20;
        }
        arg0->unk_10 |= 0x10;
    }
}

/* Copies each pending block of values at +0x394.. into its live place when its bit in
   the word at +0x38C is set, clearing the bit; bit 0x80000 of +0x8C survives the copy. */
void func_001D71C0(Obj_001D7310 *arg0)
{
    s32 v;

    if (arg0->flags_38C & 0x8) {
        arg0->unk_88 = arg0->unk_394;
        v = arg0->unk_398;
        if (arg0->flags_8C & 0x80000)
            v |= 0x80000;
        arg0->flags_8C = v;
        arg0->unk_90 = arg0->unk_39C;
        arg0->flags_38C &= ~0x8;
    }
    if (arg0->flags_38C & 0x1) {
        arg0->unk_A0 = arg0->unk_3A4;
        arg0->unk_A4 = arg0->unk_3A8;
        arg0->unk_A8 = arg0->unk_3A0;
        arg0->flags_38C &= ~0x1;
    }
    if (arg0->flags_38C & 0x2) {
        arg0->unk_120 = arg0->unk_3B0;
        arg0->unk_124 = arg0->unk_3B4;
        arg0->unk_128 = arg0->unk_3B8;
        arg0->unk_12C = arg0->unk_3BC;
        arg0->unk_130 = arg0->unk_3C0;
        arg0->flags_38C &= ~0x2;
    }
    if (arg0->flags_38C & 0x4) {
        arg0->unk_98 = arg0->unk_3AC;
        arg0->flags_38C &= ~0x4;
    }
    if (arg0->flags_38C & 0x10) {
        arg0->unk_DC = arg0->unk_3C4;
        arg0->unk_E0 = arg0->unk_3C8;
        arg0->unk_E4 = arg0->unk_3CC;
        arg0->unk_E8 = arg0->unk_3D0;
        arg0->flags_38C &= ~0x10;
    }
    arg0->unk_390 = -1;
}

s32 func_001D7310(Obj_001D7310 *arg0)
{
    s32 v = arg0->unk_390;

    if (v >= 0)
        return arg0->unk_AD0 >= v;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001D6EA0", func_001D7330);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001D6EA0", func_001D7490);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001D6EA0", func_001D7750);

/* a factor from the two objects' levels at +0x30: arg1's level picks the base,
   arg0's level against it lowers it, and bit 0x2 of either word at +0x28 overrides it */
f32 func_001D77F0(Obj_001D77F0 *arg0, Obj_001D77F0 *arg1)
{
    f32 r = 1.0f;
    s32 b = arg1->unk_30;
    s32 a;
    s32 m;

    switch (b) {
    case 0:
        break;
    case 1:
        r = 2.0f;
        break;
    case 2:
        r = 3.0f;
        break;
    case 3:
        r = 3.0f;
        break;
    }

    m = arg0->flags & 2;
    if (m == 0 && !(arg1->flags & 2)) {
        a = arg0->unk_30;
        if (a >= b) {
            if (a == b)
                r = 1.0f;
            else if (a == 2 && b == 1)
                r = 0.5f;
            else if (a == 2 && b == 0)
                r = 0.25f;
            else if (a == 1 && b == 0)
                r = 0.5f;
        }
    }
    if (m != 0 && !(arg1->flags & 2))
        r = 0.0f;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001D6EA0", func_001D7940);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001D6EA0", func_001D79D0);

s32 func_001D7E70(Obj_001D7E70 *arg0)
{
    f32 v[4];
    s32 r;

    r = 0;
    if (arg0 == 0)
        *(long long *)1 = 0;
    func_00165EA0(v, arg0->unk_3E8, arg0->unk_3F4);
    func_00165E40(v, v);
    if (v[1] < -0.139139f)
        r = 1;
    return r;
}

s32 func_001D7EF0(f32 *arg0, f32 arg1)
{
    f32 lo[4];
    f32 hi[4];

    func_0015D130(lo, func_001E3800(0));
    func_0015D130(hi, func_001E3800(1));
    if (!(lo[0] <= arg0[0] && lo[2] <= arg0[2]))
        return 0;
    if (hi[0] < arg0[0] || hi[2] < arg0[2])
        return 0;
    if (arg0[1] < 0.0f || fabsf(arg0[1]) <= arg1)
        return 1;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001D6EA0", func_001D7FE0);

void func_001D8240(void *arg0, f32 *arg1)
{
    f32 zero = 0.0f;

    if (zero == arg1[0] && zero == arg1[1] && zero == arg1[2])
        arg1[2] = 0.001f;
    func_00165EE0(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001D6EA0", func_001D82A0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001D6EA0", func_001D8810);

void func_001D8E50(Obj_001D8E50 *arg0, s32 arg1)
{
    arg0->unk_1C |= 0x1FF;
    arg0->unk_1C &= ~(arg1 ^ 0x1FF);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001D6EA0", func_001D8E80);

s32 func_001D9AE0(Obj_001D9AE0 *arg0)
{
    return arg0->unk_AA4 > 0 && !(arg0->flags & 0x80000000);
}

// tests the attack arg1 against every flying object in the list of arg0: the places where the two touch give one middle
// point and a direction for the spark, and func_001CAC30 says which of the two attacks ends, 2 and 3 being the object's
s32 func_001D9B10(Ctx_001D9B10 *arg0, Rec_001D9B10 *arg1)
{
    f32 middle[3];
    f32 way[3];
    f32 sum[3];
    Item_001D9B10 touches[16];
    s32 hits[16];
    Node_001D9B10 *node;
    Obj_001D9B10 *o;
    s32 count;
    s32 found;
    s32 winner;
    s32 i;

    if (D_0051D8A0 & 0x400) {
        return 0;
    }
    if (D_0051D8A0 & 8) {
        return 0;
    }
    if (arg1->unk_C38 & 0x20) {
        return 0;
    }
    for (node = arg0->unk_23E8; (o = node->unk_0) != (Obj_001D9B10 *)1; node = node->unk_8) {
        if (func_001D9AE0((Obj_001D9AE0 *)o) == 1) {
            continue;
        }
        if (o->unk_3D4 > 0) {
            continue;
        }
        if (o->unk_1C & 0x40000) {
            continue;
        }
        if (!(o->unk_14 & 0x400000)) {
            continue;
        }
        if (o->unk_8C & 0x10000) {
            continue;
        }
        if (o->unk_1C & 0x80000000) {
            continue;
        }
        if (o->unk_64 & 8) {
            continue;
        }
        if (o->unk_6C <= -1.0f) {
            continue;
        }
        if (!(arg1->unk_C10 & 1)) {
            continue;
        }
        if (o->unk_28 == 3) {
            func_001DECA0(o->unk_AC8);
        }
        memset(touches, 0, sizeof(touches));
        count = 0;
        for (i = 0; i < arg1->unk_F24; i++) {
            switch (o->unk_36C) {
            case 1:
                hits[i] = func_001CB760(&touches[i], &o->unk_64, &arg1->unk_F2C[i], arg1, 0, 0x8000);
                break;
            case 2:
                hits[i] = func_001CB760(&touches[i], &o->unk_64, &arg1->unk_F2C[i], arg1, 0, 0x100);
                break;
            }
            if (hits[i] != 0) {
                count++;
            }
        }
        if (count <= 0) {
            continue;
        }
        func_0015F050(sum);
        for (i = 0; i < 16; i++) {
            if (hits[i] != 0) {
                func_0016E9E0(sum, sum, touches[i].unk_4);
            }
        }
        func_0016CFD0(middle, sum, 1.0f / (f32)count);
        found = 0;
        for (i = 0; i < 11; i++) {
            if (hits[i] != 0 && (touches[i].unk_10[0] || touches[i].unk_10[1] || touches[i].unk_10[2])) {
                func_0015D130(way, (s32)touches[i].unk_10);
                found = 1;
                break;
            }
        }
        if (found == 0) {
            func_0020CF00(way, 2, o->unk_AC8->unk_20);
            func_00165E40(way, way);
        }
        func_0015D130(o->unk_AC8->unk_134, (s32)middle);
        func_0015D130(o->unk_AC8->unk_140, (s32)way);
        winner = func_001CAC30(&o->unk_64, &arg1->unk_C10);
        if (o->unk_14 & 0x40000000) {
            winner = 2;
        }
        switch (winner) {
        case 0:
            break;
        case 1:
            if (func_001CB1F0(&o->unk_64, arg1, 0) != 0) {
                func_001CAFB0(&o->unk_64, arg1, 0);
                func_00165EF0(o->unk_34, 0, middle, way, &o->unk_64, o->unk_160, o->unk_170, 0);
            }
            func_001CB090(&arg1->unk_C10, o, 1);
            break;
        case 2:
            func_001D8E50((Obj_001D8E50 *)o, 0x102);
            o->unk_1C |= 0x80000000;
            if (func_001CB1F0(&arg1->unk_C10, o, 1) != 0) {
                func_001CAFB0(&arg1->unk_C10, o, 1);
                func_00165EF0(arg1, 0, middle, way, &arg1->unk_C10, arg1->unk_D00, arg1->unk_D10, 0);
            }
            func_001CBC70(&o->unk_64);
            break;
        case 3:
            func_001D8E50((Obj_001D8E50 *)o, 0x108);
            o->unk_1C |= 0x80000000;
            if (func_001CB1F0(&arg1->unk_C10, o, 1) != 0) {
                func_001CAFB0(&arg1->unk_C10, o, 1);
                func_00165EF0(arg1, 0, middle, way, &arg1->unk_C10, arg1->unk_D00, arg1->unk_D10, 0);
            }
            func_001CBC70(&o->unk_64);
            break;
        }
        if (arg1->unk_C24 > 1) {
            func_001CAFB0(&arg1->unk_C10, arg0, 0);
        } else {
            func_001CBC70(&arg1->unk_C10);
            arg1->unk_1E4 |= 0x10000000;
        }
    }
    return 0;
}

// tests the attack arg1 against every solid object in the list of arg0, as func_001D9B10 does for the ones that fly by:
// where the two touch, func_001CAC30 says whether the object is hit, the attack ends or both do. An object that is hit
// slows down, and when it has lost more than unk_60 of its speed it ends
s32 func_001DA0C0(Ctx_001D9B10 *arg0, Rec_001D9B10 *arg1)
{
    f32 middle[3];
    f32 way[3];
    f32 sum[3];
    Item_001D9B10 touches[16];
    s32 hits[16];
    Node_001D9B10 *node;
    Obj_001D9B10 *o;
    s32 count;
    s32 found;
    s32 i;

    if (D_0051D8A0 & 0x400) {
        return 0;
    }
    if (D_0051D8A0 & 8) {
        return 0;
    }
    if (!(arg1->unk_C38 & 0x8000)) {
        return 0;
    }
    if (arg1->unk_C38 & 0x20) {
        return 0;
    }
    for (node = arg0->unk_23E8; (o = node->unk_0) != (Obj_001D9B10 *)1; node = node->unk_8) {
        if (func_001D9AE0((Obj_001D9AE0 *)o) == 1) {
            continue;
        }
        if (o->unk_3D4 > 0) {
            continue;
        }
        if (o->unk_1C & 0x40000) {
            continue;
        }
        if (o->unk_14 & 0x400000) {
            continue;
        }
        if (o->unk_8C & 0x10000) {
            continue;
        }
        if (o->unk_1C & 0x80000000) {
            continue;
        }
        if (o->unk_64 & 8) {
            continue;
        }
        if (o->unk_6C <= -1.0f) {
            continue;
        }
        if (!(arg1->unk_C10 & 1)) {
            continue;
        }
        if (o->unk_18 & 0x4000) {
            continue;
        }
        if (o->unk_28 == 3) {
            func_001DECA0(o->unk_AC8);
        }
        memset(touches, 0, sizeof(touches));
        count = 0;
        for (i = 0; i < arg1->unk_F24; i++) {
            switch (o->unk_36C) {
            case 1:
                hits[i] = func_001CB760(&touches[i], &o->unk_64, &arg1->unk_F2C[i], arg1, 0, 0x8000);
                break;
            case 2:
                hits[i] = func_001CB760(&touches[i], &o->unk_64, &arg1->unk_F2C[i], arg1, 0, 0x100);
                break;
            }
            if (hits[i] != 0) {
                count++;
            }
        }
        if (count <= 0) {
            continue;
        }
        func_0015F050(sum);
        for (i = 0; i < 16; i++) {
            if (hits[i] != 0) {
                func_0016E9E0(sum, sum, touches[i].unk_4);
            }
        }
        func_0016CFD0(middle, sum, 1.0f / (f32)count);
        found = 0;
        for (i = 0; i < 11; i++) {
            if (hits[i] != 0 && (touches[i].unk_10[0] || touches[i].unk_10[1] || touches[i].unk_10[2])) {
                func_0015D130(way, (s32)touches[i].unk_10);
                found = 1;
                break;
            }
        }
        if (found == 0) {
            func_0020CF00(way, 2, o->unk_AC8->unk_20);
            func_00165E40(way, way);
        }
        func_0015D130(o->unk_AC8->unk_134, (s32)middle);
        func_0015D130(o->unk_AC8->unk_140, (s32)way);
        switch (func_001CAC30(&o->unk_64, &arg1->unk_C10)) {
        case 0:
            break;
        case 1:
            func_001D7940(o, &o->unk_64, 0, &arg1->unk_C10);
            if (o->unk_60 >= o->unk_5C && o->unk_5C >= 0.0f) {
                func_001D8E50((Obj_001D8E50 *)o, 2);
                o->unk_1C |= 0x80000000;
            }
            if (o->unk_54 > 0.0f) {
                o->unk_58 = func_0020E570(o->unk_58, 1.0f, 0.0f, o->unk_54 - 1.0f);
            }
            if (func_001CB1F0(&o->unk_64, arg1, 0) != 0) {
                func_001CAFB0(&o->unk_64, arg1, 0);
                func_00165EF0(o->unk_34, 0, middle, way, &o->unk_64, o->unk_160, o->unk_170, 0);
            }
            func_001CBC70(&arg1->unk_C10);
            arg1->unk_1E4 |= 0x10000000;
            break;
        case 2:
            func_001D8E50((Obj_001D8E50 *)o, 0x102);
            o->unk_1C |= 0x80000000;
            if (func_001CB1F0(&arg1->unk_C10, o, 1) != 0) {
                func_001CAFB0(&arg1->unk_C10, o, 1);
                func_00165EF0(arg1, 0, middle, way, &arg1->unk_C10, arg1->unk_D00, arg1->unk_D10, 0);
            }
            func_001CBC70(&o->unk_64);
            break;
        case 3:
            if (o->unk_150 == 0xA) {
                func_001D8E50((Obj_001D8E50 *)o, 8);
                if (o->unk_54 > 0.0f) {
                    o->unk_58 = func_0020E570(o->unk_58, 1.0f, 0.0f, o->unk_54 - 1.0f);
                }
                if (o->unk_60 >= o->unk_5C && o->unk_5C >= 0.0f) {
                    func_001D8E50((Obj_001D8E50 *)o, 8);
                    o->unk_1C |= 0x80000000;
                } else {
                    func_001D8E50((Obj_001D8E50 *)o, 0x40);
                    o->unk_1C |= 0x400;
                }
                o->unk_1C |= 0x4000;
                if (arg0 != 0) {
                    arg0->unk_1E4 |= 0x8000000;
                }
                func_001D7330(o, arg0, arg1, middle, way);
            } else {
                func_001D8E50((Obj_001D8E50 *)o, 0x108);
                o->unk_1C |= 0x80000000;
                func_001D7330(o, arg0, arg1, middle, way);
                func_001CBC70(&o->unk_64);
                func_001CBC70(&arg1->unk_C10);
                arg1->unk_1E4 |= 0x10000000;
            }
            break;
        }
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001D6EA0", func_001DA7B0);

s32 func_001DBB60(Obj_001DBB60 *arg0, Sub_001DBB60 *arg1)
{
    Elem_001DBB60 *p;
    s32 i;
    s32 flags;
    Obj_001D9AE0 *q;

    if (!arg0) {
        return 0;
    }
    if (!(arg0->flags & 2)) {
        return 0;
    }
    if (!arg1) {
        return 0;
    }
    if (!(arg1->flags_1DC & 2)) {
        return 0;
    }
    p = arg0->unk_23E8;
    for (q = p->unk_0, i = 0; q != (Obj_001D9AE0 *)1; q = p->unk_0) {
        if (func_001D9AE0(q) != 1 && arg1->unk_1E8 != -1 && !arg1->unk_24B0 && !(arg1->flags_1EC & 0x11) && !func_00333670(arg1, 0x80) && (!((flags = q->flags_8C) & 8) || (((flags & 0x10) || !(arg1->flags_1EC & 0x40)) && (!(flags & 0x10) || !(arg1->flags_1EC & 0x80)))) && !(arg1->flags_1F0 & 8) && !(arg1->flags_1DC & 0x80) && (!(arg1->flags_1EC & 0x20) || (flags & 2) || q->unk_9C != 3)) {
            i++;
        }
        p = p->unk_8;
    }
    return i;
}

void func_001DBD00(void)
{
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001D6EA0", func_001DBD10);

// when func_001DC510 does not report an empty list and unk_C is 0x11, hands the list at unk_23E0 to func_001D8810
void func_001DC020(Obj_0019D1E0 *arg0)
{
    if (func_001DC510(arg0) == 1)
        return;
    if (arg0->unk_C != 0x11)
        return;
    func_001D8810(&arg0->unk_23E0, arg0, 1);
}

// unless func_001DC510 finds the list at unk_23E0 empty, hands the list to func_001D8810
void func_001DC080(Obj_0019D1E0 *arg0)
{
    if (func_001DC510(arg0) == 1)
        return;
    func_001D8810(&arg0->unk_23E0, arg0, 0);
}

void func_001DC0C0(void)
{
    func_0019CA40(func_001DC080, 0);
    func_0019C820(func_001DBD10);
    func_0019C930(func_001DBD10);
    func_0019CA40(func_001DC020, 0);
}

void func_001DC110(Obj_001DC110 *arg0)
{
    s32 v;
    s32 result;

    if (arg0 == 0) {
        return;
    }
    v = arg0->unk_AC8;
    if ((arg0->flags & 1) && arg0->unk_450 != 0) {
        result = func_001F4FA0(arg0->unk_450, arg0->unk_454);
        if (result != 0) {
            if (arg0->flags & 4) {
                func_0015D130(func_0020CEB0((void *)(v + 0x20)), (s32)func_0020CEB0((void *)result));
                func_0015D130(func_0020CEA0((void *)(v + 0x20)), (s32)func_0020CEA0((void *)result));
                func_0015D130(func_0020CE90((void *)(v + 0x20)), (s32)func_0020CE90((void *)result));
            }
            if (arg0->flags & 2) {
                func_0015D130(func_0020CE80((void *)(v + 0x20)), (s32)func_0020CE80((void *)result));
            }
            func_0020D0C0((void *)(v + 0x20));
        }
    }
}

void func_001DC240(Obj_0019D1E0 *arg0, Obj_001D9AE0 *arg1)
{
    s32 i;
    s32 w;

    if (arg1 == 0) {
        return;
    }
    arg1->unk_14 &= 0xFBFFFFFF;
    if (func_001D9AE0(arg1) == 1 || func_001E1920(arg1->unk_AC8, arg1) == 1) {
        return;
    }
    if (!(arg1->flags & 0x80000000)) {
        arg1->flags &= ~0x1FF;
        arg1->flags &= 0xFFF79FFF;
    }
    if (arg1->unk_28 == 4 && !(arg1->flags_10 & 0x10000000) && (arg1->flags & 0x10000) && func_00167D10(arg1->unk_3E8, arg1->unk_AC8->unk_15C->unk_30) <= 0.29999998f) {
        func_001D8E50((Obj_001D8E50 *)arg1, 0x80);
        arg1->flags |= 0x80000000;
    }
    for (i = 0; i < 5; i++) {
        if (arg1->counter[i] > 0) {
            arg1->counter[i]--;
        }
    }
    func_001CA920(&arg1->flags_64);
    w = 1;
    if (func_001D9AE0(arg1) == 1) {
        w = 0;
    }
    if (arg1->flags_64 & 8) {
        w = 0;
    }
    if (arg1->flags & 0x40000) {
        w = 0;
    }
    if (arg1->unk_6C <= -1.0f) {
        w = 0;
    }
    if (arg1->flags & 0x80000000) {
        w = 0;
    }
    if (w != 0) {
        arg1->unk_14 |= 0x04000000;
    }
}

void func_001DC450(Obj_0019D1E0 *arg0)
{
    Node23E8 *node;

    if (arg0 != 0) {
        arg0->flags_1E4 &= 0xE7FFFFFF;
        node = arg0->unk_23E0.next;
        while ((s32)node->unk_0 != 1) {
            func_001DC240((Obj_0019D1E0 *)arg0, (Obj_001D9AE0 *)(node->unk_0));
            node = node->next;
        }
    }
}

s32 func_001DC4D0(Obj_0019D1E0 *arg0, s32 arg1)
{
    Node23E8 *node;
    s32 count;

    count = 0;
    node = arg0->unk_23E0.next;
    while ((s32)node->unk_0 != 1) {
        if (node->unk_0->unk_150 == arg1) {
            count++;
        }
        node = node->next;
    }
    return count;
}

s32 func_001DC510(Obj_0019D1E0 *arg0)
{
    return (s32)arg0->unk_23E0.next->unk_0 == 1;
}
