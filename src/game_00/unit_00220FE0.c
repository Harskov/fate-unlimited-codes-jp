#include "common.h"
#include "types.h"
#include "eekernel.h"
#include "game_00/unit_001FE660.h"

typedef struct Obj00221190 {
    unsigned char unk_0[0x8];
    int unk_8;
    int unk_C;
} Obj00221190;

typedef struct Obj00221080 {
    u8 unk_0[0xC];
    /* 0x0C */ volatile s32 counter; /* func_00220C20 waits in a loop until this word is 0 */
} Obj00221080;

typedef struct Obj00221170 {
    u8 unk_0[0xC];
    s32 unk_C;
    s32 unk_10;
} Obj00221170;

typedef struct Obj001FF000 {
    u8 unk_0[0x38];
    s32 unk_38;
} Obj001FF000;

typedef struct Elem_002210E0 {
    s32 unk_0;
    u8 pad_4[0x3563C];
} Elem_002210E0;

typedef struct Obj_002210E0 {
    s32 unk_0;
    Elem_002210E0 *unk_4;
    s32 unk_8;
    s32 unk_C;
    s32 unk_10;
} Obj_002210E0;

extern int func_002E6C10();

extern int func_002683F0();

extern void func_00221DB0();

typedef struct Obj_00222370 {
    u8 unk_0[0xC];
    f32 unk_C;
} Obj_00222370;

extern Obj_00222370 *func_002B06A8();

extern void func_0015D130(void *, void *);

extern void func_001E7960(void *, s32, f32);

int func_00221080(Obj00221080 *o);

typedef struct Obj_00221090 {
    s32 unk_0;
    u8 pad_4[4];
    s32 unk_8;
} Obj_00221090;

int func_00221170(Obj00221170 *o);

typedef struct Obj_002222F0 {
    u8 unk_0[0x4];
    void *unk_4;
} Obj_002222F0;

extern void (*D_0052C158)(s32, s32);

void func_002E6908(void *, void *(*)(void *), void *);

typedef struct Obj12_00221390 {
    /* 0x0 */ f32 x;
    /* 0x4 */ f32 y;
    /* 0x8 */ f32 z;
} Obj12_00221390;

typedef struct Obj4_00221390 {
    /* 0x0 */ u8 unk_0;
    /* 0x1 */ u8 unk_1;
    /* 0x2 */ u8 unk_2;
    /* 0x3 */ u8 unk_3;
} Obj4_00221390;

typedef struct Obj24_00221390 {
    /* 0x00 */ Obj12_00221390 unk_0;
    /* 0x0C */ Obj4_00221390 unk_C;
    /* 0x10 */ u8 unk_10[0x14];
} Obj24_00221390;

typedef struct Obj1C_00221390 {
    /* 0x00 */ u8 unk_0[0x14];
    /* 0x14 */ Obj12_00221390 *unk_14;
    /* 0x18 */ u8 unk_18[4];
} Obj1C_00221390;

typedef struct Sub_00221390 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ s32 count;
    /* 0x14 */ u8 unk_14[4];
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ u8 unk_1C[0x10];
    /* 0x2C */ u8 *unk_2C;
    /* 0x30 */ u8 unk_30[0x2C];
    /* 0x5C */ Obj1C_00221390 *unk_5C;
} Sub_00221390;

typedef struct Obj_00221390 {
    /* 0x00 */ u8 pad_0[4];
    /* 0x04 */ void *unk_4;
    /* 0x08 */ u8 unk_8[0x10];
    /* 0x18 */ Sub_00221390 *unk_18;
    /* 0x1C */ u8 unk_1C[0x34];
    /* 0x50 */ s16 unk_50;
    /* 0x52 */ s16 unk_52;
    /* 0x54 */ f32 unk_54;
    /* 0x58 */ u8 unk_58[4];
    /* 0x5C */ f32 unk_5C;
} Obj_00221390;

extern Obj_00221390 *D_005279F0;

extern Obj4_00221390 D_005279F8;

extern const Obj4_00221390 D_003D7A98;

extern const Obj4_00221390 D_003D7AA0;

extern const char D_00501F78[];

Obj24_00221390 *func_00202050(void);

s32 func_002AB3E0(Sub_00221390 *arg0);

s32 func_002AB3B0(Sub_00221390 *arg0, s32 arg1);

char *func_002ABCA0(s32 arg0, s32 arg1);

int strcmp(const char *a, const char *b);

void *func_002B5380(Sub_00221390 *arg0, u8 *arg1, u16 *arg2, u16 *arg3, u16 *arg4);

void func_0016CFD0(void *, void *, f32);

void func_0016E9E0(void *, void *, void *);

s32 func_003115F8(Obj24_00221390 *arg0, s32 arg1, s32 arg2, s32 arg3);

void func_003110A0(s32 arg0);

void func_003116A0(void);

int func_002E6C08(void *);

