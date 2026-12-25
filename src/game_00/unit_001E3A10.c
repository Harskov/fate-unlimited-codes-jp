#include "common.h"
#include "libc.h"

extern s32 D_0051F190[];

typedef struct Obj_001E3D00 {
    u8 unk_0[0xB0];
    s32 unk_B0;
} Obj_001E3D00;

typedef struct Obj_001E4E00 {
    u8 pad_0[0x4];
    s32 unk_4;
    u8 pad_8[0x3C];
    s32 unk_44;
    u8 pad_48[0x4];
    f32 unk_4C;
    s16 unk_50;
    s16 unk_52;
    s32 unk_54;
    s32 unk_58;
    s32 unk_5C;
} Obj_001E4E00;

typedef struct Obj_001E3CC0 {
    u8 pad_0[0xC];
    s32 unk_C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
} Obj_001E3CC0;

typedef struct Obj_001E3DA0 {
    s32 unk_0;
    u8 pad_4[0x4];
    s32 unk_8;
    s32 unk_C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    u8 pad_24[0x8C];
    s32 unk_B0;
    u8 pad_B4[0xC];
    s32 unk_C0;
} Obj_001E3DA0;

void func_001E3120();

void func_001E3A10(void);

void func_001E3CA0();

s32 *func_001E3FE0(void);

extern s32 D_0051F180[];

typedef struct Obj_001E50E0 {
    u8 pad_0[0x4];
    /* 0x04 */ s32 flags;
    s16 unk_8;
    /* 0x0A */ s16 counter;
    /* 0x0C */ struct Obj_001E50E0 *link;
    /* 0x10 */ struct Obj_001E50E0 *link_10;
    u8 pad_14[0xC];
    u8 unk_20[0xC];
    f32 unk_2C;
    u8 unk_30[0x10];
    u8 unk_40[0x20];
} Obj_001E50E0;

Obj_001E50E0 *func_0015D810(s32 arg0);

void func_0015D130(void *dst, void *src);

void func_0015EE20(void *dst, f32 x, f32 y, f32 z);

s32 func_001E4FA0(s32 arg0);

typedef struct Obj_001E4470 {
    u8 pad_0[0xBC];
    Obj_001E50E0 *unk_BC;
} Obj_001E4470;

Obj_001E50E0 *func_001E4FE0(Obj_001E50E0 *arg0, f32 *arg1, f32 *arg2, s32 arg3);

s32 func_001E4BF0();

void func_001E4E60(Obj_001E50E0 *node);

s32 func_001E4EC0(Obj_001E50E0 *arg0, Obj_001E50E0 *arg1);

void func_0015D710(s32 arg0, void *arg1);

Obj_001E50E0 *func_001E50E0(Obj_001E50E0 *arg0, void *arg1, s16 arg2, f32 arg3);

typedef struct Obj_001E4D30 {
    /* 0x00 */ u8 pad_0[0x4];
    /* 0x04 */ s32 flags;
    /* 0x08 */ u8 pad_8[0x40];
    /* 0x48 */ f32 unk_48;
    /* 0x4C */ f32 unk_4C;
    /* 0x50 */ f32 unk_50;
    /* 0x54 */ f32 unk_54;
    /* 0x58 */ f32 unk_58;
    /* 0x5C */ f32 unk_5C;
} Obj_001E4D30;

typedef struct Obj_001E4DA0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 flags;
    /* 0x08 */ u8 unk_8[0x40];
    /* 0x48 */ f32 unk_48;
    /* 0x4C */ f32 unk_4C;
    /* 0x50 */ f32 unk_50;
    /* 0x54 */ f32 unk_54;
    /* 0x58 */ f32 unk_58;
    /* 0x5C */ f32 unk_5C;
} Obj_001E4DA0;

typedef struct Obj_001E3C20 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ u8 unk_18[4];
    /* 0x1C */ s32 unk_1C;
} Obj_001E3C20;

void func_00211130(s32);

extern s32 D_00523DAC[];

extern s32 D_00523EDC[];

extern f32 D_0051F140[];

extern f32 D_0051F160[];

typedef struct Sub_001E44D0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ u8 unk_8[0x38];
    /* 0x40 */ f32 unk_40;
    /* 0x44 */ s32 unk_44;
} Sub_001E44D0;

typedef struct Obj_001E44D0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Sub_001E44D0 *unk_4;
} Obj_001E44D0;

