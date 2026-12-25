#include "common.h"
#include "libc.h"

typedef struct Obj_0037AF70 {
    /* 0x0000 */ u8 pad_0[0x1E0];
    /* 0x01E0 */ s32 flags_1E0;
    /* 0x01E4 */ s32 flags_1E4;
    /* 0x01E8 */ u8 pad_1E8[0x18];
    /* 0x0200 */ s32 unk_200;
    /* 0x0204 */ u8 pad_204[0x26];
    /* 0x022A */ s16 unk_22A;
    /* 0x022C */ u8 pad_22C[0x310];
    /* 0x053C */ s32 unk_53C;
    /* 0x0540 */ u8 pad_540[0x20];
    /* 0x0560 */ s32 unk_560;
    /* 0x0564 */ s32 unk_564;
    /* 0x0568 */ u8 pad_568[0x58];
    /* 0x05C0 */ u8 pad_5C0[4];
    /* 0x05C4 */ s32 unk_5C4;
    /* 0x05C8 */ u8 pad_5C8[0x1E8C];
    /* 0x2454 */ s32 unk_2454;
    /* 0x2458 */ u8 pad_2458[0xC];
    /* 0x2464 */ s32 unk_2464;
    /* 0x2468 */ u8 pad_2468[0xA0];
    /* 0x2508 */ struct Obj_0037AF70 *unk_2508;
} Obj_0037AF70;

typedef struct Obj_0037B6F0 {
    u8 pad_0[0x245C];
    s32 unk_245C;
} Obj_0037B6F0;

typedef struct Obj_0037B4A0 {
    /* 0x00 */ s32 flags;
    u8 pad_4[0x10];
    s32 unk_14;
    u8 pad_18[0x5C];
    f32 unk_74;
} Obj_0037B4A0;

f32 func_001A40B0(void *arg0);

void func_0037C170(void *arg0);

/* read absolutely (%hi/%lo), so its size stays unknown here */
extern s32 D_0051D9C0[];

f32 func_001A46A0(void *);

typedef struct Obj_0037B370 {
    u8 pad_0[0x2508];
    void *unk_2508;
} Obj_0037B370;

typedef struct Elem_0051DE08 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 (*unk_8)(void *, s32 *);
    u8 pad_C[0x78];
} Elem_0051DE08;

typedef struct Obj_0051D9A8 {
    /* 0x000 */ s32 unk_0;
    u8 pad_4[0x45C];
    /* 0x460 */ Elem_0051DE08 unk_460[4];
} Obj_0051D9A8;

extern Obj_0051D9A8 D_0051D9A8;

/* read absolutely (%hi/%lo), so their sizes stay unknown here */
extern s32 D_00523EB4[];

extern s32 D_00523EB8[];

typedef struct Obj_0037A940 {
    /* 0x000 */ u8 unk_0[0x18];
    /* 0x018 */ s32 unk_18;
    /* 0x01C */ u8 unk_1C[0x24];
    /* 0x040 */ s32 unk_40;
    /* 0x044 */ u8 unk_44[8];
    /* 0x04C */ s32 unk_4C;
    /* 0x050 */ u8 unk_50[0x74];
    /* 0x0C4 */ s32 unk_C4;
    /* 0x0C8 */ u8 unk_C8[8];
    /* 0x0D0 */ s32 unk_D0;
    /* 0x0D4 */ u8 unk_D4[0x74];
    /* 0x148 */ s32 unk_148;
    /* 0x14C */ u8 unk_14C[8];
    /* 0x154 */ s32 unk_154;
    /* 0x158 */ u8 unk_158[0x74];
    /* 0x1CC */ s32 unk_1CC;
    /* 0x1D0 */ u8 unk_1D0[8];
    /* 0x1D8 */ s32 unk_1D8;
    /* 0x1DC */ u8 unk_1DC[0x74];
    /* 0x250 */ s32 unk_250;
    /* 0x254 */ u8 unk_254[8];
    /* 0x25C */ s32 unk_25C;
    /* 0x260 */ u8 unk_260[0x74];
    /* 0x2D4 */ s32 unk_2D4;
    /* 0x2D8 */ u8 unk_2D8[8];
    /* 0x2E0 */ s32 unk_2E0;
    /* 0x2E4 */ u8 unk_2E4[0x74];
    /* 0x358 */ s32 unk_358;
    /* 0x35C */ u8 unk_35C[8];
    /* 0x364 */ s32 unk_364;
    /* 0x368 */ u8 unk_368[0x74];
    /* 0x3DC */ s32 unk_3DC;
    /* 0x3E0 */ u8 unk_3E0[8];
    /* 0x3E8 */ s32 unk_3E8;
} Obj_0037A940;

