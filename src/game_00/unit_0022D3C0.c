#include "common.h"
#include "libc.h"
#include "game_00/unit_002240B0.h"
#include "game_00/vec.h"

typedef struct Obj_0022E284 {
    u8 unk_0[0x20];
    void **unk_20;
    /* 0x24 */ s32 count;
} Obj_0022E284;

typedef struct Obj_0022E250 {
    u8 unk_0[0x18];
    Obj_0022E284 *unk_18;
} Obj_0022E250;

extern s32 D_00522DB0[];

void *func_0020F180(void *pool, s32 size);

s32 func_0026A1E8(void *item);

void func_0026A8C0(void *item, f32 *a, f32 *b);

s32 func_002ADB48(void *item);


s32 func_0020E850(s32, s32);

s32 func_0020E4A0(s32, s32, s32, s32);

typedef struct Elem_0022F930 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
} Elem_0022F930;

typedef struct Sub_0022F930 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ Obj_0022E250 *unk_4;
} Sub_0022F930;

typedef struct Sub_0022E400 {
    /* 0x00 */ u8 unk_0[0x5C];
    /* 0x5C */ s32 unk_5C;
} Sub_0022E400;

typedef struct Obj_0022E400 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ Sub_0022E400 *unk_C;
} Obj_0022E400;

typedef struct Sub_0022E400_2 {
    /* 0x00 */ u8 unk_0[0x38];
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ s32 unk_40;
} Sub_0022E400_2;

/* the record func_00177FE0, func_00178080 and func_001788E0 hand back */
typedef struct Obj_0022E400_2 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ Sub_0022E400_2 *unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 *unk_10;
    /* 0x14 */ u8 unk_14[0x60];
    /* 0x74 */ s32 unk_74;
    /* 0x78 */ u8 unk_78[0x18];
    /* 0x90 */ Vec4 *unk_90;
    /* 0x94 */ s32 unk_94;
    /* 0x98 */ u8 unk_98[4];
    /* 0x9C */ f32 unk_9C;
    /* 0xA0 */ f32 unk_A0;
} Obj_0022E400_2;

typedef struct Obj_0022E400_3 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ Obj_0022E400_2 *unk_3C[1]; /* the length is not known */
} Obj_0022E400_3;

typedef struct Obj_0022E400_4 {
    /* 0x00 */ u8 unk_0[0x30];
    /* 0x30 */ Vec3 unk_30;
} Obj_0022E400_4;

extern s32 D_00523DA8;

extern s32 D_00523DAC;

extern u8 D_004D86D0[];

void func_0015BC20(s32, s32);

void func_0015BC60(s32);

s32 func_0015BE70(s32);

s32 func_0015C250(s32, s32, s32);

s32 func_0015C2E0(s32, s32);

void func_0015C360(s32);

void func_0015C450(s32, s32, s32);

s32 func_0015C4A0(s32);

void func_0015D130(void *, void *);

s32 func_001600E0(s32);

int func_001766A0(int, int);

int func_00176740(int, int);

void func_001767B0(s32, s32, s32);

s32 func_001777F0(s32, s32);

s32 func_00177B20(s32, s32, s32, s32);

Obj_0022E400_2 *func_00177FE0(s32, s32, u32, s32);

Obj_0022E400_2 *func_00178080(s32, s32, s32, u32, s32);

void func_001787E0(Obj_0022E400_2 *);

Obj_0022E400_2 *func_001788E0(s32, s32);

float Vec4_GetZ(Vec4 *v);

float Vec4_GetW(Vec4 *v);

s32 func_001A27C0(Obj_0022E400 *, s32);

f32 func_001B7C70(void *);

s32 func_001F5570(s32, s32, s32);

Obj_0022E400_4 *func_001F5AA0(s32, s32, s32);

void *func_001FF000(void *, s32);

s32 func_00210F90(s32, s32, s32);

void func_00211130(s32);

void func_002B1E28(s32, void (*)(), void *);

void func_002D4AF0(void *, s32);

s32 func_0037E710(s32, s32);

