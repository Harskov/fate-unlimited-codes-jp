#include "common.h"

void func_001E8F10(s32 arg0, s32 arg1);

extern s32 D_0051F338;

extern s32 D_0051F340;

extern s32 D_0051F344;

extern s32 D_0051F348;

extern s32 D_0051F34C;

s32 func_001F1520();

s32 func_001E7590();

s32 func_002B20D8();

typedef struct Obj_001E83E0 {
    u8 unk_0[0x60];
    s16 *unk_60;
} Obj_001E83E0;

typedef struct Sub_001E8DB0 {
    u8 unk_0[0x3C];
    s32 unk_3C;
} Sub_001E8DB0;

typedef struct Obj_001E8DB0 {
    u8 unk_0[0xB0];
    Sub_001E8DB0 *unk_B0;
} Obj_001E8DB0;

extern Obj_001E8DB0 *D_0051D8B4;

typedef struct Obj_001E8DE0 {
    u8 unk_0[4];
    s32 unk_4;
    u8 unk_8[4];
    s32 unk_C[8];
} Obj_001E8DE0;

s32 func_001E8AF0(s32 *arg0, s32 arg1, s32 arg2);

void func_00202010(s32);

void func_00201E40(s32);

extern void (*D_0052C158)(s32, s32);

typedef struct Obj_001E7F00 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[0x34];
    /* 0x38 */ s32 unk_38;
} Obj_001E7F00;

typedef struct Sub_001E7F00 {
    /* 0x00 */ u8 unk_0[2];
    /* 0x02 */ u8 flags;
    /* 0x03 */ u8 unk_3[0x45];
    /* 0x48 */ void (*callback)(void *);
} Sub_001E7F00;

typedef struct Elem_001E7F00 {
    /* 0x00 */ u8 unk_0[0xE0];
    /* 0xE0 */ struct Sub_001E7F00 *unk_E0;
} Elem_001E7F00;

s32 func_002E5148(s32, f32 *);

void *func_0016D020(void *, s32);

extern s32 D_00524798;

f32 *func_002B06A8(void *);

typedef struct Obj_001E7D20 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[0x34];
    /* 0x38 */ s32 unk_38;
} Obj_001E7D20;

extern u32 D_00523AFC;

void func_001F1300(void *, void *);

void func_002C2AD8(s32, s32, void *);

void func_002C42A0(s32, s32);

#include "game_00/obj_0051F350.h"

extern s32 D_0052479C;

void func_0026CBC8(s32, s32 *);

void func_0026CDE8(s32, s32);

s32 func_001E8DB0(void);

s32 func_001E8DE0(s32 arg0, Obj_001E8DE0 *arg1);

void func_002C4200(s32, s32);

void func_001E8870(s32 *);

s32 func_00302160(s32 arg0);

s32 func_00302178(s32 arg0);

void func_001E8BC0(s32 *arg0);

void func_001E8C60(s32 *arg0);

void func_001E8E20(s32 *arg0, s32 arg1, s32 arg2);

void *func_00204E10(void *arg0, s32 arg1);

typedef struct Obj_001E8270 {
    /* 0x00 */ u8 unk_0[0x48];
    /* 0x48 */ void (*unk_48)(struct Obj_001E8270 *);
} Obj_001E8270;

typedef struct Elem_001E8270 {
    /* 0x00 */ u8 unk_0[0xE0];
    /* 0xE0 */ Obj_001E8270 *unk_E0;
} Elem_001E8270;

s32 func_001E83E0(Obj_001E83E0 *arg0);

void func_001F47B0(int arg0);

void func_002223E0(s32 *arg0, s32 arg1);

