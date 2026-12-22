#include "common.h"

#include "libc.h"

/* one of the six slots an Obj_00333310 holds; unk_4 is -1 in a free slot */
typedef struct Obj_00333770 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ u32 unk_14;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ f32 unk_1C;
    /* 0x20 */ f32 unk_20;
    /* 0x24 */ f32 unk_24;
    /* 0x28 */ f32 unk_28;
    /* 0x2C */ f32 unk_2C;
    /* 0x30 */ f32 unk_30;
    u8 pad_34[0x20];
} Obj_00333770;

typedef struct Obj_00333310 {
    u8 pad_0[0x8];
    /* 0x08 */ s32 unk_8;
    u8 pad_C[0x1D4];
    /* 0x1E0 */ u32 flags;
    u8 pad_1E4[0x70];
    /* 0x254 */ Obj_00333770 unk_254[6];
    u8 pad_44C[0xF0];
    /* 0x53C */ s32 unk_53C;
} Obj_00333310;

typedef struct Obj_00333240 {
    u8 pad_0[0x1DC];
    /* 0x1DC */ s32 flags_1DC;
    /* 0x1E0 */ u32 flags_1E0;
} Obj_00333240;

typedef struct Elem_00333240 {
    /* 0x00 */ Obj_00333240 *unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ struct Elem_00333240 *next;
} Elem_00333240;

typedef struct Sub_00333240 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ Elem_00333240 *unk_C;
} Sub_00333240;

extern Sub_00333240 *D_0051C858[];

int func_001AD1D0(void);

int func_001AD250(Obj_00333240 *arg0, s32 arg1);

typedef struct Elem_00531B60 {
    u8 pad_0[0x4];
    /* 0x04 */ s32 unk_4;
    u8 pad_8[0x6C];
} Elem_00531B60;

extern Elem_00531B60 D_00531B60[];

extern s32 D_0051D894[];

u32 func_00333630(Obj_00333310 *arg0, u32 arg1);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00332F20", func_00332F20);

/* Returns 1 when func_001AD1D0 reports a hit, or when an object in either of the two lists
   has bit 0x80 of unk_1DC clear and either func_001AD250 reports it or bits 0x3000000 of
   unk_1E0 are set; returns 0 otherwise. */
s32 func_00333240(Obj_00333770 *arg0)
{
    Elem_00333240 *e;
    s32 i;

    if (func_001AD1D0() != 0)
        return 1;
    for (i = 0; i < 2; i++) {
        for (e = D_0051C858[i]->unk_C; e != 0; e = e->next) {
            if (!(e->unk_0->flags_1DC & 0x80)) {
                if (func_001AD250(e->unk_0, 0) != 0)
                    return 1;
                if (e->unk_0->flags_1E0 & 0x3000000)
                    return 1;
            }
        }
    }
    return 0;
}

f32 func_00333310(Obj_00333310 *arg0)
{
    f32 r;
    s32 i;

    r = 1.0f;
    if (!(arg0->flags & 0x8000)) {
        for (i = 0; i < 6; i++) {
            if (arg0->unk_254[i].unk_4 != -1) {
                r *= arg0->unk_254[i].unk_30;
            }
        }
    }
    return r;
}

f32 func_00333360(Obj_00333310 *arg0)
{
    f32 r;
    s32 i;

    r = 1.0f;
    for (i = 0; i < 6; i++) {
        if (arg0->unk_254[i].unk_4 != -1) {
            r *= arg0->unk_254[i].unk_2C;
        }
    }
    return r;
}

f32 func_003333A0(Obj_00333310 *arg0)
{
    f32 r;
    s32 i;

    r = 1.0f;
    for (i = 0; i < 6; i++) {
        if (arg0->unk_254[i].unk_4 != -1) {
            r *= arg0->unk_254[i].unk_28;
        }
    }
    return r;
}

f32 func_003333E0(Obj_00333310 *arg0)
{
    f32 r;
    s32 i;

    r = 1.0f;
    for (i = 0; i < 6; i++) {
        if (arg0->unk_254[i].unk_4 != -1) {
            r *= arg0->unk_254[i].unk_24;
        }
    }
    return r;
}

f32 func_00333420(Obj_00333310 *arg0)
{
    f32 r;
    s32 i;

    r = 1.0f;
    for (i = 0; i < 6; i++) {
        if (arg0->unk_254[i].unk_4 != -1) {
            r *= arg0->unk_254[i].unk_20;
        }
    }
    return r;
}

/* Adds unk_1C of every occupied slot and returns the sum. The loop skips a slot with bit 0x800 set when
   func_00333240 returns nonzero for it, and skips a positive unk_1C when func_00333630 reports bit 0x10000
   or when arg1 is zero. */