/* sets the drawing states 1, 6 and 8 to 0 */
static inline void inline_00221C20(void)
{
    void (**const set)(s32, s32) = &D_0052C158;

    (*set)(1, 0);
    (*set)(6, 0);
    (*set)(8, 0);
}

void *func_00221D60(void *arg0);

/* sets a vertex's colour */
static inline void inline_00221390_2(Obj24_00221390 *vert, const Obj4_00221390 *src)
{
    Obj4_00221390 *dst = &vert->unk_C;

    dst->unk_0 = src->unk_0;
    dst->unk_1 = src->unk_1;
    dst->unk_2 = src->unk_2;
    dst->unk_3 = src->unk_3;
}

/* sets a vertex's position from its three parts */
static inline void inline_00221390(Obj24_00221390 *v, f32 x, f32 y, f32 z)
{
    Obj12_00221390 q;

    q.x = x;
    q.y = y;
    q.z = z;
    v->unk_0 = q;
}

void func_00220FE0(Obj00221080 *arg0)
{
    if (arg0->counter > 0) {
        arg0->counter--;
    }
}

Elem_002210E0 *func_00221000(Obj_002210E0 *o)
{
    if (func_00221080((Obj00221080 *)o) != 0) {
        return 0;
    }
    return &o->unk_4[(o->unk_8 - o->unk_C + o->unk_10) % o->unk_10];
}

int func_00221080(Obj00221080 *o)
{
    return o->counter == 0;
}

s32 func_00221090(Obj_00221090 *o)
{
    if (func_00221170((Obj00221170 *)o) != 0) {
        return 0;
    }
    return o->unk_0 + o->unk_8 * 0x118000;
}

void func_002210E0(Obj_002210E0 *o)
{
    DIntr();
    o->unk_4[o->unk_8].unk_0 = 2;
    o->unk_C = o->unk_C + 1;
    o->unk_8 = (o->unk_8 + 1) % o->unk_10;
    EIntr();
}

int func_00221170(Obj00221170 *o)
{
    return o->unk_C == o->unk_10;
}

void func_00221190(Obj00221190 *o)
{
    o->unk_C = 0;
    o->unk_8 = 0;
}

void func_002211A0(s32 arg0)
{
}

/* Sets up the table header, then clears the first word of each of its arg3 elements. */
void func_002211B0(Obj_002210E0 *o, s32 arg1, Elem_002210E0 *arg2, s32 arg3)
{
    s32 i;

    o->unk_0 = arg1;
    o->unk_4 = arg2;
    o->unk_10 = arg3;
    o->unk_C = 0;
    o->unk_8 = 0;
    for (i = 0; i < arg3; i++) {
        o->unk_4[i].unk_0 = 0;
    }
}

s32 func_00221360(void *arg0, s32 arg1)
{
    Obj001FF000 *obj = func_001FF000(arg0, arg1 | 0x10);
    if (obj != 0)
    {
        return obj->unk_38;
    }
    return 0;
}