void func_001E7D20(Obj_001E7D20 *arg0, s32 arg1, s32 arg2)
{
    s32 v;

    v = arg0->unk_38;
    if ((arg0->flags & 0x400003) || (arg1 & 0x400003) || v == 0) {
        return;
    }
    if ((D_00523AFC & 0x80) && !(arg0->flags & 0x10)) {
        D_0052C158(0xE, 1);
    }
    func_00202010(1);
    func_00201E40(1);
    D_0052C158(0x14, 1);
    func_001E8AF0((s32 *)arg0, arg0->unk_38, arg2 & 0x10);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7D20", func_001E7DF0);

void func_001E7EC0(s32 *arg0, s32 arg1)
{
    s32 flags = arg0[0];
    s32 target = arg0[14];

    if ((flags & 0x400003) == 0 && target != 0) {
        func_001E8AF0(arg0, target, 0);
    }
}

void func_001E7F00(Obj_001E7F00 *arg0, s32 arg1, s32 arg2)
{
    Elem_001E7F00 *obj;
    s32 v;

    v = arg0->unk_38;
    if ((arg0->flags & 0x400003) || v == 0) {
        return;
    }
    obj = func_0016D020(arg0, arg1);
    if (obj != 0 && obj->unk_E0 != 0 && (obj->unk_E0->flags & 4) && func_002E5148(D_00524798, func_002B06A8(obj->unk_E0)) != 0) {
        obj->unk_E0->callback(obj->unk_E0);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7D20", func_001E7FA0);

// draws the object arg0 unless one of the bits 0x400003 hides it or it has no model; bit 0x1000 switches the two states of
// func_00302160 and func_00302178 on while it is drawn
void func_001E8150(s32 *arg0, s32 arg1)
{
    s32 lit = 1;

    if (arg0[0] & 0x400003) {
        return;
    }
    if (arg0[0xE] == 0) {
        return;
    }
    func_001E8C60(arg0);
    if (!(D_00523AFC & 0x80) || (arg0[0] & 0x10)) {
        lit = 0;
    }
    func_001E8E20(arg0, lit, arg1);
    if (arg0[0] & 0x1000) {
        func_00302160(1);
        func_00302178(1);
    }
    func_001E8870(arg0);
    if (arg0[0] & 0x1000) {
        func_00302160(0);
        func_00302178(0);
    }
    if (lit != 0) {
        D_0052C158(0xE, 0);
    }
    func_001E8BC0(arg0);
}

// like func_001E8700, for an object whose bones draw the things they carry: unk_48 of each bone's object at unk_E0 is called
void func_001E8270(s32 *arg0, s32 arg1)
{
    Elem_001E8270 *bone;
    s32 flags = *arg0;

    void * clump = (void *) arg0[0x38 / 4];
    s32 fog = 1;
    u32 i;

    if (flags & 0x400003) {
        return;
    }
    if (clump == 0) {
        return;
    }
    func_001E8C60(arg0);
    if (!(D_00523AFC & 0x80) || (*arg0 & 0x10)) {
        fog = 0;
    }
    func_001E8E20(arg0, fog, arg1);
    if (*arg0 & 0x1000) {
        func_00302160(1);
        func_00302178(1);
    }
    for (i = 0; i < func_001E83E0((Obj_001E83E0 *)arg0); i++) {
        bone = func_0016D020(arg0, i);
        if (bone != 0 && bone->unk_E0 != 0) {
            bone->unk_E0->unk_48(bone->unk_E0);
        }
    }
    if (*arg0 & 0x1000) {
        func_00302160(0);
        func_00302178(0);
    }
    if (fog != 0) {
        D_0052C158(0xE, 0);
    }
    func_001E8BC0(arg0);
}

s32 func_001E83E0(Obj_001E83E0 *arg0)
{
    s16 *p = arg0->unk_60;

    if (p != 0) {
        return *p;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7D20", func_001E8400);

// like func_001E8700, with the clump drawn by func_002223E0 and the strips drawn only when arg1 is 1
void func_001E8580(s32 *arg0, s32 arg1)
{
    void *clump = (void *)arg0[0x38 / 4];
    void *strips = (void *)arg0[0x3C / 4];
    s32 fog = 1;

    if (*arg0 & 0x400003) {
        return;
    }
    if (clump == 0 && strips == 0) {
        return;
    }
    if (!(D_00523AFC & 0x80) || (*arg0 & 0x10)) {
        fog = 0;
    }
    func_001E8E20(arg0, fog, arg1);
    if (*arg0 & 0x1000) {
        func_00302160(1);
        func_00302178(1);
    }
    if (clump != 0) {
        func_001E8C60(arg0);
        func_002223E0(arg0, arg1);
        func_001E8BC0(arg0);
    }
    if (strips != 0 && arg1 == 1) {
        func_001F47B0((int)strips);
        func_00204E10(strips, arg1);
    }
    if (*arg0 & 0x1000) {
        func_00302160(0);
        func_00302178(0);
    }
    if (fog != 0) {
        D_0052C158(0xE, 0);
    }
}

// draws the object arg0, its clump unk_38 and its strips unk_3C, unless one of the bits 0x400003 hides it; bit 0x1000 sets the
// values of func_00302160 and func_00302178 for the time of the drawing
void func_001E8700(s32 *arg0, s32 arg1)
{
    void *clump = (void *)arg0[0x38 / 4];
    void *strips = (void *)arg0[0x3C / 4];
    s32 fog = 1;

    if (*arg0 & 0x400003) {
        return;
    }
    if (clump == 0 && strips == 0) {
        return;
    }
    if (!(D_00523AFC & 0x80) || (*arg0 & 0x10)) {
        fog = 0;
    }
    func_001E8E20(arg0, fog, arg1);
    if (*arg0 & 0x1000) {
        func_00302160(1);
        func_00302178(1);
    }
    if (clump != 0) {
        func_001E8C60(arg0);
        func_001E8AF0(arg0, (s32)clump, 0);
        func_001E8BC0(arg0);
    }
    if (strips != 0) {
        func_00204E10(strips, arg1);
    }
    if (*arg0 & 0x1000) {
        func_00302160(0);
        func_00302178(0);
    }
    if (fog != 0) {
        D_0052C158(0xE, 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7D20", func_001E8870);

s32 func_001E8AF0(s32 *arg0, s32 arg1, s32 arg2)
{
    s32 flags = *arg0;
    s32 ret;

    if (flags & 0x40000000) {
        if (flags & 0x80000000) {
            if (arg2 != 0) {
                ret = func_001E7590(arg1, 2);
            } else {
                ret = func_001E7590(arg1, 1);
            }
        } else {
            ret = func_001E7590(arg1, 0);
        }
    } else {
        ret = func_002B20D8(arg1);
    }
    return ret;
}

// stores one result into five globals, the last one first
void func_001E8B70(s32 arg0)
{
    s32 v = func_001F1520();

    D_0051F34C = v;
    D_0051F348 = v;
    D_0051F344 = v;
    D_0051F340 = v;
    D_0051F338 = v;
}

void func_001E8BC0(s32 *arg0)
{
    s32 n;

    if (!(*arg0 & 0x2000) && !(*arg0 & 0x4000) && !(*arg0 & 0x8000) && D_0051F350.unk_2 == 0) {
        for (n = D_0051F350.count - 1; n >= 0; n -= 1) {
            func_002C4200(D_0051F350.unk_8, D_0051F350.unk_C[n]);
        }
    }
}

void func_001E8C60(s32 *arg0)
{
    s32 result;
    s32 i;

    D_0051F350.unk_2 = 1;
    if (*arg0 & 0x400) {
        D_0051F350.unk_2 = 0;
        D_0051F350.count = 0;
        result = func_001E8DB0();
        D_0051F350.unk_8 = result;
        if (result == 0) {
            D_0051F350.unk_8 = D_0052479C;
        }
        func_002C2AD8(D_0051F350.unk_8, (s32)func_001E8DE0, &D_0051F350);
        for (i = 0; i < D_0051F350.count; i++) {
            func_002C42A0(D_0051F350.unk_8, D_0051F350.unk_C[i]);
        }
    }
    func_001F1300(&D_0051F338, &D_0051F340);
    if (*arg0 & 0x2000) {
        func_0026CDE8(D_0051F338, D_0051F340);
    } else if (*arg0 & 0x4000) {
        func_0026CBC8(D_0051F338, &D_0051F340);
    }
}

s32 func_001E8DB0(void)
{
    Obj_001E8DB0 *o = D_0051D8B4;

    if (o != 0) {
        Sub_001E8DB0 *s = o->unk_B0;

        if (s != 0) {
            return s->unk_3C;
        }
    }
    return 0;
}

s32 func_001E8DE0(s32 arg0, Obj_001E8DE0 *arg1)
{
    if (arg1->unk_4 < 8) {
        arg1->unk_C[arg1->unk_4] = arg0;
        arg1->unk_4 = arg1->unk_4 + 1;
    }
    return arg0;
}

void func_001E8E20(s32 *arg0, s32 arg1, s32 arg2)
{
    if (arg1 != 0) {
        D_0052C158(0xE, 1);
    }
    if (!(*arg0 & 0x8)) {
        func_00202010(1);
        func_00201E40(1);
    }
    if (*arg0 & 0x01000000) {
        func_00202010(2);
        func_00201E40(1);
    }
    if (*arg0 & 0x200) {
        D_0052C158(0x14, 1);
    } else {
        D_0052C158(0x14, 2);
    }
}

void func_001E8F00(s32 arg0)
{
    func_001E8F10(arg0, 0);
}