f32 func_00333460(Obj_00333310 *arg0, s32 arg1)
{
    f32 r;
    s32 i;

    r = 0.0f;
    for (i = 0; i < 6; i++) {
        if (arg0->unk_254[i].unk_4 != -1) {
            if (!(arg0->unk_254[i].flags & 0x800) || func_00333240(&arg0->unk_254[i]) == 0) {
                if (arg0->unk_254[i].unk_1C <= 0.0f || func_00333630(arg0, 0x10000) == 0) {
                    if (arg1 != 0 || arg0->unk_254[i].unk_1C <= 0.0f) {
                        r += arg0->unk_254[i].unk_1C;
                    }
                }
            }
        }
    }
    return r;
}

/* Sums unk_18 over the occupied slots. The sum skips a slot with bit 0x800 set when func_00333240 returns nonzero for it,
   and skips a positive unk_18 while any occupied slot has bit 0x10000 set in unk_14. */
f32 func_00333560(Obj_00333310 *arg0)
{
    f32 r;
    s32 i;

    r = 0.0f;
    for (i = 0; i < 6; i++) {
        if (arg0->unk_254[i].unk_4 != -1) {
            if (!(arg0->unk_254[i].flags & 0x800) || func_00333240(&arg0->unk_254[i]) == 0) {
                if (arg0->unk_254[i].unk_18 <= 0.0f || func_00333630(arg0, 0x10000) == 0) {
                    r += arg0->unk_254[i].unk_18;
                }
            }
        }
    }
    return r;
}

u32 func_00333630(Obj_00333310 *arg0, u32 arg1)
{
    u32 result;
    int i;

    result = 0;
    for (i = 0; i < 6; i++) {
        if (arg0->unk_254[i].unk_4 != -1) {
            result |= arg0->unk_254[i].unk_14 & arg1;
        }
    }
    return result;
}

s32 func_00333670(Obj_00333310 *arg0, s32 arg1)
{
    s32 result;
    s32 i;

    result = 0;
    for (i = 0; i < 6; i++) {
        if (arg0->unk_254[i].unk_4 != -1) {
            result |= arg0->unk_254[i].unk_10 & arg1;
        }
    }
    return result;
}

// stores the three values and arg0->unk_53C into the first free slot and returns it, or 0 when all six are taken
Obj_00333770 *func_003336B0(Obj_00333310 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 i;

    for (i = 0; i < 6; i++) {
        if (arg0->unk_254[i].unk_4 == -1) {
            arg0->unk_254[i].unk_4 = arg1;
            arg0->unk_254[i].unk_10 = arg2;
            arg0->unk_254[i].unk_14 = arg3;
            arg0->unk_254[i].unk_C = arg0->unk_53C;
            return &arg0->unk_254[i];
        }
    }
    return 0;
}

// the first slot whose unk_4 is arg1, or 0 when none holds it
Obj_00333770 *func_00333720(Obj_00333310 *arg0, s32 arg1)
{
    s32 i;

    for (i = 0; i < 6; i++) {
        if (arg0->unk_254[i].unk_4 == arg1) {
            return &arg0->unk_254[i];
        }
    }
    return 0;
}

void func_00333770(Obj_00333770 *arg0)
{
    if (arg0 != 0) {
        memset(arg0, 0, sizeof(Obj_00333770));
        arg0->unk_4 = -1;
        arg0->unk_20 = 1.0f;
        arg0->unk_24 = 1.0f;
        arg0->unk_28 = 1.0f;
        arg0->unk_2C = 1.0f;
        arg0->unk_30 = 1.0f;
    }
}

// clears the six slots (in mode 1 it keeps those with bit 0x200 set, in mode 3 those with bit 0x400),
// then takes a free slot and ORs in the table entry's unk_4 that arg0->unk_8 selects
void func_003337D0(Obj_00333310 *arg0, s32 arg1)
{
    s32 i;
    Elem_00531B60 *entry;
    Obj_00333770 *slot;

    entry = &D_00531B60[arg0->unk_8];
    for (i = 0; i < 6; i++) {
        slot = &arg0->unk_254[i];
        if (arg1 == 1 && (slot->flags & 0x200)) {
            continue;
        }
        if (arg1 == 3 && (slot->flags & 0x400)) {
            continue;
        }
        func_00333770(slot);
    }
    slot = func_003336B0(arg0, 0, 0, 0);
    slot->unk_10 |= entry->unk_4;
    if (D_0051D894[0] == 1) {
        slot->unk_10 |= 1;
        slot->unk_24 += 5.0f;
    }
}

int func_00333900(int a0, int a1, int a2)
{
    return a2;
}

void func_00333910(void)
{
}