void func_0016D000(void *, f32, f32, f32, f32);

void func_0020D7D0(void *, s32, s32, f32);

extern s32 D_0051F194[];

extern s32 D_0051F19C[];

void func_001E3A10(void)
{
    s32 i;
    f32 *p;
    f32 *q;

    i = 0;
    p = D_0051F160;
    q = D_0051F140;
    while (i < 2) {
        func_0015EE20(p, -13.0f, -5.0f, -13.0f);
        func_0015EE20(q, 13.0f, 13.0f, 13.0f);
        i++;
        p += 3;
        q += 3;
    }
}

s32 func_001E3AA0(f32 *arg0, f32 *arg1, f32 *arg2)
{
    if (arg0[0] > arg2[0] || arg0[1] > arg2[1] || arg0[2] > arg2[2]) {
        return 1;
    }
    if (arg1[0] < arg2[0] || arg1[1] < arg2[1] || arg1[2] < arg2[2]) {
        return 1;
    }
    return 0;
}

s32 func_001E3B30(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4)
{
    f32 lo;
    f32 hi;
    f32 shifted;
    s32 result;

    arg1 = arg1 + 180.0f;
    arg2 = arg2 + 180.0f;
    if (arg1 > 360.0f) {
        arg1 = arg1 - 360.0f;
    }
    if (arg2 > 360.0f) {
        arg2 = arg2 - 360.0f;
    }
    lo = arg2 + arg3;
    hi = arg2 + arg4;
    result = 0;
    if (arg1 > lo && arg1 < hi) {
        result = 1;
    }
    if (lo < 0.0f) {
        shifted = arg1 - 360.0f;
        if (shifted > lo && shifted < hi) {
            result = 1;
        }
    }
    if (hi > 360.0f) {
        shifted = 360.0f + arg1;
        if (shifted > lo && shifted < hi) {
            result = 1;
        }
    }
    return result;
}

s32 func_001E3C20(Obj_001E3C20 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    if (arg0->unk_10 != -1 && arg0->unk_10 == 1 && arg1 == 0) {
        return 0;
    }
    if (arg0->unk_1C != arg2) {
        arg0->unk_1C = arg2;
        arg0->unk_10 = arg1;
        arg0->unk_14 = arg3;
        D_00523DAC[0] = 1;
        D_00523EDC[0] = arg1;
        func_00211130(0x10000);
        return 1;
    }
    return 0;
}

// resets the object func_001E3DA0 sets up; -1 in unk_10 is the value func_001E3CC0 reads as empty
void func_001E3CA0(Obj_001E3DA0 *p)
{
    p->unk_C = 0;
    p->unk_10 = -1;
    p->unk_14 = 0;
    p->unk_20 = 0;
}

s32 func_001E3CC0(Obj_001E3CC0 *p)
{
    s32 v = p->unk_10;

    if (v == -1) {
        return 0;
    }
    p->unk_C = v;
    p->unk_18 = p->unk_14;
    p->unk_10 = -1;
    p->unk_14 = 0;
    return 1;
}