// Draws the triangle edges of the model's geometry as separate lines, at most 1000 vertices a
// call; between two morph targets the corners are blended first
Obj_00221390 *func_00221390(Obj_00221390 *arg0)
{
    Obj24_00221390 *verts;
    Sub_00221390 *geo;
    s32 morphs;
    s32 tris;
    Obj12_00221390 *from;
    s32 count;
    Obj12_00221390 *to;
    f32 t;
    f32 s;
    Obj1C_00221390 *m0;
    Obj1C_00221390 *m1;
    u8 *tri;
    s32 i;
    s32 n;
    s32 ltm;
    u16 a, b, c;
    Obj12_00221390 va, vb;
    Obj12_00221390 p[3];

    verts = func_00202050();
    if (verts == 0) {
        return arg0;
    }
    geo = arg0->unk_18;
    if (geo != 0) {
        morphs = geo->unk_18;
        to = 0;
        s = 0.0f;
        t = 1.0f;
        tris = geo->count;
        if (func_002AB3E0(geo) != 0 && strcmp(func_002ABCA0(func_002AB3B0(geo, 0), 0), D_00501F78) == 0) {
            return arg0;
        }
        count = tris * 3 * 2;
        if (count > 7000) {
            return arg0;
        }
        if (morphs > 1) {
            t = arg0->unk_5C / arg0->unk_54;
            s = 1.0f - t;
            m0 = &geo->unk_5C[arg0->unk_50];
            m1 = &geo->unk_5C[arg0->unk_52];
            from = m0->unk_14;
            to = m1->unk_14;
        } else {
            from = geo->unk_5C->unk_14;
        }
        if (D_005279F0 == arg0) {
            D_005279F8.unk_0 = D_003D7A98.unk_0;
            D_005279F8.unk_1 = D_003D7A98.unk_1;
            D_005279F8.unk_2 = D_003D7A98.unk_2;
            D_005279F8.unk_3 = D_003D7A98.unk_3;
        } else {
            D_005279F8.unk_0 = D_003D7AA0.unk_0;
            D_005279F8.unk_1 = D_003D7AA0.unk_1;
            D_005279F8.unk_2 = D_003D7AA0.unk_2;
            D_005279F8.unk_3 = D_003D7AA0.unk_3;
        }
        tri = geo->unk_2C;
        if (tri != 0) {
            for (i = 0; i < tris; i++) {
                func_002B5380(geo, tri, &a, &b, &c);
                if (morphs > 1) {
                    func_0016CFD0(&va, &from[a], s);
                    func_0016CFD0(&vb, &to[a], t);
                    func_0016E9E0(&p[0], &va, &vb);
                    func_0016CFD0(&va, &from[b], s);
                    func_0016CFD0(&vb, &to[b], t);
                    func_0016E9E0(&p[1], &va, &vb);
                    func_0016CFD0(&va, &from[c], s);
                    func_0016CFD0(&vb, &to[c], t);
                    func_0016E9E0(&p[2], &va, &vb);
                } else {
                    p[0] = from[a];
                    p[1] = from[b];
                    p[2] = from[c];
                }
                inline_00221390(&verts[i * 6], p[0].x, p[0].y, p[0].z);
                inline_00221390_2(&verts[i * 6], &D_005279F8);
                inline_00221390(&verts[i * 6 + 1], p[1].x, p[1].y, p[1].z);
                inline_00221390_2(&verts[i * 6 + 1], &D_005279F8);
                inline_00221390(&verts[i * 6 + 2], p[1].x, p[1].y, p[1].z);
                inline_00221390_2(&verts[i * 6 + 2], &D_005279F8);
                inline_00221390(&verts[i * 6 + 3], p[2].x, p[2].y, p[2].z);
                inline_00221390_2(&verts[i * 6 + 3], &D_005279F8);
                inline_00221390(&verts[i * 6 + 4], p[2].x, p[2].y, p[2].z);
                inline_00221390_2(&verts[i * 6 + 4], &D_005279F8);
                inline_00221390(&verts[i * 6 + 5], p[0].x, p[0].y, p[0].z);
                inline_00221390_2(&verts[i * 6 + 5], &D_005279F8);
                tri += 8;
            }
        }
        {
            void (**const set)(s32, s32) = &D_0052C158;

            (*set)(1, 0);
            (*set)(6, 1);
            (*set)(8, 1);
        }
        n = 0;
        ltm = func_002E6C10(arg0->unk_4);
        while (count > 1000) {
            if (func_003115F8(&verts[n], 1000, ltm, 0) != 0) {
                func_003110A0(1);
                func_003116A0();
            }
            count -= 1000;
            n += 1000;
        }
        if (func_003115F8(&verts[n], count, ltm, 0) != 0) {
            func_003110A0(1);
            func_003116A0();
        }
    }
    return arg0;
}

// draws the bones of the atomic arg0 as lines, in the colour D_003D7AA0 when it is the chosen one, D_005279F0, and in
// D_003D7A98 when it is not
Obj_00221390 *func_00221C20(Obj_00221390 *arg0)
{
    void *frame;

    if (arg0->unk_18) {
        frame = (void *)func_002E6C08(arg0->unk_4);
        if (frame) {
            if (D_005279F0 != arg0) {
                D_005279F8.unk_0 = D_003D7A98.unk_0;
                D_005279F8.unk_1 = D_003D7A98.unk_1;
                D_005279F8.unk_2 = D_003D7A98.unk_2;
                D_005279F8.unk_3 = D_003D7A98.unk_3;
            } else {
                D_005279F8.unk_0 = D_003D7AA0.unk_0;
                D_005279F8.unk_1 = D_003D7AA0.unk_1;
                D_005279F8.unk_2 = D_003D7AA0.unk_2;
                D_005279F8.unk_3 = D_003D7AA0.unk_3;
            }
            inline_00221C20();
            func_002E6908(frame, func_00221D60, 0);
        }
    }
    return arg0;
}

void *func_00221D60(void *arg0)
{
    int a = func_002E6C10(arg0);
    func_00221DB0(a, func_002683F0(arg0));
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00220FE0", func_00221DB0);

void func_002222E0(s32 arg0)
{
}

// Sets the settings 1, 6 and 8 to 0 through the function pointer D_0052C158, then passes
// func_00221D60 to func_002E6908 for the object at +4
void func_002222F0(Obj_002222F0 *arg0)
{
    void (**const set)(s32, s32) = &D_0052C158;

    (*set)(1, 0);
    (*set)(6, 0);
    (*set)(8, 0);
    func_002E6908(arg0->unk_4, func_00221D60, 0);
}

void *func_00222370(void *arg0)
{
    u128 buf;
    Obj_00222370 *o;

    o = func_002B06A8(arg0);
    func_0015D130(&buf, o);
    func_001E7960(&buf, 0xFF00FFFF, o->unk_C);
    func_001E7960(&buf, -1, 0.001f);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00220FE0", func_002223E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00220FE0", func_00222610);
