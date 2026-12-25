#include "common.h"
#include "game_00/obj_0019D1E0.h"
#include "game_00/tbl_0051C858.h"
#include "game_00/arr220.h"
#include "libc.h"

typedef struct Sub {
    unsigned char pad[0x10];
    int field_10;
} Sub;

typedef struct Obj {
    /* 0x0000 */ u8 unk_0[8];
    /* 0x0008 */ s32 unk_8;
    /* 0x000C */ u8 unk_C[0x30];
    /* 0x003C */ int unk_3C;
    /* 0x0040 */ u8 unk_40[0x190];
    /* 0x01D0 */ s32 unk_1D0;
    /* 0x01D4 */ s32 unk_1D4;
    /* 0x01D8 */ u8 unk_1D8[4];
    /* 0x01DC */ int flags;
    /* 0x01E0 */ int flags_1E0;
    /* 0x01E4 */ int flags_1E4;
    /* 0x01E8 */ s32 unk_1E8;
    /* 0x01EC */ int flags_1EC;
    /* 0x01F0 */ s32 unk_1F0;
    /* 0x01F4 */ int unk_1F4;
    /* 0x01F8 */ s32 unk_1F8;
    /* 0x01FC */ s32 unk_1FC;
    /* 0x0200 */ s32 unk_200;
    /* 0x0204 */ s32 unk_204;
    /* 0x0208 */ s32 unk_208;
    /* 0x020C */ s32 unk_20C;
    /* 0x0210 */ s32 unk_210;
    /* 0x0214 */ s32 unk_214;
    /* 0x0218 */ s32 unk_218;
    /* 0x021C */ s32 unk_21C;
    /* 0x0220 */ u8 unk_220[0x22C];
    /* 0x044C */ s32 unk_44C;
    /* 0x0450 */ s32 unk_450;
    /* 0x0454 */ s32 unk_454;
    /* 0x0458 */ s32 unk_458;
    /* 0x045C */ s32 unk_45C;
    /* 0x0460 */ f32 unk_460[3];
    /* 0x046C */ f32 unk_46C[3];
    /* 0x0478 */ f32 unk_478[3];
    /* 0x0484 */ int unk_484;
    /* 0x0488 */ s32 unk_488;
    /* 0x048C */ s32 unk_48C;
    /* 0x0490 */ int unk_490;
    /* 0x0494 */ s32 unk_494;
    /* 0x0498 */ s32 unk_498;
    /* 0x049C */ f32 unk_49C;
    /* 0x04A0 */ int unk_4A0;
    /* 0x04A4 */ s32 unk_4A4;
    /* 0x04A8 */ int unk_4A8;
    /* 0x04AC */ s32 unk_4AC;
    /* 0x04B0 */ s32 unk_4B0;
    /* 0x04B4 */ s32 unk_4B4;
    /* 0x04B8 */ s32 unk_4B8;
    /* 0x04BC */ s32 unk_4BC;
    /* 0x04C0 */ s32 unk_4C0;
    /* 0x04C4 */ s32 unk_4C4;
    /* 0x04C8 */ f32 unk_4C8;
    /* 0x04CC */ f32 unk_4CC;
    /* 0x04D0 */ s32 unk_4D0;
    /* 0x04D4 */ s32 unk_4D4;
    /* 0x04D8 */ s32 unk_4D8;
    /* 0x04DC */ s32 unk_4DC;
    /* 0x04E0 */ u8 unk_4E0[4];
    /* 0x04E4 */ s32 unk_4E4;
    /* 0x04E8 */ s32 unk_4E8;
    /* 0x04EC */ u8 unk_4EC[0x10];
    /* 0x04FC */ int unk_4FC;
    /* 0x0500 */ f32 unk_500[3];
    /* 0x050C */ f32 unk_50C[3];
    /* 0x0518 */ f32 unk_518[3];
    /* 0x0524 */ u8 unk_524[0x18];
    /* 0x053C */ s32 unk_53C;
    /* 0x0540 */ s32 unk_540;
    /* 0x0544 */ s32 unk_544;
    /* 0x0548 */ s32 unk_548;
    /* 0x054C */ u8 unk_54C[4];
    /* 0x0550 */ s32 unk_550;
    /* 0x0554 */ s32 unk_554;
    /* 0x0558 */ s32 unk_558;
    /* 0x055C */ s32 unk_55C;
    /* 0x0560 */ u8 unk_560[0x60];
    /* 0x05C0 */ f32 unk_5C0;
    /* 0x05C4 */ unsigned char unk_5C4[0x1470 - 0x5C4];
    /* 0x1470 */ int unk_1470;
    /* 0x1474 */ u8 unk_1474[0x3C];
    /* 0x14B0 */ f32 unk_14B0;
    /* 0x14B4 */ f32 unk_14B4;
    /* 0x14B8 */ s32 unk_14B8;
    /* 0x14BC */ s32 unk_14BC;
    /* 0x14C0 */ u8 unk_14C0[0xECC];
    /* 0x238C */ int field_238C;
    /* 0x2390 */ s32 unk_2390;
    /* 0x2394 */ s32 unk_2394;
    /* 0x2398 */ int field_2398;
    /* 0x239C */ s32 unk_239C;
    /* 0x23A0 */ s32 unk_23A0;
    /* 0x23A4 */ s32 unk_23A4;
    /* 0x23A8 */ int field_23A8;
    /* 0x23AC */ u8 unk_23AC[0x28];
    /* 0x23D4 */ s32 unk_23D4;
    /* 0x23D8 */ u8 unk_23D8[8];
    /* 0x23E0 */ u8 unk_23E0[0xc];
    /* 0x23EC */ u8 unk_23EC[0x14];
    /* 0x2400 */ s32 unk_2400;
    /* 0x2404 */ s32 unk_2404;
    /* 0x2408 */ s32 unk_2408;
    /* 0x240C */ u8 unk_240C[0xC];
    /* 0x2418 */ s32 unk_2418;
    /* 0x241C */ u8 unk_241C[0x24];
    /* 0x2440 */ int field_2440;
    /* 0x2444 */ s32 unk_2444;
    /* 0x2448 */ Sub *field_2448;
    /* 0x244C */ s32 unk_244C;
    /* 0x2450 */ s32 unk_2450;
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
    /* 0x2480 */ s32 unk_2480;
    /* 0x2484 */ u8 unk_2484[4];
    /* 0x2488 */ s32 unk_2488;
    /* 0x248C */ s32 unk_248C;
    /* 0x2490 */ s32 unk_2490;
    /* 0x2494 */ s32 unk_2494;
    /* 0x2498 */ s32 unk_2498;
    /* 0x249C */ s32 unk_249C;
    /* 0x24A0 */ s32 unk_24A0;
    /* 0x24A4 */ s32 unk_24A4;
    /* 0x24A8 */ s32 unk_24A8;
    /* 0x24AC */ u8 unk_24AC[4];
    /* 0x24B0 */ s32 unk_24B0;
    /* 0x24B4 */ s32 unk_24B4;
    /* 0x24B8 */ s32 unk_24B8;
    /* 0x24BC */ s32 unk_24BC;
    /* 0x24C0 */ s32 unk_24C0;
    /* 0x24C4 */ s32 unk_24C4;
    /* 0x24C8 */ s32 unk_24C8;
    /* 0x24CC */ s32 unk_24CC;
    /* 0x24D0 */ s32 unk_24D0;
    /* 0x24D4 */ u8 unk_24D4[4];
    /* 0x24D8 */ s32 unk_24D8;
    /* 0x24DC */ s32 unk_24DC;
    /* 0x24E0 */ s32 unk_24E0;
    /* 0x24E4 */ s32 unk_24E4;
    /* 0x24E8 */ s32 unk_24E8;
    /* 0x24EC */ u8 unk_24EC[0x1C];
    /* 0x2508 */ int field_2508;
    /* 0x250C */ s32 unk_250C;
    /* 0x2510 */ s32 unk_2510;
    /* 0x2514 */ s32 unk_2514;
    /* 0x2518 */ s32 unk_2518;
    /* 0x251C */ s32 unk_251C;
    /* 0x2520 */ s32 unk_2520;
} Obj;

