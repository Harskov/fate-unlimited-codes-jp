#include "common.h"
#include "game_00/obj_001ae2f0.h"

typedef struct Sub {
    unsigned char pad[0xC];
    int field_C;
} Sub;

typedef struct Obj_001AE7A0_2 {
    unsigned char pad[0x58];
    Sub *field_58;
} Obj_001AE7A0_2;

typedef struct Obj {
    unsigned char pad[0x3C];
    Obj_001AE7A0_2 *field_3C;
} Obj;

typedef struct Sub001AE860 {
    unsigned char unk_0[2];
    /* 0x02 */ unsigned char unk_2;
    unsigned char unk_3;
} Sub001AE860;

typedef struct Item001AE860 {
    /* 0x00 */ int unk_0;
    /* 0x04 */ short unk_4;
    unsigned char unk_6[6];
    /* 0x0C */ Sub001AE860 *unk_C;
} Item001AE860;

typedef struct Obj_001AE7A0 {
    unsigned char unk_0[0x19C];
    /* 0x19C */ int unk_19C;
    /* 0x1A0 */ Item001AE860 *unk_1A0;
} Obj_001AE7A0;

typedef struct Ctx001AE860 {
    unsigned char unk_0[0x3C];
    /* 0x3C */ Obj_001AE7A0 *unk_3C;
} Ctx001AE860;

void func_002032B0(void *);

void func_001AE900();

typedef struct Obj_001AEFA0 {
    unsigned char unk_0[0x3C];
    void *unk_3C;
    unsigned char unk_40[0x460 - 0x40];
    unsigned char unk_460[0x24];
    int unk_484;
} Obj_001AEFA0;

void func_00165EA0(void *, void *, void *);

int func_0020DBB0(float, float);

void func_001E9590(void *, int);

typedef struct Obj_001AE9F0 {
    unsigned char unk_0[0x18];
    /* 0x18 */ int unk_18;
    /* 0x1C */ void *unk_1C[8];
    /* 0x3C */ void *unk_3C;
} Obj_001AE9F0;

typedef struct Obj_001AF130 {
    /* 0x000 */ u8 unk_0[0x1DC];
    /* 0x1DC */ s32 flags;
    /* 0x1E0 */ u8 unk_1E0[0x280];
    /* 0x460 */ u8 unk_460[4];
} Obj_001AF130;

void func_0015F050(void *);

void *func_0019D0B0(s32);

void func_0016E9E0(void *, void *, void *);

void func_0016CFD0(void *, void *, f32);

extern s32 D_0051C8E8[];

typedef struct Obj_00167DE0 {
    /* 0x00 */ unsigned char unk_0[4];
    /* 0x04 */ f32 unk_4;
} Obj_00167DE0;

typedef struct Obj_001AF3F0 {
    /* 0x00 */ unsigned char unk_0[0x3C];
    /* 0x3C */ void *unk_3C;
    /* 0x40 */ unsigned char unk_40[0x1E0 - 0x40];
    /* 0x44 */ int flags_1E0;
    /* 0x48 */ int flags_1E4;
    /* 0x4C */ unsigned char unk_1E8[0x1F4 - 0x1E8];
    /* 0x50 */ int unk_1F4;
    /* 0x54 */ unsigned char unk_1F8[0x464 - 0x1F8];
    /* 0x58 */ f32 unk_464;
    /* 0x5C */ unsigned char unk_468[0x470 - 0x468];
    /* 0x60 */ f32 unk_470;
    /* 0x64 */ unsigned char unk_474[0x498 - 0x474];
    /* 0x68 */ f32 unk_498;
    /* 0x6C */ f32 unk_49C;
    /* 0x70 */ unsigned char unk_4A0[0x4C8 - 0x4A0];
    /* 0x74 */ f32 unk_4C8;
    /* 0x78 */ f32 unk_4CC;
    /* 0x7C */ f32 unk_4D0;
    /* 0x80 */ f32 unk_4D4;
    /* 0x84 */ f32 unk_4D8;
    /* 0x88 */ unsigned char unk_4DC[0x510 - 0x4DC];
    /* 0x8C */ f32 unk_510;
} Obj_001AF3F0;

Obj_00167DE0 *func_00167DE0(void *, int);

f32 fabsf(f32);

void func_001AE7A0(Obj *p)
{
    Obj_001AE7A0_2 *m = p->field_3C;
    if (m != 0) {
        Sub *s = m->field_58;
        if (s != 0) {
            s->field_C |= 0x2000;
        }
    }
}

