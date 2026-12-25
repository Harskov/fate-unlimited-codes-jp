#include "common.h"
#include "libc.h"

void func_001A6190();

typedef struct Obj_003812B0 {
    /* 0x000 */ s32 flags;
    /* 0x004 */ s32 unk_4;
    /* 0x008 */ u8 pad_8[4];
    /* 0x00C */ s32 unk_C;
    /* 0x010 */ f32 unk_10[4];
    /* 0x020 */ u8 pad_20[0x24];
    /* 0x044 */ f32 unk_44;
    /* 0x048 */ f32 unk_48;
    /* 0x04C */ s32 unk_4C;
    /* 0x050 */ u8 pad_50[0x3C];
    /* 0x08C */ u8 unk_8C[0xB0];
} Obj_003812B0;

extern Obj_003812B0 *D_005361B8[];

typedef struct Obj_00381F90 {
    /* 0x000 */ u8 pad_0[0x1B0];
    /* 0x1B0 */ s32 unk_1B0;
    /* 0x1B4 */ u8 pad_1B4[0xF0];
} Obj_00381F90;

extern Obj_00381F90 *D_005361C8[];

extern s32 D_00522DB0[];

extern s32 D_005361C0[];

void func_0020F230(s32 *arg0, void *arg1);

void *func_0020F180(s32 *arg0, s32 arg1);

f32 func_00167D10(f32 *arg0, f32 *arg1);

void func_0015D130(void *arg0, void *arg1);

typedef struct Sub_00380E10 {
    /* 0x00 */ u8 pad_0[8];
    /* 0x08 */ u8 unk_8[0xC];
    /* 0x14 */ u8 unk_14[4];
} Sub_00380E10;

typedef struct Obj_00380E10 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 pad_4[0x4C];
    /* 0x50 */ Sub_00380E10 *unk_50;
} Obj_00380E10;

typedef struct Obj_00382840 {
    /* 0x000 */ s32 flags;
    /* 0x004 */ u8 pad_4[0x28];
    /* 0x02C */ f32 unk_2C;
    /* 0x030 */ f32 unk_30;
    /* 0x034 */ u8 pad_34[0x17C];
    /* 0x1B0 */ s32 unk_1B0;
    /* 0x1B4 */ u8 pad_1B4[0xEC];
    /* 0x2A0 */ s32 counter;
} Obj_00382840;

void func_003820A0(Obj_00382840 *arg0);

void func_00381FD0(Obj_00382840 *arg0);

typedef struct Obj_003812F0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[8];
    /* 0x0C */ void *unk_C;
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ u8 unk_18[0x1C];
    /* 0x34 */ f32 unk_34[4];
} Obj_003812F0;

s32 func_0020BEF0(f32 *);

void func_00327940(void *, s32, f32);

void func_00327290(void *, s32, f32);

s32 func_00380E10(void *arg0, Obj_00380E10 *arg1)
{
    Sub_00380E10 *sub = arg1->unk_50;

    if (sub == 0) {
        return 0;
    }
    if (arg1->flags & 4) {
        func_0015D130(arg0, sub->unk_8);
    } else {
        func_0015D130(arg0, sub->unk_14);
    }
    return 1;
}

Obj_003812B0 *func_00380E60(s32 arg0)
{
    return D_005361B8[0] + arg0;
}