typedef struct Sub_0022E120 {
    /* 0x00 */ u8 unk_0[0x20];
    /* 0x20 */ void **unk_20;
    /* 0x24 */ s32 unk_24;
} Sub_0022E120;

typedef struct Obj_0022E120 {
    /* 0x00 */ u8 unk_0[0x18];
    /* 0x18 */ Sub_0022E120 *unk_18;
} Obj_0022E120;

void func_0020F230(s32 *, void *);

void func_0026A918(void *, void **, void **);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022D3C0", func_0022D3C0);

// frees the two texture matrices of every material with the effect 5 or 6 that no animation moves, and clears them there
Obj_0022E120 *func_0022E120(Obj_0022E120 *arg0)
{
    Sub_0022E120 *geo = arg0->unk_18;
    void *mat;

    void *base[4]; /* the length is a guess: only the first is read */
    void *dual[4];
    s32 count;
    s32 i;

    if (geo == 0) {
        return arg0;
    }
    count = geo->unk_24;
    for (i = 0; i < count; i++) {
        mat = geo->unk_20[i];
        if (func_002ADB48(mat) == 0) {
            switch (func_0026A1E8(mat)) {
            case 5:
            case 6:
                func_0026A918(mat, base, dual);
                if (base[0] != 0) {
                    func_0020F230(D_00522DB0, base[0]);
                }
                if (dual[0] != 0) {
                    func_0020F230(D_00522DB0, dual[0]);
                }
                func_0026A8C0(mat, 0, 0);
                break;
            }
        }
    }
    return arg0;
}

// for each entry of the list at +0x18 the check rejects, kind 5 gets one fresh 0x40-byte
// block and kind 6 two, each cleared with 1.0 at words 0 and 5, handed to func_0026A8C0
Obj_0022E250 *func_0022E250(Obj_0022E250 *arg0)
{
    void *item;
    Obj_0022E284 *sub;
    f32 *a;
    f32 *b;
    s32 count;
    s32 i;

    sub = arg0->unk_18;
    if (sub == 0)
        return arg0;
    count = sub->count;
    for (i = 0; i < count; i++) {
        item = sub->unk_20[i];
        if (func_002ADB48(item) == 0) {
            switch (func_0026A1E8(item)) {
            case 5:
                a = func_0020F180(D_00522DB0, 0x40);
                memset(a, 0, 0x40);
                a[0] = 1.0f;
                a[5] = 1.0f;
                func_0026A8C0(item, a, 0);
                break;
            case 6:
                a = func_0020F180(D_00522DB0, 0x40);
                b = func_0020F180(D_00522DB0, 0x40);
                memset(a, 0, 0x40);
                memset(b, 0, 0x40);
                a[0] = 1.0f;
                a[5] = 1.0f;
                b[0] = 1.0f;
                b[5] = 1.0f;
                func_0026A8C0(item, a, b);
                break;
            }
        }
    }
    return arg0;
}