s64 func_001E9250(int arg0);

f32 fabsf(f32);

f32 func_00166F20(f32 *);

void func_0017A230(f32 *, f32 *, f32 *, f32);

int func_00199850(int, int);

void func_0015EE20(f32 *, f32, f32, f32);

void func_0015D130(f32 *, f32 *);

f32 func_00167D10(f32 *, f32 *);

void func_00167D40(Obj *);

f32 func_001A47A0(Obj *);

void func_001E98F0(int);

void func_0020CDB0(int *, int, f32 *);

int func_0019D750(void);

void func_001AC280(Obj *p);

void func_001AF7F0(Obj *);

void func_001B2FA0(Obj *);

typedef struct Sub_001ACC40 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ u8 unk_8[0xC0];
} Sub_001ACC40;

typedef struct Obj_001ACC40 {
    /* 0x000 */ u8 unk_0[0x1DC];
    /* 0x1DC */ s32 flags;
    /* 0x1E0 */ u8 unk_1E0[0x3F0];
    /* 0x5D0 */ Sub_001ACC40 unk_5D0[8];
} Obj_001ACC40;

void func_001E8F00(s32);

void func_001B30E0(void *);

void func_001B3410(void *);

typedef struct Obj_001ACD00 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0x70];
} Obj_001ACD00;

