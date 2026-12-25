#include "common.h"
#include "game_00/tbl_0051C858.h"

extern s32 D_0051D7F0[];

extern s32 D_0051D800[];

extern s32 D_0051D860[];

Obj_001C6580 *func_001C6580(Obj_0019D1E0 *arg0);

typedef struct Obj_001C66C0 {
    u8 pad_0[0x2440];
    s32 unk_2440;
    u8 pad_2444[4];
    s32 unk_2448;
} Obj_001C66C0;

extern s32 D_00522DB0[];

void func_0020F230();

typedef struct Obj_001C5B10 {
    u8 pad_0[0x2450];
    s32 unk_2450;
} Obj_001C5B10;

typedef struct Obj_00531B60 {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    u8 pad_C[0x30];
    s32 unk_3C;
    s32 unk_40[4];
    u8 pad_50[0x24];
} Obj_00531B60;

extern Obj_00531B60 D_00531B60[];

#include "game_00/func_0019D540.h"

#include "game_00/tbl_0051D890.h"
#include "game_00/obj_0019D1E0.h"

extern s32 D_0051D894[];

void *func_0020F180(s32 *arg0, s32 arg1);

s32 func_0020E8C0();

void func_001C42B0(s32 *arg0);

typedef struct Obj_001C6440 {
    u8 pad_0[0x244C];
    void *unk_244C;
} Obj_001C6440;

void func_001C62A0(Obj_001C6440 *arg0);

typedef struct Obj_001C5CD0 {
    /* 0x000 */ u8 unk_0[0x460];
    /* 0x460 */ u8 unk_460[4];
} Obj_001C5CD0;

typedef struct Elem_001C5CD0 {
    /* 0x000 */ u8 unk_0[0x460];
    /* 0x460 */ u8 unk_460[4];
} Elem_001C5CD0;

typedef struct Sub_001C5CD0 {
    /* 0x00 */ struct Elem_001C5CD0 *unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ u8 unk_8[0xc];
    /* 0x14 */ f32 unk_14;
} Sub_001C5CD0;

void func_00165EE0(float *, float *);

f32 func_00166F20(f32 *);

void func_0015D130(void *, void *);

void func_00165EA0(f32 *, f32 *, f32 *);

typedef struct Sub_001C5B30 {
    /* 0x00 */ void *unk_0;
    /* 0x04 */ void *unk_4;
    /* 0x08 */ void *unk_8;
    /* 0x0C */ void *unk_C;
    /* 0x10 */ void *unk_10;
    /* 0x14 */ void *unk_14;
    /* 0x18 */ void *unk_18;
    /* 0x1C */ void *unk_1C;
    /* 0x20 */ void *unk_20;
    /* 0x24 */ void *unk_24;
    /* 0x28 */ void *unk_28;
    /* 0x2C */ void *unk_2C;
    /* 0x30 */ void *unk_30;
    /* 0x34 */ void *unk_34;
} Sub_001C5B30;

typedef struct Obj_001C5B30 {
    /* 0x0000 */ u8 unk_0[0x244C];
    /* 0x244C */ struct Sub_001C5B30 *unk_244C;
} Obj_001C5B30;

void func_0015A2E0(void *);

void func_001C5D60(Obj_0019D1E0 *);

extern s32 D_0051D8A0[];

s32 func_001C5B10(Obj_001C5B10 *arg0, s32 arg1)
{
    if (arg0 == 0)
        return 0;
    arg0->unk_2450 = arg1;
    return 1;
}