// Runs one script command of its group: the second byte of the word at pc picks the command, the
// operands follow it. arg1->unk_4C and unk_54 receive a command's result. Returns the address of
// the next command; an unknown one is passed to func_00223240 and then faults on purpose
u32 *func_0022E400(Obj_0022E400 *arg0, Obj_00225730 *arg1, u32 *pc)
{
    Sub_00225730 *a;
    Sub_00225730 *b;
    Sub_00225730 *c;
    Vec3 pos;
    u32 w = *pc;

    switch ((w >> 8) & 0xFF) {
    case 0:
        switch ((w >> 16) & 0xFF) {
        case 0: {
            u32 *p;

            p = func_002235A0(arg0, arg1, &a, pc);
            if (a->i0 != 0) {
                D_00523DA8 = func_001600E0(a->i0);
            } else {
                D_00523DA8 = 0;
            }
            D_00523DAC = p[0];
            func_00211130(0x8000);
            pc = p + 1;
            break;
        }
        case 1: {
            u32 *p;

            p = func_002235A0(arg0, arg1, &a, pc);
            if (a->i0 != 0) {
                D_00523DA8 = func_001600E0(a->i0);
            } else {
                D_00523DA8 = 0;
            }
            D_00523DAC = p[1];
            if (((s32 *)p)[2] > 0) {
                func_00210F90(p[0], 0x8000, p[2]);
            } else {
                func_00210F90(p[0], 0x8000, 0);
            }
            pc = p + 3;
            break;
        }
        case 2: {
            u32 *p;

            p = func_002235A0(arg0, arg1, &a, pc);
            D_00523DA8 = 10;
            D_00523DAC = p[1];
            if (((s32 *)p)[2] > 0) {
                func_00210F90(p[0], 0x8000, p[2]);
            } else {
                func_00210F90(p[0], 0x8000, 0);
            }
            pc = p + 3;
            break;
        }
        }
        break;
    case 1: {
        u32 *p;
        Obj_0022E400_2 *o;

        p = func_00223250(arg0, arg1, &a, &b, pc);
        o = func_00178080(a->i0, p[1], p[2], p[3], p[4]);
        if (o != 0) {
            o->unk_94 = D_00523DAC;
            o->unk_8 = (Sub_0022E400_2 *)b->i0;
            o->unk_74 = arg0->unk_C->unk_5C;
            *o->unk_10 = func_001A27C0(arg0, p[0]);
            arg1->unk_4C = (s32)o;
            arg1->unk_54 = (s32)o;
        } else {
            arg1->unk_4C = 0;
            arg1->unk_54 = 0;
        }
        pc = p + 5;
        break;
    }
    case 2: {
        u32 *p;
        Obj_0022E400_2 *o;

        p = func_002235A0(arg0, arg1, &b, pc);
        o = func_00177FE0(p[1], p[2], p[3], p[4]);
        if (o != 0) {
            o->unk_94 = D_00523DAC;
            o->unk_8 = (Sub_0022E400_2 *)b->i0;
            o->unk_74 = arg0->unk_C->unk_5C;
            *o->unk_10 = func_001A27C0(arg0, p[0]);
            arg1->unk_4C = (s32)o;
            arg1->unk_54 = (s32)o;
        } else {
            arg1->unk_4C = 0;
            arg1->unk_54 = 0;
        }
        pc = p + 5;
        break;
    }
    case 3:
        pc = func_00223250(arg0, arg1, &a, &b, pc);
        arg1->unk_54 = func_001777F0(a->i0, b->i0);
        break;
    case 4: {
        u32 *p;

        pc = func_00223250(arg0, arg1, &a, &b, pc);
        p = func_002235A0(arg0, arg1, &c, pc);
        if (func_00177B20(a->i0, b->i0, c->i0, p[0]) != 0) {
            arg1->unk_54 = 1;
        } else {
            arg1->unk_54 = 0;
        }
        pc = p + 1;
        break;
    }
    case 7:
        pc = func_002235A0(arg0, arg1, &a, pc);
        if (a->i0 != 0) {
            arg1->unk_54 = 1;
            arg1->unk_4C = func_001600E0(a->i0);
        } else {
            arg1->unk_54 = 0;
            arg1->unk_4C = 0;
        }
        break;
    case 8:
        pc = func_002235A0(arg0, arg1, &a, pc);
        arg1->unk_54 = arg1->unk_4C = func_0015C4A0(a->i0);
        break;
    case 9:
        pc = func_00223250(arg0, arg1, &a, &b, pc);
        func_0015C450(a->i0, b->i0, (s32)pc);
        /* the string is stored inline: step over whole words up to the one holding its zero byte */
        while ((*pc & 0xFF000000) && (*pc & 0xFF0000) && (*pc & 0xFF00) && (*pc & 0xFF)) {
            pc++;
        }
        pc++;
        break;
    case 10:
        pc = func_002235A0(arg0, arg1, &a, pc);
        func_0015C360(a->i0);
        break;
    case 11:
        pc = func_00223250(arg0, arg1, &a, &b, pc);
        arg1->unk_54 = arg1->unk_4C = func_0015C2E0(a->i0, b->i0);
        break;
    case 12:
        pc = func_00223250(arg0, arg1, &a, &b, pc);
        arg1->unk_54 = arg1->unk_4C = func_0015C250(a->i0, b->i0, (s32)pc);
        while ((*pc & 0xFF000000) && (*pc & 0xFF0000) && (*pc & 0xFF00) && (*pc & 0xFF)) {
            pc++;
        }
        pc++;
        break;
    case 14: {
        Obj_0022E400_2 *o;

        pc = func_00223250(arg0, arg1, &a, &b, pc);
        o = 0;
        switch (*pc) {
        case 0:
            o = func_001788E0(b->i0, 1);
            pc++;
            break;
        case 1:
            o = func_001788E0(b->i0, 1);
            func_002B1E28(o->unk_8->unk_38, (void (*)())func_0022E250, 0);
            o->flags |= 2;
            pc++;
            break;
        }
        a->i0 = (s32)o;
        break;
    }
    case 15: {
        Obj_0022E400_2 *o;

        pc = func_002235A0(arg0, arg1, &a, pc);
        o = (Obj_0022E400_2 *)a->i0;
        if (o != 0) {
            if (o->flags & 2) {
                func_002B1E28(o->unk_8->unk_38, (void (*)())func_0022E120, 0);
            }
            func_001787E0(o);
        }
        break;
    }
    case 16:
        pc = func_002235A0(arg0, arg1, &a, pc);
        func_0015BE70(a->i0);
        break;
    case 20: {
        Obj_0022E400_4 *found;
        Sub_0022E400_2 *obj;

        pc = func_00223250(arg0, arg1, &a, &b, pc);
        pc = func_002235A0(arg0, arg1, &c, pc);
        obj = (Sub_0022E400_2 *)a->i0;
        found = func_001F5AA0(obj->unk_40, obj->unk_3C, b->i0);
        if (found != 0) {
            func_0015D130(&pos, &found->unk_30);
            pos.y = func_001B7C70(&found->unk_30);
            func_0015D130((void *)c->i0, &pos);
        }
        break;
    }
    case 24:
        pc = func_00223250(arg0, arg1, &a, &b, pc);
        switch (*pc) {
        case 0:
            func_001767B0(b->i0, a->i0, pc[1]);
            pc += 2;
            break;
        case 1:
            a->i0 = func_00176740(b->i0, pc[1]);
            pc += 2;
            break;
        case 2:
            func_001766A0(a->i0, pc[1]);
            pc += 2;
            break;
        }
        break;
    case 25: {
        s32 flags;

        pc = func_00223250(arg0, arg1, &a, &b, pc);
        flags = b->i0;
        if (flags & 0x200) {
            func_002D4AF0(D_004D86D0, ((Sub_0022E400_2 *)func_001FF000(pc, 0x200))->unk_38);
            flags &= ~0x200;
        }
        arg1->unk_54 = arg1->unk_4C = func_001F5570((s32)pc, a->i0, flags);
        while ((*pc & 0xFF000000) && (*pc & 0xFF0000) && (*pc & 0xFF00) && (*pc & 0xFF)) {
            pc++;
        }
        pc++;
        break;
    }
    case 26:
        pc = func_002235A0(arg0, arg1, &a, pc);
        arg1->unk_54 = arg1->unk_4C = func_0037E710((s32)pc, a->i0);
        while ((*pc & 0xFF000000) && (*pc & 0xFF0000) && (*pc & 0xFF00) && (*pc & 0xFF)) {
            pc++;
        }
        pc++;
        break;
    case 27: {
        Obj_0022E400_3 *obj;
        Vec4 *vec;
        Obj_0022E400_2 *o;

        pc = func_00223250(arg0, arg1, &a, &b, pc);
        pc = func_002235A0(arg0, arg1, &c, pc);
        obj = (Obj_0022E400_3 *)a->i0;
        vec = (Vec4 *)c->i0;
        if (obj != 0 && vec != 0) {
            o = obj->unk_3C[b->i0];
            memset(&o->unk_90, 0, 0x20);
            o->unk_94 = 1;
            o->unk_90 = (Vec4 *)c->i0;
            o->unk_9C = 1.0f + Vec4_GetZ(o->unk_90);
            o->unk_A0 = Vec4_GetW(o->unk_90);
        }
        break;
    }
    case 98:
        pc = func_00223250(arg0, arg1, &a, &b, pc);
        func_0015BC20(a->i0, a->i0);
        break;
    case 99:
        pc = func_002235A0(arg0, arg1, &a, pc);
        func_0015BC60(a->i0);
        break;
    default:
        func_00223240(arg0, arg1, pc);
        *(long long *)1 = 0;
        break;
    }
    return pc;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022D3C0", func_0022EE30);

Obj_0022E250 *func_0022F930(Obj_0022E250 *arg0, Sub_0022F930 *arg1)
{
    s32 count;
    s32 i;
    void **p;

    count = arg0->unk_18->count;
    i = 0;
    if (i < count) {
        p = arg0->unk_18->unk_20;
        do {
            if (((Elem_0022F930 *)*p)->unk_4 == arg1->unk_0) {
                arg1->unk_4 = arg0;
                return 0;
            }
            i++;
            p++;
        } while (i < count);
    }
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022D3C0", func_0022F990);

// maps func_0020E850's result 0..15 to a multiple of 0x100; for any other result the
// return value is left unset, as the original leaves it
s32 func_0022FAC0(s32 arg0, s32 arg1)
{
    s32 result;

    switch (func_0020E850(arg0, arg1)) {
    case 0:
        result = 0;
        break;
    case 1:
        result = 0x100;
        break;
    case 2:
        result = 0x200;
        break;
    case 3:
        result = 0x300;
        break;
    case 4:
        result = 0x400;
        break;
    case 5:
        result = 0x500;
        break;
    case 6:
        result = 0x600;
        break;
    case 7:
        result = 0x700;
        break;
    case 8:
        result = 0x800;
        break;
    case 9:
        result = 0x900;
        break;
    case 10:
        result = 0xA00;
        break;
    case 11:
        result = 0xB00;
        break;
    case 12:
        result = 0xC00;
        break;
    case 13:
        result = 0xD00;
        break;
    case 14:
        result = 0xE00;
        break;
    case 15:
        result = 0xF00;
        break;
    }
    return result;
}

// maps func_0020E850's result, wrapped into 0..15 by func_0020E4A0, to a multiple of 0x1000 that falls
// from 0x7000 to 0 and then from 0xF000 to 0x8000; any other value is left unset, as the original leaves it
s32 func_0022FB90(s32 arg0, s32 arg1)
{
    s32 result;

    switch (func_0020E4A0(func_0020E850(arg0, arg1), 0, 0, 0xF)) {
    case 0:
        result = 0x7000;
        break;
    case 1:
        result = 0x6000;
        break;
    case 2:
        result = 0x5000;
        break;
    case 3:
        result = 0x4000;
        break;
    case 4:
        result = 0x3000;
        break;
    case 5:
        result = 0x2000;
        break;
    case 6:
        result = 0x1000;
        break;
    case 7:
        result = 0;
        break;
    case 8:
        result = 0xF000;
        break;
    case 9:
        result = 0xE000;
        break;
    case 10:
        result = 0xD000;
        break;
    case 11:
        result = 0xC000;
        break;
    case 12:
        result = 0xB000;
        break;
    case 13:
        result = 0xA000;
        break;
    case 14:
        result = 0x9000;
        break;
    case 15:
        result = 0x8000;
        break;
    }
    return result;
}

// maps func_0020E850's result 0..8 to a multiple of 0x1000; for any other result the
// return value is left unset, as the original leaves it
s32 func_0022FC70(s32 arg0, s32 arg1)
{
    s32 result;

    switch (func_0020E850(arg0, arg1)) {
    case 0:
        result = 0;
        break;
    case 1:
        result = 0x1000;
        break;
    case 2:
        result = 0x2000;
        break;
    case 3:
        result = 0x3000;
        break;
    case 4:
        result = 0x4000;
        break;
    case 5:
        result = 0x5000;
        break;
    case 6:
        result = 0x6000;
        break;
    case 7:
        result = 0x7000;
        break;
    case 8:
        result = 0x8000;
        break;
    }
    return result;
}