typedef struct Sub_001ACD00 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0x70];
} Sub_001ACD00;

typedef struct Elem_001ACD00 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0x70];
} Elem_001ACD00;

typedef struct Node_001ACD00 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0x70];
} Node_001ACD00;

void func_00178060(void *);

void func_0020D070(void *);

void func_001B13B0(void *);

void func_003337D0(void *, s32);

void func_001A5130(void *, s32);

void func_001C8830(void *, s32);

void func_001B2500(void *, s32);

void func_001A2680(void *, s32);

void func_001AB2B0(void *);

void func_001AB330(void *, void *);

extern Obj_001ACD00 D_00531B74[];

extern Sub_001ACD00 D_00531B78[];

extern Elem_001ACD00 D_00531B7C[];

extern Node_001ACD00 D_00531B80[];

void func_001F27D0(int, void *);

int func_001E7DF0(int, int);

extern int D_00523B38[];

s32 func_0019E550();

extern s16 D_005231C0[];

void func_0019DDB0(Obj *);

void func_001A49E0(Obj *);

void func_001AB610(Obj *);

void func_00332F20();

int func_001AD2A0(Obj *p, int arg1);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AB610", func_001AB610);

void func_001AB770(Obj_0019D1E0 *p, Obj_0019D1E0 *v)
{
    if (p != 0) {
        p->link_2508 = v;
        if (p->unk_2448 != 0) {
            p->unk_2448->unk_10 = v;
        }
    }
}

int func_001AB7A0(Obj_0019D1E0 *p, Obj_0019D1E0 *v)
{
    if (p != 0) {
        func_001AB770(p, v);
        return 1;
    }
    return 0;
}