void func_001C5B30(Obj_001C5B30 *arg0)
{
    Sub_001C5B30 *sub;

    sub = arg0->unk_244C;
    if (sub == 0) {
        return;
    }
    if (sub->unk_4 != 0) {
        func_0015A2E0(sub->unk_4);
        sub->unk_4 = 0;
    }
    if (sub->unk_0 != 0) {
        func_0015A2E0(sub->unk_0);
        sub->unk_0 = 0;
    }
    if (sub->unk_8 != 0) {
        func_0015A2E0(sub->unk_8);
        sub->unk_8 = 0;
    }
    if (sub->unk_C != 0) {
        func_0015A2E0(sub->unk_C);
        sub->unk_C = 0;
    }
    if (sub->unk_10 != 0) {
        func_0015A2E0(sub->unk_10);
        sub->unk_10 = 0;
    }
    if (sub->unk_14 != 0) {
        func_0015A2E0(sub->unk_14);
        sub->unk_14 = 0;
    }
    if (sub->unk_18 != 0) {
        func_0015A2E0(sub->unk_18);
        sub->unk_18 = 0;
    }
    if (sub->unk_1C != 0) {
        func_0015A2E0(sub->unk_1C);
        sub->unk_1C = 0;
    }
    if (sub->unk_20 != 0) {
        func_0015A2E0(sub->unk_20);
        sub->unk_20 = 0;
    }
    if (sub->unk_24 != 0) {
        func_0015A2E0(sub->unk_24);
        sub->unk_24 = 0;
    }
    if (sub->unk_28 != 0) {
        func_0015A2E0(sub->unk_28);
        sub->unk_28 = 0;
    }
    if (sub->unk_2C != 0) {
        func_0015A2E0(sub->unk_2C);
        sub->unk_2C = 0;
    }
    if (sub->unk_30 != 0) {
        func_0015A2E0(sub->unk_30);
        sub->unk_30 = 0;
    }
    if (sub->unk_34 != 0) {
        func_0015A2E0(sub->unk_34);
        sub->unk_34 = 0;
    }
    func_0020F230((s32)D_00522DB0, (s32)arg0->unk_244C);
    arg0->unk_244C = 0;
}

