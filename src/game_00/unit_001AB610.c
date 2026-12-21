#include "common.h"
#include "game_00/obj_0019D1E0.h"
#include "game_00/tbl_0051C858.h"

typedef struct Sub {
    unsigned char pad[0x10];
    int field_10;
} Sub;

typedef struct Obj {
    unsigned char unk_0[0x3C];
    int unk_3C;
    unsigned char unk_40[0x1DC - 0x3C - 4];
    /* 0x1DC */ int flags;
    /* 0x1E0 */ int flags_1E0;
    /* 0x1E4 */ int flags_1E4;
    unsigned char unk_1E8[4];
    /* 0x1EC */ int flags_1EC;
    unsigned char unk_1F0[4];
    /* 0x1F4 */ int unk_1F4;
    unsigned char unk_1F8[0x460 - 0x1F8];
    /* 0x460 */ f32 unk_460[3];
    /* 0x46C */ f32 unk_46C[3];
    /* 0x478 */ f32 unk_478[3];
    int unk_484;
    unsigned char unk_488[0x490 - 0x488];
    /* 0x490 */ int unk_490;
    unsigned char unk_494[0x49C - 0x494];
    /* 0x49C */ f32 unk_49C;
    /* 0x4A0 */ int unk_4A0;
    unsigned char unk_4A4[4];
    /* 0x4A8 */ int unk_4A8;
    unsigned char unk_4AC[0x4C8 - 0x4AC];
    /* 0x4C8 */ f32 unk_4C8;
    /* 0x4CC */ f32 unk_4CC;
    unsigned char unk_4D0[0x4FC - 0x4D0];
    /* 0x4FC */ int unk_4FC;
    /* 0x500 */ f32 unk_500[3];
    /* 0x50C */ f32 unk_50C[3];
    /* 0x518 */ f32 unk_518[3];
    unsigned char unk_524[0x5C0 - 0x524];
    /* 0x5C0 */ f32 unk_5C0;
    unsigned char unk_5C4[0x1470 - 0x5C4];
    /* 0x1470 */ int unk_1470;
    unsigned char unk_1474[0x238C - 0x1474];
    int field_238C;
    unsigned char pad2[0x2398 - 0x238C - 4];
    int field_2398;
    unsigned char pad3[0x23A8 - 0x2398 - 4];
    int field_23A8;
    unsigned char pad4[0x2440 - 0x23A8 - 4];
    int field_2440;
    unsigned char pad5[0x2448 - 0x2440 - 4];
    Sub *field_2448;
    unsigned char pad6[0x2508 - 0x2448 - 4];
    int field_2508;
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

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AB610", func_001AB9A0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AB610", func_001ABA50);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AB610", func_001ABC50);

/* Does nothing while bit 0x80 of flags is set; otherwise refreshes the vectors at
   +0x500..+0x518 from the one at +0x460 with its y dropped and from (0, 1, 0). */
void func_001ABFD0(Obj *p)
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

void func_001AC2C0(Obj *p)
{
    if (p->flags & 0x80)
        return;

    func_001AF7F0(p);
    func_001B2FA0(p);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AB610", func_001AC300);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AB610", func_001AC400);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AB610", func_001AC640);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AB610", func_001ACC40);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AB610", func_001ACD00);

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
