#include "common.h"

/* The eight 0xC8-byte slots at +0x5D0 of the object func_001B3B20 resets. func_001B3B20
   clears each slot's flag word and fills its two four-word arrays with -1 and 0xF;
   func_001B3AD0 stores a value into the first slot whose +0x4 word is 0; func_001B3920
   sets bit 0x1 of a slot's flags only when that word is set, and func_001B38F0 clears it. */
typedef struct Sub_001B3960 {
    /* 0x00 */ u8 pad_0[4];
    /* 0x04 */ f32 unk_4[3];
    /* 0x10 */ u8 pad_10[0x24];
} Sub_001B3960;

typedef struct Slot {
    /* 0x00 */ s32 flags;
    s32 unk_4;
    s32 unk_8[4];
    s32 unk_18[4];
    /* 0x28 */ Sub_001B3960 unk_28;
    /* 0x5C */ Sub_001B3960 unk_5C;
    /* 0x90 */ Sub_001B3960 unk_90;
    s32 unk_C4;
} Slot;

typedef struct Obj {
    u8 pad_0[0x3C];
    /* 0x03C */ void *unk_3C;
    u8 pad_40[0x590];
    /* 0x5D0 */ Slot unk_5D0[8];
} Obj;

void func_001B3A20(Obj *);

void func_0015EE20(void *, f32, f32, f32);

void func_001F27D0(s32, s32);

typedef struct Obj_001F51B0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 pad_4[0x1C];
    /* 0x20 */ u8 unk_20[0x40];
    /* 0x60 */ u8 unk_60[0x40];
} Obj_001F51B0;

f32 fabsf(f32);

void func_0015D130();

void func_0015F060();

f32 func_00166F20();

s32 func_001F4FA0();

Obj_001F51B0 *func_001F51B0();

void func_0020BF40();

s32 func_0020CE80();

void func_0020D040();

void func_0020D0C0();

void func_001B3230(Obj *o, Slot *s, s32 i)
{
    Obj_001F51B0 *p;

    p = func_001F51B0(s->unk_4, s->unk_8[i]);
    p->unk_0 |= 0x700;
    func_0020D040(p->unk_60, func_001F4FA0(o->unk_3C, s->unk_18[i]));
    if (func_00166F20(s->unk_5C.unk_4) >= 0.001f) {
        if (fabsf(s->unk_5C.unk_4[0]) >= 0.001f) {
            func_0020BF40(p->unk_60, 0, (s32)((f32)s->unk_5C.unk_4[0] * 182.04445f));
        }
        if (fabsf(s->unk_5C.unk_4[1]) >= 0.001f) {
            func_0020BF40(p->unk_60, 1, (s32)((f32)s->unk_5C.unk_4[1] * 182.04445f));
        }
        if (fabsf(s->unk_5C.unk_4[2]) >= 0.001f) {
            func_0020BF40(p->unk_60, 2, (s32)((f32)s->unk_5C.unk_4[2] * 182.04445f));
        }
    }
    if (func_00166F20(s->unk_28.unk_4) >= 0.001f) {
        func_0015F060(func_0020CE80(p->unk_60), p->unk_60, s->unk_28.unk_4);
    }
    func_0015D130(p->unk_20, s->unk_90.unk_4);
    func_0020D0C0(p->unk_60);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B3230", func_001B3410);

void func_001B35C0(Obj *o, s32 i, s32 v)
{
    o->unk_5D0[i].unk_C4 = v;
}

/* Passes v with the +0x4 word of slot i when its bit 0x1 is set; a negative i
   does so for every one of the eight slots. */
void func_001B35E0(Obj *o, s32 i, s32 v)
{
    s32 j;

    if (i >= 0) {
        Slot *s = &o->unk_5D0[i];

        if (s->flags & 1) {
            func_001F27D0(s->unk_4, v);
        }
    } else {
        for (j = 0; j < 8; j++) {
            Slot *s = &o->unk_5D0[j];

            if (s->flags & 1) {
                func_001F27D0(s->unk_4, v);
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B3230", func_001B36A0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B3230", func_001B3700);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B3230", func_001B37A0);

void func_001B38F0(Obj *o, s32 i)
{
    Slot *s = &o->unk_5D0[i];

    s->flags &= ~1;
}

void func_001B3920(Obj *o, s32 i)
{
    Slot *s = &o->unk_5D0[i];

    if (s->unk_4 == 0) {
        return;
    }
    s->flags |= 1;
}

void func_001B3960(Obj *o)
{
    s32 i;

    for (i = 0; i < 8; i++) {
        Slot *s = &o->unk_5D0[i];

        if (s->unk_4 != 0) {
            s->flags &= ~2;
            memset(&s->unk_28, 0, sizeof(Sub_001B3960));
            memset(&s->unk_5C, 0, sizeof(Sub_001B3960));
            memset(&s->unk_90, 0, sizeof(Sub_001B3960));
            func_0015EE20(s->unk_90.unk_4, 1.0f, 1.0f, 1.0f);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B3230", func_001B3A20);

void func_001B3AD0(Obj *o, s32 v)
{
    s32 i;

    if (v != 0) {
        for (i = 0; i < 8; i++) {
            if (o->unk_5D0[i].unk_4 == 0) {
                o->unk_5D0[i].unk_4 = v;
                return;
            }
        }
    }
}

void func_001B3B20(Obj *o)
{
    s32 i;
    s32 j;

    for (i = 0; i < 8; i++) {
        o->unk_5D0[i].flags = 0;
        for (j = 0; j < 4; j++) {
            o->unk_5D0[i].unk_8[j] = -1;
            o->unk_5D0[i].unk_18[j] = 0xF;
        }
    }
    func_001B3A20(o);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B3230", func_001B3B70);