void func_001C5CD0(Obj_001C5CD0 *arg0, s32 arg1, Sub_001C5CD0 *arg2)
{
    f32 vec[4];
    f32 vec2[4];
    f32 vec3[4];

    if (arg0 != 0 && arg2 != 0 && arg2->unk_0 != 0) {
        func_0015D130(vec2, arg2->unk_0->unk_460);
        vec2[1] = 0;
        func_0015D130(vec3, arg0->unk_460);
        vec3[1] = 0;
        func_00165EA0(vec, vec2, vec3);
        arg2->unk_14 = func_00166F20(vec);
        func_00165EE0((float *)arg2->unk_8, vec);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C5B10", func_001C5D60);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C5B10", func_001C62A0);

void *func_001C6440(Obj_001C6440 *arg0)
{
    void *o;

    o = func_0020F180(D_00522DB0, 0x130);
    if (o != 0) {
        arg0->unk_244C = o;
        func_001C62A0(arg0);
    }
    return o;
}

void func_001C64A0(void)
{
    Node0051C858 *p;
    s32 i;

    if (D_0051D8A0[0] & 2) {
        for (i = 0; i < 2; i++) {
            for (p = D_0051C858[i]->next; p != 0; p = p->next) {
                func_001C5D60(p->unk_0);
            }
        }
    }
}

s32 *func_001C6530(Obj_001C66C0 *arg0)
{
    if (arg0 == 0) {
        return D_0051D7F0;
    }
    if (arg0 != 0) {
        if (arg0->unk_2448 != 0 && arg0->unk_2440 != 0) {
            return (s32 *)(arg0->unk_2448 + 0x14);
        }
    }
    return D_0051D7F0;
}

Obj_001C6580 *func_001C6580(Obj_0019D1E0 *arg0)
{
    Obj_001C6580 *o;
    s32 i;

    if (arg0 == 0) {
        return 0;
    }
    if (arg0->unk_2448 != 0) {
        return 0;
    }
    o = func_0020F180(D_00522DB0, sizeof(Obj_001C6580));
    if (o != 0) {
        memset(o, 0, sizeof(Obj_001C6580));
        arg0->unk_2448 = o;
        o->unk_8 = 0;
        o->unk_4 = arg0->unk_0;
        o->unk_C = arg0;
        o->unk_10 = 0;
        o->unk_14.unk_64 = 0;
        o->unk_14.unk_68 = 0;
        o->unk_0 |= 1;
        o->unk_14.unk_7C = 0;
        o->unk_14.unk_80 = 1;
        o->unk_14.unk_82 = 0;
        o->unk_14.unk_84 = func_0020E8C0() >> 8;
        o->unk_14.unk_88 = 0;
        o->unk_A0 = 0;
        o->unk_A4 = 0;
        o->unk_A8 = 0;
        o->unk_AC = 0;
        o->unk_AE = 0;
        o->counter = 0;
        o->unk_B2 = 0;
        o->unk_B4 = 0;
        o->unk_B5 = 0;
        o->unk_B6 = 0;
        func_001C42B0(&o->unk_B8);
        func_001C42B0(&o->unk_BC);
        for (i = 0; i < 16; i++) {
            func_001C42B0(&o->unk_C0[i]);
        }
        o->unk_10C = 0;
        o->unk_10E = 0;
        o->unk_110 = 0;
    }
    return o;
}

void func_001C66C0(Obj_001C66C0 *arg0)
{
    if (arg0 != 0) {
        if (arg0->unk_2448 != 0) {
            func_0020F230(D_00522DB0, arg0->unk_2448);
            arg0->unk_2448 = 0;
        }
    }
}

void func_001C6710(void)
{
}

void func_001C6720(void)
{
    Node0051C858 *n;
    Obj_0019D1E0 *o;
    s32 i;

    memset(D_0051D860, 0, 0x28);
    for (i = 0; i < 2; i++) {
        for (n = D_0051C858[i]->next; n != 0; n = n->next) {
            o = n->unk_0;
            D_0051D860[o->unk_0] = (s32)o;
        }
    }
    for (i = 0; i < 10; i++) {
        o = (Obj_0019D1E0 *)D_0051D860[i];
        if (o != 0 && o->unk_2440 != 0) {
            func_001C6580(o);
        }
    }
}

void func_001C67F0(void)
{
    memset(D_0051D7F0, 0, 0x64);
    D_0051D800[0] = 0x40000000;
    memset(D_0051D860, 0, 0x28);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C5B10", func_001C6840);

/* Sets bit 0x80 of D_0051D890, then clears it again when the mode in D_0051D894 is 7,
   when it is 8 with bit 0x20000000 set, or when either entry of D_00531B60 holds a 2
   in any of its checked slots. */
void func_001C68C0(void)
{
    s32 v;
    s32 i;
    s32 j;
    s32 r;
    Obj_00531B60 *p;

    v = D_0051D890.unk_0[0].flags | 0x80;
    D_0051D890.unk_0[0].flags = v;
    switch (D_0051D894[0]) {
    case 7:
        D_0051D890.unk_0[0].flags &= ~0x80;
        return;
    case 8:
        if (v & 0x20000000) {
            D_0051D890.unk_0[0].flags = v & ~0x80;
            return;
        }
        break;
    }

    p = D_00531B60;
    for (i = 0; i < 2; i++, p++) {
        r = 0;
        if (p->unk_8 == 2)
            r = 1;
        if (p->unk_3C == 2)
            r = 1;
        for (j = 0; j < 4; j++) {
            if (p->unk_40[j] == 2) {
                r = 1;
                break;
            }
        }
        if (r != 0) {
            D_0051D890.unk_0[0].flags &= ~0x80;
            return;
        }
    }
}

s32 func_001C69E0(s32 arg0)
{
    Obj_00531B60 *p = &D_00531B60[arg0];
    return func_0019D540(0, p->unk_8, 1) != 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C5B10", func_001C6A30);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C5B10", func_001C6B70);