int func_001AB7D0(Obj *p)
{
    int v;
    if (p->field_2440 == 0 || p->field_2448 == 0 || (v = p->field_2448->field_10) == 0)
        v = p->field_2508;
    return v;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AB610", func_001AB810);

void func_001AB9A0(Obj_0019D1E0 *p, void *arg1)
{
    if (p->flags_1EC & 0x4) {
        return;
    }
    if (arg1 != 0) {
        func_001F27D0(p->unk_3C, arg1);
    }
    switch (func_001E7DF0(p->unk_3C, D_00523B38[p->unk_0])) {
    default:
        p->flags_1DC &= ~0x40000;
        break;
    case 0:
        p->flags_1DC |= 0x40000;
        break;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AB610", func_001ABA50);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AB610", func_001ABC50);

/* Does nothing while bit 0x80 of flags is set; otherwise refreshes the vectors at
   +0x500..+0x518 from the one at +0x460 with its y dropped and from (0, 1, 0). */
void func_001ABFD0(Obj *p, s32 arg1)
{
    f32 *v;
    f32 *m;
    f32 a[3];
    f32 b[3];
    f32 f;
    int r;

    v = p->unk_460;
    if (p->flags & 0x80)
        return;

    p->unk_4FC = 0;
    func_0015EE20(a, v[0], 0.0f, v[2]);
    func_0015EE20(b, 0.0f, 1.0f, 0.0f);
    func_0015D130(p->unk_50C, a);
    if (!(p->flags_1E4 & 4) && !(p->flags_1E0 & 0x2600008)) {
        if (v[1] <= a[1])
            r = 0;
        else if (fabsf(v[1] - a[1]) > 0.39999998f)
            r = 1;
        else
            r = 0;
        if (r != 0) {
            p->unk_1F4 |= 2;
            p->flags_1E4 |= 4;
            if (func_00167D10(v, p->unk_46C) > 1e-5f) {
                f = func_00166F20(p->unk_478);
                if (f > 0.099999994f)
                    f = 0.099999994f;
                p->unk_4CC = f;
                /* probably an angle in 1/65536 turns, taken to degrees */
                p->unk_4C8 = (360.0f / 65536.0f) * (f32)p->unk_484;
                p->unk_490 = 0;
                p->unk_4A0 = 0;
                p->unk_4A8 = 0;
            }
        }
    } else if ((p->flags_1E4 & 4) && fabsf(p->unk_49C) < 1e-4f && !(p->flags_1EC & 0x40000000)) {
        p->unk_49C = -0.0098f;
    }
    if (!(p->flags_1E0 & 0x2600008) && !(p->flags_1E4 & 4))
        func_0015D130(p->unk_500, a);
    p->unk_5C0 = func_001A47A0(p);
    func_001E98F0(p->unk_3C);
    func_0015D130(p->unk_518, b);
    func_00167D40(p);
    m = (f32 *)func_00199850(p->unk_3C, 0x12);
    func_0017A230(a, m, (f32 *)func_00199850(p->unk_3C, 0x15), 0.5f);
    func_0020CDB0(&p->unk_1470, 3, a);
}

void func_001AC240(Obj *p)
{
    if (p->flags & 0x80)
        return;

    func_00167D40(p);
    func_001AC280(p);
}

void func_001AC280(Obj *p)
{
    p->unk_484 = (s16)func_001E9250(p->unk_3C);
    p->flags |= 0x100;
}

void func_001AC2C0(Obj *p, s32 arg1)
{
    if (p->flags & 0x80)
        return;

    func_001AF7F0(p);
    func_001B2FA0(p);
}

void func_001AC300(Obj *arg0, s32 arg1)
{
    s32 v;
    s32 result;

    if (arg0->flags & 0x80) {
        return;
    }
    if (D_005231C0[0] == 0) {
        func_00332F20(arg0);
        func_001A49E0(arg0);
        func_0019DDB0(arg0);
        func_001AB610(arg0);
        if (func_001AD2A0(arg0, 0) != 0) {
            arg0->flags_1E4 &= 0xFEFFFFFF;
            result = func_0019E550(arg0);
            if (result != -1 && ((v = arg0->unk_53C, v != result) || (arg0->flags_1E0 & 0x10000000))) {
                arg0->unk_544 = v;
                arg0->unk_53C = result;
                arg0->flags_1E4 |= 0x01000000;
                if (arg0->flags_1E0 & 0x10000000) {
                    arg0->unk_540 = -1;
                }
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AB610", func_001AC400);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AB610", func_001AC640);

void func_001ACC40(Obj_001ACC40 *arg0, s32 arg1)
{
    s32 i;
    Sub_001ACC40 *p;

    if (!(arg0->flags & 0x80) && (arg0->flags & 0x100)) {
        arg0->flags &= ~0x100;
        if (arg1 != 0) {
            func_001B30E0(arg0);
        } else {
            func_001B3410(arg0);
        }
        for (i = 0; i < 8; i++) {
            p = &arg0->unk_5D0[i];
            if (p->flags & 1) {
                if (arg1 != 0) {
                    func_001E8F00(p->unk_4);
                } else {
                    func_001E98F0((s32)(void *)p->unk_4);
                }
            }
        }
    }
}

void func_001ACD00(Obj *arg0, s32 arg1)
{
    arg0->flags |= 0x200;
    arg0->unk_1D0 = 0;
    arg0->unk_1D4 = 0;
    arg0->flags &= 0xFFBFFFFF;
    arg0->flags_1E0 = 0;
    arg0->flags_1E4 = 0;
    arg0->unk_1E8 = 0;
    arg0->unk_1F4 = 0;
    arg0->unk_1F8 = 0;
    arg0->unk_1FC = 0;
    arg0->flags_1EC = 0;
    arg0->unk_1F0 = 0;
    arg0->unk_200 = 0;
    arg0->unk_204 = 0;
    arg0->unk_208 = 0;
    arg0->unk_20C = 0;
    arg0->unk_210 = 0;
    arg0->unk_214 = 0;
    arg0->unk_218 = 0;
    arg0->unk_21C = 0;
    arg0->field_238C = 0;
    arg0->unk_2390 = 0;
    arg0->unk_2394 = 0;
    arg0->field_2398 = 0;
    arg0->unk_239C = 0;
    arg0->unk_23A0 = 0;
    arg0->field_23A8 = 0;
    arg0->unk_23D4 = 0;
    arg0->unk_23A4 = 0;
    memset(arg0->unk_23AC, 0, 0x28U);
    arg0->unk_5C0 = 1.0f;
    arg0->unk_53C = -1;
    arg0->unk_540 = -1;
    arg0->unk_544 = -1;
    arg0->unk_548 = -1;
    arg0->unk_550 = -1;
    arg0->unk_554 = -1;
    arg0->unk_558 = -1;
    arg0->unk_55C = -1;
    memset(arg0->unk_560, -1, 0x60U);
    arg0->unk_50C[0] = 0.0f;
    arg0->unk_50C[1] = 0.0f;
    arg0->unk_50C[2] = 0.0f;
    arg0->unk_500[0] = 0.0f;
    arg0->unk_500[1] = 0.0f;
    arg0->unk_500[2] = 0.0f;
    arg0->unk_2454 = 0;
    arg0->unk_2458 = 0;
    arg0->unk_245C = 0;
    arg0->unk_2460 = 0;
    arg0->unk_2464 = 0;
    arg0->unk_2468 = 0;
    arg0->unk_246C = 0;
    arg0->unk_2470 = 0;
    arg0->unk_2474 = 0;
    arg0->unk_2478 = 0;
    arg0->unk_247C = 0;
    arg0->unk_2480 = 0;
    arg0->unk_2488 = 0;
    arg0->unk_248C = 0;
    arg0->unk_2490 = 0;
    arg0->unk_2494 = 0;
    arg0->unk_2498 = 0;
    arg0->unk_2444 = 0;
    arg0->unk_14B0 = 1.0f;
    arg0->unk_14B4 = 1.0f;
    arg0->unk_14B8 = -1;
    arg0->unk_14BC = -1;
    func_00178060(arg0->unk_23E0);
    arg0->unk_249C = 0;
    arg0->unk_24A0 = 0;
    arg0->unk_24A4 = 0;
    arg0->unk_24A8 = 0;
    arg0->unk_24B0 = 0;
    arg0->unk_24B4 = 0;
    arg0->unk_24B8 = 0;
    arg0->unk_24BC = 0;
    arg0->unk_24C0 = 0;
    arg0->unk_24C4 = 0;
    arg0->unk_24C8 = 0;
    arg0->unk_24CC = 0;
    arg0->unk_2514 = 0;
    arg0->unk_2518 = 0;
    arg0->unk_250C = 0;
    arg0->unk_2510 = 0;
    arg0->unk_251C = 0;
    arg0->unk_2520 = 0;
    arg0->unk_498 = 0;
    arg0->unk_49C = 0.0f;
    arg0->unk_490 = 0;
    arg0->unk_494 = 0;
    arg0->unk_4A0 = 0;
    arg0->unk_4A4 = 0;
    arg0->unk_4A8 = 0;
    arg0->unk_4AC = 0;
    arg0->unk_4B0 = 0;
    arg0->unk_4B4 = 0;
    arg0->unk_4B8 = 0;
    arg0->unk_4BC = 0;
    arg0->unk_4C0 = 0;
    arg0->unk_4C4 = 0;
    arg0->unk_4D0 = 0;
    arg0->unk_4D4 = 0;
    arg0->unk_4D8 = 0;
    arg0->unk_4CC = 0.0f;
    arg0->unk_4C8 = 0.0f;
    arg0->unk_4DC = 0;
    arg0->unk_4E4 = 0;
    arg0->unk_4E8 = 0;
    arg0->unk_488 = 0x5A;
    arg0->unk_48C = 0;
    arg0->unk_24D8 = 0;
    arg0->unk_24DC = 0x63;
    arg0->unk_24E0 = 0;
    arg0->unk_24E4 = -1;
    arg0->unk_24E8 = -1;
    func_0020D070(&arg0->unk_1470);
    func_001B13B0(arg0);
    func_003337D0(arg0, arg1);
    func_001A5130(arg0, arg1);
    arg0->unk_44C = D_00531B74[arg0->unk_8].unk_0;
    arg0->unk_450 = D_00531B78[arg0->unk_8].unk_0;
    arg0->unk_454 = D_00531B7C[arg0->unk_8].unk_0;
    arg0->unk_458 = D_00531B80[arg0->unk_8].unk_0;
    arg0->unk_45C = 0;
    switch (arg1) {
    case 0:
        memset(arg0->unk_23EC, 0, 0x10U);
        arg0->field_2448 = 0;
        arg0->unk_244C = 0;
        arg0->unk_2450 = 0;
        func_001C8830(arg0, 2);
        break;
    case -1:
        arg0->unk_24D0 = 0;
        func_003337D0(arg0, 0);
        func_001A5130(arg0, 0);
        break;
    }
    func_001B2500(arg0, -2);
    func_001A2680(arg0, -1);
    func_001AB2B0(arg0);
    func_001AC280(arg0);
    arg0->unk_2418 = 0;
    arg0->unk_2408 = -1;
    arg0->unk_2400 = -1;
    arg0->unk_2404 = -1;
    if (arg0->unk_3C != 0) {
        func_001AB330(arg0, &arg0->unk_23AC[0x50]);
    }
}

void func_001AD0E0(Obj_0019D1E0 *self, int index, int value, int bits)
{
    Node0051C858 *n;
    int i;
    int end;

    if (index < 0) {
        i = 0;
        end = 2;
    } else {
        i = index;
        end = index + 1;
    }

    self->unk_1F8 |= 1;
    if (self->unk_23D4 <= 0)
        self->unk_23D4 = value;

    for (; i < end; i++) {
        if (self != 0 && (bits & 4) != 0 && i == self->unk_8)
            continue;
        for (n = D_0051C858[i]->next; n != 0; n = n->next) {
            if ((bits & 2) != 0 && self == n->unk_0)
                continue;
            n->unk_0->unk_23AC[self->unk_0] = value;
            n->unk_0->unk_23A4 = bits;
        }
    }
}

int func_001AD1D0(void)
{
    Node0051C858 *n;
    int i;
    int zero;

    if (func_0019D750() == 0)
        return 0;
    for (i = 0; i < 2; i++) {
        for (n = D_0051C858[i]->next; n != 0; n = n->next) {
            // !FAKE: the test is made into 0 or 1 and inverted in a local before the branch; a plain `x != 0` test folds into the branch
            zero = !(n->unk_0->unk_23A8 != 0);
            if (!zero)
                return 1;
        }
    }
    return 0;
}

int func_001AD250(Obj *p, int arg1)
{
    if (p->field_23A8 != 0 || p->field_238C != 0)
        return 1;
    if (arg1 == 0 || p->field_2398 == 0)
        return 0;
    return 1;
}

int func_001AD2A0(Obj *p, int arg1)
{
    if (p->flags & 0x80)
        return 0;
    if (p->field_23A8 != 0 || p->field_238C != 0)
        return 0;
    if (arg1 == 0 || p->field_2398 == 0)
        return 1;
    return 0;
}