void func_001E3D00(Obj_001E3D00 *p, s32 arg1)
{
    if (p != 0 && arg1 != 0) {
        p->unk_B0 = arg1;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E3A10", func_001E3D20);

void func_001E3DA0(Obj_001E3DA0 *arg0, s32 arg1, s32 arg2)
{
    memset(arg0, 0, 0xD0);
    func_001E3CA0(arg0);
    arg0->unk_8 = arg2;
    arg0->unk_0 = arg1;
    arg0->unk_B0 = 0;
    arg0->unk_18 = 0;
    arg0->unk_1C = -1;
    func_001E3120(arg0, 0);
    func_001E3A10();
    arg0->unk_C0 = 0;
    *func_001E3FE0() = 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E3A10", func_001E3E30);

s32 func_001E3F50(f32 *arg0, f32 *arg1, f32 *arg2)
{
    if (arg0[0] > arg2[0] || arg2[0] > arg1[0]) {
        return 0;
    }
    if (arg0[1] > arg2[1] || arg2[1] > arg1[1]) {
        return 0;
    }
    if (arg0[2] <= arg2[2] && arg2[2] <= arg1[2]) {
        return 1;
    }
    return 0;
}

s32 *func_001E3FE0(void)
{
    return D_0051F190;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E3A10", func_001E3FF0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E3A10", func_001E4330);

void func_001E43B0(Obj_001E4470 *arg0, s32 arg1)
{
    Obj_001E50E0 *p = arg0->unk_BC;
    Obj_001E50E0 *saved;

    if (p != 0) {
        saved = p->link;
        if (func_001E4BF0(p, arg1) == 2) {
            arg0->unk_BC = saved;
        }
    }
}

void func_001E4400(Obj_001E4470 *arg0, s32 arg1)
{
    func_001E4E60(arg0->unk_BC);
    arg0->unk_BC = 0;
}

void func_001E4430(Obj_001E4470 *arg0, Obj_001E50E0 *arg1, s32 arg2)
{
    Obj_001E50E0 *saved = arg1->link;

    if (func_001E4EC0(arg0->unk_BC, arg1) == 2) {
        arg0->unk_BC = saved;
    }
}

// both callers pass 0 as arg4, which nothing reads
Obj_001E50E0 *func_001E4470(Obj_001E4470 *arg0, f32 *arg1, f32 *arg2, s32 arg3, s32 arg4)
{
    return arg0->unk_BC = func_001E4FE0(arg0->unk_BC, arg1, arg2, arg3);
}

Obj_001E50E0 *func_001E44A0(Obj_001E4470 *arg0, void *arg1, s16 arg2, f32 arg3, s32 arg4)
{
    return arg0->unk_BC = func_001E50E0(arg0->unk_BC, arg1, arg2, arg3);
}

s32 func_001E44D0(s32 arg0, s32 arg1)
{
    f32 vec[4];
    f32 vec2[4];
    Obj_001E44D0 *p;
    s32 i;

    p = (void *)D_0051F19C;
    func_0016D000(vec, 255.0f, 255.0f, 255.0f, 255.0f);
    i = 0;
    while (i < D_0051F194[0]) {
        if (p->unk_4->unk_4 & 8) {
            func_0020D7D0(vec2, arg0, p->unk_4->unk_44, p->unk_4->unk_40);
            if (vec[0] > vec2[0]) {
                vec[0] = vec2[0];
            }
            if (vec[1] > vec2[1]) {
                vec[1] = vec2[1];
            }
            if (!(vec[2] <= vec2[2])) {
                vec[2] = vec2[2];
            }
        }
        i++;
        p++;
    }
    return ((s32)vec[2] << 0x10) | ((s32)vec[0] | ((s32)vec[1] << 8)) | 0xFF000000;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E3A10", func_001E4650);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E3A10", func_001E4910);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E3A10", func_001E4950);

f32 func_001E4B60(f32 a, f32 b, f32 c, f32 d, f32 e)
{
    f32 x;
    f32 diff;

    diff = b - d;
    if (a + c < e) {
        if (!(diff <= e)) {
            return 1.0f;
        }
        x = b - e;
    } else {
        x = a - e;
        d = c;
    }
    if (x < 0.0f) {
        x = -x;
    }
    if (d == 0.0f) {
        return 1.0f;
    }
    return x / d;
}

// Walks the list from arg0. It counts down each node's timer at +0xA and sets bit 0x1 of the node's word at +0x4 when the timer reaches zero.
// It walks each node's child list the same way and unlinks the child when that walk returns 2.
// At the first node that already has bit 0x1 set, it returns func_001E4EC0's result.
s32 func_001E4BF0(Obj_001E50E0 *arg0, s32 arg1)
{
    Obj_001E50E0 *node;
    Obj_001E50E0 *child;
    Obj_001E50E0 *next;

    for (node = arg0; node != 0; node = node->link) {
        if (node->flags & 1) {
            return func_001E4EC0(arg0, node);
        }
        if (node->counter != 0) {
            node->counter--;
            if (node->counter <= 0) {
                node->flags |= 1;
            }
        }
        child = node->link_10;
        if (child != 0) {
            next = child->link;
            if (func_001E4BF0(child, arg1) == 2) {
                node->link_10 = next;
            }
        }
    }
    return 0;
}

// the caller passes 0 as arg4, which nothing reads
Obj_001E50E0 *func_001E4CD0(Obj_001E50E0 *arg0, f32 *arg1, f32 *arg2, s32 arg3, s32 arg4)
{
    return arg0->link_10 = func_001E4FE0(arg0->link_10, arg1, arg2, arg3);
}

Obj_001E50E0 *func_001E4D00(Obj_001E50E0 *arg0, void *arg1, s16 arg2, f32 arg3, s32 arg4)
{
    return arg0->link_10 = func_001E50E0(arg0->link_10, arg1, arg2, arg3);
}

void func_001E4D30(Obj_001E4D30 *arg0, f32 *arg1, f32 *arg2)
{
    if (arg0 == 0) {
        return;
    }
    if ((arg0->flags & 0x4000) != 0) {
        arg0->flags |= 0x10;
        arg0->unk_54 = arg1[0];
        arg0->unk_58 = arg1[1];
        arg0->unk_5C = arg1[2];
        arg0->unk_48 = arg2[0];
        arg0->unk_4C = arg2[1];
        arg0->unk_50 = arg2[2];
    }
}

void func_001E4DA0(Obj_001E4DA0 *arg0, f32 fparg0)
{
    if (arg0 == 0) {
        return;
    }
    arg0->flags |= 0x10;
    if (arg0->flags & 0x4000) {
        arg0->unk_54 = fparg0;
        arg0->unk_58 = fparg0;
        arg0->unk_5C = fparg0;
        arg0->unk_48 = fparg0;
        arg0->unk_4C = fparg0;
        arg0->unk_50 = fparg0;
    } else if (arg0->flags & 0x8000) {
        arg0->unk_48 = fparg0;
    }
}

void func_001E4E00(Obj_001E4E00 *arg0, s32 arg1)
{
    if (arg0 != 0) {
        arg0->unk_4 |= 8;
        arg0->unk_44 = arg1;
    }
}

void func_001E4E20(Obj_001E4E00 *arg0, s16 arg1, f32 arg2)
{
    if (arg0 != 0) {
        arg0->unk_4 |= 2;
        arg0->unk_4C = arg2;
        arg0->unk_50 = arg1;
        arg0->unk_52 = arg1;
        arg0->unk_54 = 0;
        arg0->unk_58 = 0;
        arg0->unk_5C = 0;
    }
}

void func_001E4E60(Obj_001E50E0 *node)
{
    Obj_001E50E0 *cur;

    if (node != 0) {
        do {
            if (node->link_10 != 0) {
                func_001E4E60(node->link_10);
            }
            cur = node;
            node = node->link;
            func_0015D710(D_0051F180[0], cur);
        } while (node != 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E3A10", func_001E4EC0);

s32 func_001E4FA0(s32 arg0)
{
    if (arg0 != 0) {
        D_0051F190[0] += arg0;
    }
    return D_0051F190[0];
}

/* the 0x4000 sibling of func_001E50E0: the vectors at +0x20 and +0x30 are copied
   from the arguments when given, zeroed otherwise */
Obj_001E50E0 *func_001E4FE0(Obj_001E50E0 *arg0, f32 *arg1, f32 *arg2, s32 arg3)
{
    Obj_001E50E0 *p;

    p = func_0015D810(D_0051F180[0]);
    if (p == 0) {
        return 0;
    }
    p->flags = 0x4000;
    p->counter = arg3;
    p->link_10 = 0;
    if (arg1 != 0) {
        func_0015D130(p->unk_20, arg1);
    } else {
        func_0015EE20(p->unk_20, 0, 0, 0);
    }
    if (arg2 != 0) {
        func_0015D130(p->unk_30, arg2);
    } else {
        func_0015EE20(p->unk_30, 0, 0, 0);
    }
    p->link = arg0;
    memset(p->unk_40, 0, 0x20);
    p->unk_8 = D_0051F190[0];
    func_001E4FA0(1);
    return p;
}

Obj_001E50E0 *func_001E50E0(Obj_001E50E0 *arg0, void *arg1, s16 arg2, f32 arg3)
{
    Obj_001E50E0 *p;

    p = func_0015D810(D_0051F180[0]);
    if (p == 0) {
        return 0;
    }
    p->flags = 0x8000;
    p->counter = arg2;
    p->link_10 = 0;
    if (arg1 != 0) {
        func_0015D130(p->unk_20, arg1);
    } else {
        func_0015EE20(p->unk_20, 0, 0, 0);
    }
    func_0015EE20(p->unk_30, 0, 0, 0);
    p->unk_2C = arg3;
    p->link = arg0;
    memset(p->unk_40, 0, 0x20);
    p->unk_8 = D_0051F190[0];
    func_001E4FA0(1);
    return p;
}