void func_0037A940(Obj_0037A940 *arg0);

void func_00211130(s32);

typedef struct Sub_0037B180 {
    /* 0x000 */ u8 unk_0[0x1E8];
    /* 0x1E8 */ s32 unk_1E8;
} Sub_0037B180;

typedef struct Obj_0037B180 {
    /* 0x0000 */ u8 unk_0[0x1E4];
    /* 0x01E4 */ s32 unk_1E4;
    /* 0x01E8 */ u8 unk_1E8[0x18];
    /* 0x0200 */ s32 unk_200;
    /* 0x0204 */ u8 unk_204[0x2308];
    /* 0x250C */ struct Sub_0037B180 *unk_250C;
    /* 0x2510 */ u8 unk_2510[0x20];
    /* 0x2530 */ s32 unk_2530;
} Obj_0037B180;

void func_0037A940(Obj_0037A940 *arg0)
{
    arg0->unk_18 = 0;
    arg0->unk_4C = 0;
    arg0->unk_40 &= ~1;
    arg0->unk_25C = 0;
    arg0->unk_250 &= ~1;
    arg0->unk_D0 = 0;
    arg0->unk_C4 &= ~1;
    arg0->unk_2E0 = 0;
    arg0->unk_2D4 &= ~1;
    arg0->unk_154 = 0;
    arg0->unk_148 &= ~1;
    arg0->unk_364 = 0;
    arg0->unk_358 &= ~1;
    arg0->unk_1D8 = 0;
    arg0->unk_1CC &= ~1;
    arg0->unk_3E8 = 0;
    arg0->unk_3DC &= ~1;
}

/* clears bit 0x2 of the state word under the object's flag conditions; returns 1 while it is clear */
s32 func_0037A9D0(Obj_0037AF70 *arg0, s32 *arg1)
{
    s32 state;
    s32 cond;

    if (arg0->flags_1E4 & 0x1) {
        if (!(arg0->flags_1E0 & 0x38)) {
            arg1[0] &= ~0x2;
            if (arg1[0] & 0x8) {
                D_0051D9C0[0] = 0;
                arg1[3] = 0;
                arg1[0] &= ~0x1;
            }
        }
    }

    state = arg1[0];
    cond = 0;
    if (state & 0x10) {
        if (arg0->flags_1E4 & 0x100000)
            cond = 1;
    }
    if (state & 0x20) {
        if (!(arg0->flags_1E0 & 0x18)) {
            if (!(arg0->flags_1E4 & 0x4))
                cond = 1;
        }
    }

    if (cond) {
        D_0051D9C0[0] = 0;
        arg1[3] = 0;
        arg1[0] &= ~0x1;
        if (arg1[0] & 0x200)
            arg1[0] &= ~0x2;
    }

    return !(arg1[0] & 0x2);
}