void func_00380E90(Obj_003812B0 *arg0, f32 *arg1)
{
    f32 buf[4];
    f32 v;

    func_001A6190(buf, 0, arg0->unk_8C);
    v = func_00167D10(buf, arg1) - arg0->unk_48;
    arg0->unk_44 = v;
    if (v < 0.0f) {
        arg0->unk_44 = 0.0f;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00380E10", func_00380F00);

void func_003812B0(Obj_003812B0 *arg0)
{
    if (arg0->flags & 0x100) {
        func_001A6190(arg0->unk_10, 0, arg0->unk_8C);
    }
}

void func_003812F0(Obj_003812F0 *arg0)
{
    func_00327940(arg0->unk_C, 0, (f32)arg0->unk_10 / 0.01f);
    func_00327940(arg0->unk_C, 1, (f32)arg0->unk_14 / 0.01f);
    if (!(arg0->unk_0 & 0x1000)) {
        func_00327290(arg0->unk_C, 2, func_0020BEF0(arg0->unk_34) * 0.005493164f);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00380E10", func_003813B0);

void func_00381940(s32 *arg0, Obj_003812B0 *arg1, s32 arg2)
{
    Obj_003812B0 *linked;

    switch (arg2) {
    case 0:
        *arg0 = arg1->unk_C + 0x290;
        break;
    case 1:
        linked = (Obj_003812B0 *)arg1->unk_4C;
        if (linked == 0) {
            *arg0 = arg1->unk_C + 0x290;
        } else if (arg1->flags & 2) {
            *arg0 = linked->unk_4 + 0x290;
        } else {
            *arg0 = linked->unk_C + 0x290;
        }
        break;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00380E10", func_003819C0);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00380E10", func_00381BB0);

void func_00381CD0(Obj_003812B0 *arg0)
{
    memset(arg0->unk_8C, 0, 0xB0);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00380E10", func_00381CE0);

void func_00381E50(Obj_003812B0 *arg0)
{
    s32 saved;

    saved = arg0->unk_C;
    memset(arg0, 0, sizeof(*arg0));
    arg0->unk_C = saved;
}

Obj_003812B0 *func_00381E90(s32 arg0)
{
    Obj_003812B0 *p;

    p = &D_005361B8[0][D_005361C0[0]];
    p->unk_C = arg0;
    func_00381E50(p);
    D_005361C0[0]++;
    return p;
}

void func_00381F00(void)
{
    if (D_005361B8[0] != 0) {
        func_0020F230(D_00522DB0, D_005361B8[0]);
        D_005361B8[0] = 0;
        D_005361C0[0] = 0;
    }
}

void func_00381F40(void)
{
    Obj_003812B0 *p;

    if (D_005361B8[0] != 0) {
        return;
    }
    p = func_0020F180(D_00522DB0, 0x62C0);
    D_005361B8[0] = p;
    memset(p, 0, 0x62C0);
}

/* counts the 32 table entries whose word at +0x1B0 is set */
s32 func_00381F90(void)
{
    s32 count;
    s32 i;
    Obj_00381F90 *p;

    count = 0;
    p = D_005361C8[0];
    for (i = 0; i < 0x20; i++) {
        if (p->unk_1B0 != 0) {
            count++;
        }
        p++;
    }
    return count;
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00380E10", func_00381FD0);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00380E10", func_003820A0);

// Return 2 outside the 640 by 448 area and its 32-unit margin when bit 8 is set.
// Otherwise return 1 only on entry to state 3. State 0 skips both updates.
s32 func_00382840(Obj_00382840 *arg0)
{
    s32 flags;
    s32 state;

    if (arg0->unk_1B0 == 0)
        return 0;

    if (arg0->unk_1B0 == 1 && arg0->counter > 0)
        arg0->unk_1B0 = 2;

    func_003820A0(arg0);
    func_00381FD0(arg0);

    flags = arg0->flags;
    if (flags & 0x8) {
        if (!(arg0->unk_2C <= 672.0f && arg0->unk_2C >= -32.0f &&
              arg0->unk_30 <= 480.0f && arg0->unk_30 >= -32.0f))
            return 2;
    }

    state = arg0->unk_1B0;
    if (flags & 0x1)
        arg0->unk_1B0 = 3;
    arg0->counter++;

    if (arg0->unk_1B0 == 3 && state != 3)
        return 1;
    return 0;
}

// Walks the 80 objects func_00380E60 hands out. Each one with bit 0x100 set whose word at +0x4C
// equals arg0 has that word cleared, is passed to func_00381CD0, and then loses bit 0x1.
void func_00382960(s32 arg0)
{
    Obj_003812B0 *obj;
    s32 i;

    for (i = 0; i < 0x50; i++) {
        obj = func_00380E60(i);
        if ((obj->flags & 0x100) && arg0 == obj->unk_4C) {
            obj->unk_4C = 0;
            func_00381CD0(obj);
            obj->flags &= ~1;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00380E10", func_003829F0);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00380E10", func_00382B50);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00380E10", func_00382C60);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00380E10", func_00382D90);

typedef struct Obj_00382EB0 {
    /* 0x000 */ u8 pad_0[0x1B4];
    /* 0x1B4 */ u8 unk_1B4[0xE0];
} Obj_00382EB0;

void func_00382EB0(Obj_00382EB0 *arg0)
{
    memset(arg0->unk_1B4, 0, 0xE0);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00380E10", func_00382EC0);