void func_001AE7D0(Obj_001AE2F0 *p)
{
    func_002032B0(p->field_3C);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AE7A0", func_001AE7E0);

void func_001AE860(Ctx001AE860 *c, int id, int on, int mask, int keep)
{
    int f;
    Sub001AE860 *s;
    int i;
    Item001AE860 *it;

    it = c->unk_3C->unk_1A0;
    if (it == 0)
        return;

    for (i = 0; i < c->unk_3C->unk_19C; i++, it++) {
        if ((mask & it->unk_0) != 0) {
            s = it->unk_C;
            f = s->unk_2;
            if (id == it->unk_4) {
                if (on != 0) {
                    f |= 4;
                } else {
                    f &= ~4;
                }
            } else if (keep == 0) {
                f &= ~4;
            }
            s->unk_2 = f;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AE7A0", func_001AE900);

void func_001AE9A0(void *arg0)
{
    func_001AE900(arg0, 0, 1, 1);
    func_001AE900(arg0, 0, 1, 0);
}

int func_001AE9F0(Obj_001AE9F0 *arg0, void *arg1)
{
    if (arg1 == 0)
        return arg0->unk_18;
    if (arg0->unk_18 < 8) {
        arg0->unk_1C[arg0->unk_18] = arg1;
        if (arg0->unk_18 == 0)
            arg0->unk_3C = arg1;
        arg0->unk_18 = arg0->unk_18 + 1;
    }
    return arg0->unk_18;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AE7A0", func_001AEA40);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AE7A0", func_001AEB40);

int func_001AEFA0(Obj_001AEFA0 *arg0, Obj_001AEFA0 *arg1, int arg2)
{
    float v[4];
    int r;

    if (arg0 == 0 || arg1 == 0)
        return 0;

    func_00165EA0(v, arg1->unk_460, arg0->unk_460);
    r = func_0020DBB0(v[0], v[2]);
    r += arg2;
    func_001E9590(arg0->unk_3C, r);
    arg0->unk_484 = r;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AE7A0", func_001AF020);

void func_001AF130(void)
{
    s32 i;
    s32 j;
    Obj_001AF130 *obj;

    func_0015F050(D_0051C8E8);
    i = 0;
    for (j = 0; j < 0xA; j++) {
        obj = func_0019D0B0(j);
        if (obj != 0 && !(obj->flags & 0x80) && !(obj->flags & 8)) {
            func_0016E9E0(D_0051C8E8, D_0051C8E8, obj->unk_460);
            i++;
        }
    }
    if (i <= 0) {
        return;
    }
    func_0016CFD0(D_0051C8E8, D_0051C8E8, 1.0f / i);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AE7A0", func_001AF200);

void func_001AF3F0(Obj_001AF3F0 *arg0)
{
    f32 v;
    f32 f;
    int low;

    low = 0;
    if ((arg0->flags_1E0 & 0x8) && (arg0->flags_1E0 & 0x100000)) {
        v = arg0->unk_464;
        f = func_00167DE0(arg0->unk_3C, 0x12)->unk_4;
        if (!(v <= f)) {
            v = f;
        }
        f = func_00167DE0(arg0->unk_3C, 0x15)->unk_4;
        if (!(v <= f)) {
            v = f;
        }
    } else {
        v = arg0->unk_464;
    }
    v -= arg0->unk_510;
    if (arg0->unk_498 < 0.29999998f) {
        v += arg0->unk_498;
    }
    if (v < -0.29999998f) {
        arg0->flags_1E4 |= 0x4;
    }
    if (v < 0.005f) {
        low = 1;
    }
    if (low) {
        if (arg0->unk_464 <= arg0->unk_470 && (arg0->flags_1E4 & 0x4)) {
            if (!(arg0->flags_1E0 & 0x3000000) && fabsf(arg0->unk_4CC > 0.01f)) {
                arg0->unk_4D0 = arg0->unk_4C8;
                arg0->unk_4D4 = arg0->unk_4CC;
                arg0->unk_4D8 = -arg0->unk_4CC * 0.1f;
            }
            arg0->unk_4CC = 0.0f;
            arg0->unk_498 = 0.0f;
            arg0->unk_49C = 0.0f;
            arg0->unk_1F4 |= 0x8;
            arg0->flags_1E4 &= ~0xC;
        }
    } else {
        arg0->flags_1E4 |= 0x4;
    }
}