/* calls the callback of each of the four entries until one is empty; returns 2 while an entry is not done, 0 when an entry's bit 0x80 sends it to func_0037A940, else 1 */
s32 func_0037AAF0(void *arg0)
{
    Obj_0051D9A8 *base;
    Elem_0051DE08 *e;
    s32 (*cb)(void *, s32 *);
    s32 *state;
    s32 flags;
    s32 active;
    s32 done;
    s32 i;

    base = &D_0051D9A8;
    done = 0;
    active = 0;
    for (i = 0; i < 4; i++) {
        e = &base->unk_460[i];
        cb = e->unk_8;
        if (cb == 0)
            break;
        state = &e->unk_0;
        flags = *state;
        active++;
        if (flags & 0x1) {
            done++;
        } else if ((flags & 0x40) && cb(arg0, state)) {
            done++;
        } else if (*state & 0x80) {
            func_0037A940((Obj_0037A940 *)base);
            return 0;
        }
    }

    if (active == done) {
        if (!(base->unk_0 & 0x20)) {
            D_00523EB4[0] = 0;
            D_00523EB8[0] = 0;
            func_00211130(0x40000);
        }
        return 1;
    }
    return 2;
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037A940", func_0037AC20);

s32 func_0037AF70(Obj_0037AF70 *arg0, s32 *arg1)
{
    s32 flags = arg0->flags_1E4;
    s32 i;

    if ((flags & 0x80) || (arg0->flags_1E0 & 0x1000000) || (*arg1 & 0x40)) {
        if (!(flags & 0x400000)) {
            memset(&arg0->unk_560, -1, 0x60);
            return *arg1 & 1;
        }
        if (arg0->unk_564 != 0x96) {
            return *arg1 & 1;
        }
        for (i = 0; i < 0x18; i++) {
            if (arg1[i + 5] != 0 && arg0->unk_200 == arg1[i + 5]) {
                func_0037C170(arg1);
                break;
            }
        }
    }
    return *arg1 & 1;
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037A940", func_0037B060);

s32 func_0037B180(Obj_0037B180 *arg0, s32 *arg1)
{
    if (arg0->unk_1E4 & 0x80) {
        if (arg0->unk_250C != 0) {
            if (arg0->unk_2530 == 2) {
                if (arg0->unk_200 == 0xC1) {
                    func_0037C170(arg1);
                } else if ((arg0->unk_250C->unk_1E8 & 0x40) && (arg0->unk_250C->unk_1E8 & 0x08000000)) {
                    func_0037C170(arg1);
                }
            }
        } else if (arg0->unk_200 == 0xC1 && arg0->unk_2530 == 2) {
            func_0037C170(arg1);
        }
    }
    return *arg1 & 1;
}

s32 func_0037B250(Obj_0037AF70 *arg0, s32 *arg1)
{
    if (arg0->unk_53C == 0xC4 && arg0->unk_200 == 0xC0 && ((*arg1 & 0x40) || arg0->unk_5C4 == 0)) {
        func_0037C170(arg1);
    }
    return *arg1 & 1;
}

/* Returns 0 when the pointer at unk_2508 is null. Otherwise compares func_001A46A0's value for the
   object with its value for that pointer: calls func_0037C170 when the first is not below the second
   (unk_14 0) or is below it (unk_14 1), then returns bit 0 of the flags. */
s32 func_0037B2C0(Obj_0037B370 *arg0, Obj_0037B4A0 *arg1)
{
    void *p;
    f32 value;
    f32 pValue;

    p = arg0->unk_2508;
    if (p != 0) {
        value = func_001A46A0(arg0);
        pValue = func_001A46A0(p);
        switch (arg1->unk_14) {
        case 0:
            if (!(value < pValue)) {
                func_0037C170(arg1);
            }
            break;
        case 1:
            if (value < pValue) {
                func_0037C170(arg1);
            }
            break;
        }
        return arg1->flags & 1;
    }
    return 0;
}

/* Returns 0 when the pointer at unk_2508 is null. Otherwise runs func_0037B410's test on that pointer:
   calls func_0037C170 when func_001A46A0's value reaches unk_74 (unk_14 0) or stays below it (unk_14 1),
   then returns bit 0 of the flags. */
s32 func_0037B370(Obj_0037B370 *arg0, Obj_0037B4A0 *arg1)
{
    void *p;

    p = arg0->unk_2508;
    if (p != 0) {
        switch (arg1->unk_14) {
        case 0:
            if (arg1->unk_74 <= func_001A46A0(p)) {
                func_0037C170(arg1);
            }
            break;
        case 1:
            if (!(arg1->unk_74 <= func_001A46A0(p))) {
                func_0037C170(arg1);
            }
            break;
        }
        return arg1->flags & 1;
    }
    return 0;
}

/* Calls func_0037C170 on the object when the value func_001A46A0 returns reaches unk_74
   (unk_14 0) or stays below it (unk_14 1), then returns bit 0 of the flags. */
s32 func_0037B410(void *arg0, Obj_0037B4A0 *arg1)
{
    switch (arg1->unk_14) {
    case 0:
        if (arg1->unk_74 <= func_001A46A0(arg0)) {
            func_0037C170(arg1);
        }
        break;
    case 1:
        if (!(arg1->unk_74 <= func_001A46A0(arg0))) {
            func_0037C170(arg1);
        }
        break;
    }
    return arg1->flags & 1;
}

s32 func_0037B4A0(void *arg0, Obj_0037B4A0 *arg1)
{
    f32 v;

    v = func_001A40B0(arg0);
    if (v < arg1->unk_74) {
        func_0037C170(arg1);
    }
    arg1->unk_74 = v;
    return arg1->flags & 1;
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037A940", func_0037B500);

s32 func_0037B6F0(Obj_0037B6F0 *arg0, s32 *arg1)
{
    if (arg0->unk_245C >= arg1[5]) {
        func_0037C170(arg1);
    }
    return *arg1 & 1;
}

s32 func_0037B740(Obj_0037AF70 *arg0, s32 *arg1)
{
    if (arg0->unk_2454 >= arg1[5] && !(arg0->flags_1E4 & 0x100000)) {
        func_0037C170(arg1);
    }
    return *arg1 & 1;
}

s32 func_0037B7A0(Obj_0037AF70 *arg0, s32 *arg1)
{
    if (arg0->unk_2464 >= arg1[5] && !(arg0->flags_1E4 & 0x100000)) {
        func_0037C170(arg1);
    }
    return *arg1 & 1;
}

s32 func_0037B800(Obj_0037AF70 *arg0, s32 *arg1)
{
    s32 *bits;
    s32 count;
    s32 flags;
    s32 found;
    s32 i;

    bits = &D_0051D9A8.unk_0;
    count = 0;
    if (arg0->unk_2508 == 0) {
        return 0;
    }
    flags = arg0->flags_1E4;
    found = 0;
    if (flags & 0x100000) {
        found = 1;
    }
    if (!(arg0->unk_2508->flags_1E0 & 0x2100000) && !(arg0->unk_2508->flags_1E4 & 0x200) && (*bits & 4)) {
        found = 1;
    }
    if (found != 0) {
        *bits &= ~4;
        memset(&arg0->unk_560, -1, 0x60);
        return *arg1 & 1;
    }
    if (!(flags & 0x700000)) {
        for (i = 0; i < 0x18; i++) {
            flags = (&arg0->unk_560)[i];
            if (flags < 0 || flags < 0x90 || flags >= 0xA0 || (flags >= 0x96 && flags <= 0x98)) {
                break;
            }
            flags = arg0->flags_1E4;
            count++;
            if ((flags & 0x80) && (flags & 0x40000)) {
                *bits |= 4;
                if (count >= arg1[5] && count <= arg0->unk_2454) {
                    func_0037C170(arg1);
                    break;
                }
            }
        }
    }
    return *arg1 & 1;
}

s32 func_0037B990(Obj_0037AF70 *arg0, s32 *arg1)
{
    if (func_00333720(arg0, arg1[5]) != 0) {
        func_0037C170(arg1);
    }
    return *arg1 & 1;
}

s32 func_0037B9E0(Obj_0037AF70 *arg0, s32 *arg1)
{
    if (arg0->unk_22A == arg1[5]) {
        func_0037C170(arg1);
    }
    return *arg1 & 1;
}
