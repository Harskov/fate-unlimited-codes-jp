#include "common.h"
#include "eekernel.h"

typedef struct Obj_0015E5C0 {
    int unk_0;
    /* 0x04 */ unsigned int unk_4;
} Obj_0015E5C0;

typedef struct Obj_0015E5F0 {
    /* 0x00 */ struct Obj_0015E5F0 *next;
    u8 pad_4[4];
    /* 0x08 */ s32 unk_8;
    u8 pad_C[0x84];
    /* 0x90 */ f32 unk_90;
    u32 unk_94;
    u8 unk_98[4];
    u8 unk_9C;
    u8 unk_9D[2];
    u8 unk_9F;
} Obj_0015E5F0;

typedef struct Link_0015D710 {
    struct Link_0015D710 *next;
} Link_0015D710;

typedef s32 (*Handler)();

typedef struct Sub_0015D640 {
    /* 0x00 */ u8 pad_0[0x34];
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ u8 pad_38[0x38];
    /* 0x70 */ s32 unk_70;
} Sub_0015D640;

typedef struct Obj_0015D700 {
    unsigned char pad_0[0x14];
    /* 0x14 */ u32 flags;
    unsigned char pad_18[0xB0];
    /* 0xC8 */ Sub_0015D640 *unk_C8;
    unsigned char pad_CC[8];
    /* 0xD4 */ s32 unk_D4;
    /* 0xD8 */ Handler unk_D8;
} Obj_0015D700;

s32 func_0015DAF0(Obj_0015D700 *arg0);

s32 func_0015D720(Obj_0015D700 *arg0);

void func_0015E5C0();

extern s32 D_0051A9B8;

void func_00210D60(void *arg0);

typedef struct Obj_0015D130 {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 z;
} Obj_0015D130;

typedef struct Obj_0015DED0 {
    unsigned char pad[0xC];
    f32 unk_C;
} Obj_0015DED0;

s32 func_0015D010();

s32 func_0015D150();

s32 func_0015D220();

extern s32 D_0051A9D0[];

extern s32 D_0051A9E0[];

extern s32 D_0051A9F0[];

extern s32 D_003D65E8;

extern s32 D_003D65F0;

extern s32 D_003D65F8;

extern s32 D_0051A9D4;

extern s32 D_0051A9D8;

extern s32 D_0051A9DC;

extern s32 D_0051A9E4;

extern s32 D_0051A9E8;

extern s32 D_0051A9EC;

extern s32 D_0051A9F4;

extern s32 D_0051A9F8;

extern s32 D_0051A9FC;

typedef struct Sub_0015D500 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 pad_4[4];
    /* 0x08 */ s32 unk_8;
} Sub_0015D500;

typedef struct Obj_0015D500 {
    /* 0x00 */ u8 pad_0[0x34];
    /* 0x34 */ Sub_0015D500 unk_34;
} Obj_0015D500;

typedef struct Sub_0015D220 {
    u8 pad_0[0xC];
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ Obj_0015D130 unk_10[12];
    /* 0xA0 */ s16 unk_A0;
    /* 0xA2 */ s16 count;
} Sub_0015D220;

typedef struct Obj_0015D220 {
    /* 0x00 */ u8 pad_0[0x14];
    /* 0x14 */ u32 flags;
    /* 0x18 */ u8 pad_18[0x3C];
    /* 0x54 */ f32 unk_54;
    /* 0x58 */ u8 pad_58[8];
    /* 0x60 */ Obj_0015D130 unk_60;
    /* 0x6C */ u8 pad_6C[0x5C];
    /* 0xC8 */ Obj_0015D500 *unk_C8;
    /* 0xCC */ u8 pad_CC[8];
    /* 0xD4 */ Sub_0015D220 *unk_D4;
} Obj_0015D220;

s32 func_0015D500(Obj_0015D220 *arg0, f32 arg1);

s32 func_0015D640(Obj_0015D700 *p);


s32 func_0015D950(Obj_0015D700 *p);

typedef struct Sub_0015D9B0 {
    /* 0x00 */ u8 unk_0[0x34];
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ u8 unk_38[4];
    /* 0x3C */ s32 unk_3C;
} Sub_0015D9B0;

typedef struct Elem_0015D9B0 {
    /* 0x00 */ u8 unk_0[0xA0];
    /* 0xA0 */ s16 unk_A0;
} Elem_0015D9B0;

typedef struct Obj_0015D9B0 {
    /* 0x00 */ u8 unk_0[0x14];
    /* 0x14 */ u32 flags;
    /* 0x18 */ u8 unk_18[0xB0];
    /* 0xC8 */ Sub_0015D9B0 *unk_C8;
    /* 0xCC */ u8 unk_CC[8];
    /* 0xD4 */ Elem_0015D9B0 *unk_D4;
} Obj_0015D9B0;

s32 func_0015D9B0(Obj_0015D9B0 *arg0, f32 arg1);

void func_0015DA30();


extern Obj_0015E5F0 *D_0051AD48;

struct Obj_0015D400;

typedef struct Elem_0015D2F0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ Obj_0015D130 unk_4;
    /* 0x10 */ f32 unk_10;
} Elem_0015D2F0;

typedef struct Sub_0015D400 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 (*unk_4)();
    /* 0x08 */ s32 (*callback)(struct Obj_0015D400 *);
    /* 0x0C */ Elem_0015D2F0 *unk_C;
} Sub_0015D400;

typedef struct Obj_0015D400 {
    u8 pad_0[0x94];
    /* 0x94 */ u32 unk_94;
    u8 pad_98[0x34];
    /* 0xCC */ Sub_0015D400 *unk_CC;
} Obj_0015D400;

s32 func_0015D400(Obj_0015D400 *arg0);

s32 func_0015D460();

void *func_0020F180(s32 *arg0, s32 arg1);

extern s32 D_00522DB0[];

void func_0020F230(s32 *, void *);

void func_0015E7E0(Obj_0015E5F0 *p);

extern Link_0015D710 *D_0051A9C0;

s32 func_0015D900(Obj_0015D700 *p);

typedef struct Obj_0015DD60 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 counter;
    /* 0x08 */ u8 pad_8[4];
    /* 0x0C */ f32 unk_C;
} Obj_0015DD60;

extern s32 D_0051A9C8;

#include "game_00/obj_005231C0.h"

extern s32 D_00523DAC;

typedef struct Obj_0015E650 {
    u8 pad_0[0x20];
    /* 0x20 */ u8 unk_20;
    /* 0x21 */ u8 unk_21;
} Obj_0015E650;

typedef struct Sub_0015E650 {
    /* 0x00 */ Obj_0015E650 *unk_0;
    u8 pad_4[4];
    /* 0x08 */ struct Sub_0015E650 *next;
} Sub_0015E650;

s32 func_001837C0(s32);

void func_00183FA0(Obj_0015E650 *item);

typedef struct Obj_0015D150 {
    u8 pad_0[0x54];
    /* 0x54 */ f32 unk_54;
    u8 pad_58[8];
    /* 0x60 */ Obj_0015D130 unk_60;
} Obj_0015D150;

s32 func_001E3800(s32);

typedef struct Obj_0015D830 {
    u8 pad_0[0x54];
    /* 0x54 */ f32 unk_54;
    u8 pad_58[8];
    /* 0x60 */ Obj_0015D130 unk_60;
} Obj_0015D830;

s32 func_0015D830(Obj_0015D830 *arg0);

void func_0015D130(Obj_0015D130 *dst, Obj_0015D130 *src);

typedef struct Elem_0015D640 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ u8 pad_8[0x38];
    /* 0x40 */ s32 unk_40;
} Elem_0015D640;

extern u32 D_00508C20;

void func_0015D700(Obj_0015D700 *p, s32 arg1);

void func_0015D710(Link_0015D710 *head, Link_0015D710 *node);

s32 func_002814B0(s32);

s32 func_00281580(s32);

s32 func_002E5148(s32, f32 *);

typedef struct Node_0015D720 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ u8 unk_10[0x90];
    /* 0xA0 */ s16 unk_A0;
    /* 0xA2 */ s16 unk_A2;
} Node_0015D720;

typedef struct Sub_0015D720 {
    /* 0x00 */ u8 unk_0[0x34];
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ u8 unk_38[4];
    /* 0x3C */ s32 unk_3C;
} Sub_0015D720;

Link_0015D710 *func_0015D810(Link_0015D710 *head);

// negates unk_54 and clears a negative unk_60.y when unk_60 lies between the two corners
// func_001E3800 returns, then copies unk_60 into the next slot of the sub-object's ring
s32 func_0015D010(Obj_0015D220 *arg0)
{
    Sub_0015D220 *sub = arg0->unk_D4;
    Obj_0015D130 lo;
    Obj_0015D130 hi;

    func_0015D130(&lo, (Obj_0015D130 *)func_001E3800(0));
    func_0015D130(&hi, (Obj_0015D130 *)func_001E3800(1));
    if (lo.x <= arg0->unk_60.x && lo.z <= arg0->unk_60.z && hi.x >= arg0->unk_60.x &&
        hi.z >= arg0->unk_60.z && arg0->unk_60.y < 0.0f) {
        arg0->unk_60.y = 0.0f;
        arg0->unk_54 = -arg0->unk_54;
    }
    func_0015D130(&sub->unk_10[sub->unk_C], &arg0->unk_60);
    if (sub->count < sub->unk_A0)
        sub->count++;
    sub->unk_C = (sub->unk_C + 1) % sub->unk_A0;
    return 0;
}

void func_0015D130(Obj_0015D130 *dst, Obj_0015D130 *src)
{
    *dst = *src;
}

// Copies the two corners that func_001E3800 returns for 0 and 1. When the vector at +0x60 lies
// between them in x and z and its y is below zero, sets y to zero and negates unk_54
// (probably a bounce off the floor of that area).
s32 func_0015D150(Obj_0015D150 *arg0)
{
    Obj_0015D130 lo;
    Obj_0015D130 hi;

    func_0015D130(&lo, (Obj_0015D130 *)func_001E3800(0));
    func_0015D130(&hi, (Obj_0015D130 *)func_001E3800(1));
    if (!(lo.x <= arg0->unk_60.x && lo.z <= arg0->unk_60.z)) {
        return 0;
    }
    if (hi.x < arg0->unk_60.x || hi.z < arg0->unk_60.z) {
        return 0;
    }
    if (arg0->unk_60.y < 0.0f) {
        arg0->unk_60.y = 0.0f;
        arg0->unk_54 = -arg0->unk_54;
    }
    return 0;
}

// Copies the vector at +0x60 into the slot unk_C of the table, raises unk_A2 by one while it is
// below unk_A0, then steps unk_C on, wrapping at unk_A0 (a ring of slots, probably a history)
s32 func_0015D220(Obj_0015D220 *arg0)
{
    Sub_0015D220 *sub;

    sub = arg0->unk_D4;
    func_0015D130(&sub->unk_10[sub->unk_C], &arg0->unk_60);
    if (sub->count < sub->unk_A0) {
        sub->count = sub->count + 1;
    }
    sub->unk_C = (sub->unk_C + 1) % sub->unk_A0;
    return 0;
}

Handler func_0015D2A0(s32 arg0)
{
    switch (arg0) {
    case 0:
        return func_0015D220;
    case 1:
        return func_0015D150;
    case 2:
        return func_0015D010;
    }
    return 0;
}

Sub_0015D400 *func_0015D2F0(Obj_0015D400 *arg0, s32 arg1, Obj_0015D130 *arg2, f32 arg3)
{
    Elem_0015D2F0 *elem;

    if (arg0->unk_CC != 0) {
        if (arg0->unk_CC->callback != 0) {
            arg0->unk_CC->callback(arg0);
        }
    }
    arg0->unk_CC = func_0020F180(D_00522DB0, sizeof(Sub_0015D400));
    if (arg0->unk_CC != 0) {
        memset(arg0->unk_CC, 0, sizeof(Sub_0015D400));
        elem = func_0020F180(D_00522DB0, sizeof(Elem_0015D2F0));
        if (elem == 0) {
            func_0020F230(D_00522DB0, arg0->unk_CC);
            return 0;
        }
        arg0->unk_CC->unk_0 = 0;
        arg0->unk_CC->unk_4 = func_0015D460;
        arg0->unk_CC->callback = func_0015D400;
        arg0->unk_CC->unk_C = elem;
        func_0015D130(&elem->unk_4, arg2);
        elem->unk_10 = arg3;
        elem->unk_0 = arg1;
    }
    return arg0->unk_CC;
}

s32 func_0015D400(Obj_0015D400 *arg0)
{
    arg0->unk_94 &= ~4;
    func_0020F230(D_00522DB0, arg0->unk_CC->unk_C);
    func_0020F230(D_00522DB0, arg0->unk_CC);
    arg0->unk_CC = 0;
    return 0;
}

// Copies the four floats at +4 of the element into a local, passes them with the element's first word to
// func_002E5148, and sets bit 4 of unk_94 when the answer is 0, or clears it when the answer is 1 or 2
s32 func_0015D460(Obj_0015D400 *arg0)
{
    f32 sphere[4];
    Elem_0015D2F0 *elem = arg0->unk_CC->unk_C;

    sphere[0] = elem->unk_4.x;
    sphere[1] = elem->unk_4.y;
    sphere[2] = elem->unk_4.z;
    sphere[3] = elem->unk_10;
    switch (func_002E5148(elem->unk_0, sphere)) {
    case 0:
        arg0->unk_94 |= 4;
        break;
    case 1:
    case 2:
        arg0->unk_94 &= ~4;
        break;
    }
    return 0;
}

s32 func_0015D500(Obj_0015D220 *arg0, f32 arg1)
{
    Obj_0015D130 min;
    Obj_0015D130 max;
    Sub_0015D220 *sub;
    Sub_0015D500 *range;
    s32 n;

    func_0015D130(&min, (Obj_0015D130 *)func_001E3800(0));
    func_0015D130(&max, (Obj_0015D130 *)func_001E3800(1));
    if (min.x <= arg0->unk_60.x && min.z <= arg0->unk_60.z && max.x >= arg0->unk_60.x && max.z >= arg0->unk_60.z && arg0->unk_60.y < 0.0f) {
        arg0->unk_60.y = 0.0f;
        arg0->unk_54 = -arg0->unk_54;
    }
    sub = arg0->unk_D4;
    if (sub != 0) {
        n = arg1;
        if (n >= 13) {
            return 0;
        }
        if (arg0->flags & 1) {
            range = &arg0->unk_C8->unk_34;
            if (range->unk_8 - range->unk_0 > n - 2) {
                range->unk_0 += n - sub->unk_A0;
                sub->unk_A0 = n;
            }
        } else {
            sub->unk_A0 = n;
        }
    }
    return 0;
}

s32 func_0015D640(Obj_0015D700 *p)
{
    Sub_0015D220 *s = (Sub_0015D220 *)p->unk_D4;

    if (s != 0) {
        if (p->flags & 1) {
            p->unk_C8->unk_34 -= s->unk_A0 - 2;
            if (p->unk_C8->unk_34 == 0) {
                (*(Elem_0015D640 **)(p->unk_C8->unk_70 + D_00508C20))->unk_40 |= 0x800000;
                (*(Elem_0015D640 **)(p->unk_C8->unk_70 + D_00508C20))->unk_4 = 0;
            }
        }
        func_0015D710(D_0051A9C0, (Link_0015D710 *)s);
        func_0015D700(p, 0);
    }
    return 0;
}

void func_0015D700(Obj_0015D700 *p, s32 arg1)
{
    p->unk_D4 = arg1;
}

void func_0015D710(Link_0015D710 *head, Link_0015D710 *node)
{
    node->next = head->next;
    head->next = node;
}

// gives arg0 a free trail record of 12 points and the handler number 2; while bit 0 of flags is set it first takes ten of
// what is left in unk_C8, and when no more than ten are left it puts the record back and returns 1
s32 func_0015D720(Obj_0015D700 *arg0)
{
    Node_0015D720 *node;
    Sub_0015D720 *store;

    if ((node = (Node_0015D720 *)func_0015D810(D_0051A9C0))) {
        if (arg0->flags & 1) {
            store = (Sub_0015D720 *)arg0->unk_C8;
            if (store->unk_3C - store->unk_34 <= 10) {
                func_0015D710(D_0051A9C0, (Link_0015D710 *)node);
                return 1;
            }
            node->unk_A0 = 12;
            ((Sub_0015D720 *)arg0->unk_C8)->unk_34 += 10;
        } else {
            node->unk_A0 = 12;
        }
        func_0015D700(arg0, (s32)node);
        arg0->flags |= 0x10000000;
        arg0->unk_D8 = func_0015D2A0(2);
        node->unk_A2 = 0;
        node->unk_C = 0;
    } else {
        func_0015D700(arg0, 0);
    }
    return 0;
}

Link_0015D710 *func_0015D810(Link_0015D710 *head)
{
    Link_0015D710 *n = head->next;

    if (n != 0) {
        head->next = n->next;
        return n;
    }
    return 0;
}

// Copies the two corners that func_001E3800 returns for 0 and 1. When the vector at +0x60 lies
// between them in x and z and its y is below zero, sets y to zero and negates unk_54.
// The body repeats func_0015D150's; no caller shows that both take the same object.
s32 func_0015D830(Obj_0015D830 *arg0)
{
    Obj_0015D130 lo;
    Obj_0015D130 hi;

    func_0015D130(&lo, (Obj_0015D130 *)func_001E3800(0));
    func_0015D130(&hi, (Obj_0015D130 *)func_001E3800(1));
    if (!(lo.x <= arg0->unk_60.x && lo.z <= arg0->unk_60.z)) {
        return 0;
    }
    if (hi.x < arg0->unk_60.x || hi.z < arg0->unk_60.z) {
        return 0;
    }
    if (arg0->unk_60.y < 0.0f) {
        arg0->unk_60.y = 0.0f;
        arg0->unk_54 = -arg0->unk_54;
    }
    return 0;
}

s32 func_0015D900(Obj_0015D700 *p)
{
    s32 node = p->unk_D4;
    if (node != 0) {
        func_0015D710(D_0051A9C0, (Link_0015D710 *)node);
        func_0015D700(p, 0);
    }
    return 0;
}

s32 func_0015D950(Obj_0015D700 *p)
{
    s32 node;

    node = (s32)func_0015D810(D_0051A9C0);
    if (node != 0) {
        func_0015D700(p, node);
        p->unk_D8 = func_0015D2A0(1);
    } else {
        func_0015D700(p, 0);
    }
    return 0;
}

s32 func_0015D9B0(Obj_0015D9B0 *arg0, f32 arg1)
{
    Elem_0015D9B0 *e;
    s32 v;

    e = arg0->unk_D4;
    if (e != 0) {
        v = arg1;
        if (v >= 13) {
            return 0;
        }
        if (arg0->flags & 1) {
            if (arg0->unk_C8->unk_3C - arg0->unk_C8->unk_34 > v - 2) {
                arg0->unk_C8->unk_34 += v - e->unk_A0;
                e->unk_A0 = v;
            }
        } else {
            e->unk_A0 = v;
        }
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0015D010", func_0015DA30);

// gives arg0 a free trail record of 12 points and the handler number 0; while bit 0 of flags is set it first takes ten of
// what is left in unk_C8, and when no more than ten are left it puts the record back and returns 1
s32 func_0015DAF0(Obj_0015D700 *arg0)
{
    Node_0015D720 *node;
    Sub_0015D720 *store;

    if ((node = (Node_0015D720 *)func_0015D810(D_0051A9C0))) {
        if (arg0->flags & 1) {
            store = (Sub_0015D720 *)arg0->unk_C8;
            if (store->unk_3C - store->unk_34 <= 10) {
                func_0015D710(D_0051A9C0, (Link_0015D710 *)node);
                return 1;
            }
            node->unk_A0 = 12;
            ((Sub_0015D720 *)arg0->unk_C8)->unk_34 += 10;
        } else {
            node->unk_A0 = 12;
        }
        func_0015D700(arg0, (s32)node);
        arg0->flags |= 0x10000000;
        arg0->unk_D8 = func_0015D2A0(0);
        node->unk_A2 = 0;
        node->unk_C = 0;
    } else {
        func_0015D700(arg0, 0);
    }
    return 0;
}

s32 *func_0015DBE0(s32 arg0)
{
    switch (arg0) {
    case 0:
        return D_0051A9F0;
    case 1:
        return D_0051A9E0;
    case 2:
        return D_0051A9D0;
    }
    return 0;
}

void func_0015DC30(void)
{
    D_0051A9F0[0] = (s32)func_0015DAF0;
    D_0051A9F4 = (s32)func_0015DA30;
    D_0051A9F8 = (s32)func_0015D9B0;
    D_0051A9FC = D_003D65E8;
    D_0051A9E0[0] = (s32)func_0015D950;
    D_0051A9E4 = (s32)func_0015D900;
    D_0051A9E8 = (s32)func_0015D830;
    D_0051A9EC = D_003D65F0;
    D_0051A9D0[0] = (s32)func_0015D720;
    D_0051A9D4 = (s32)func_0015D640;
    D_0051A9D8 = (s32)func_0015D500;
    D_0051A9DC = D_003D65F8;
}

void func_0015DD00(void)
{
    Obj_0015E5C0 *p = (Obj_0015E5C0 *)D_0051A9B8;

    p->unk_4 = p->unk_4 & 0xFFFF0000;
}

void func_0015DD20(s32 arg0)
{
    if (D_0051A9B8 == 0)
        return;
    func_00210D60((void *)arg0);
    D_0051A9B8 = 0;
}

s32 func_0015DD60(Obj_0015DD60 *arg0, s32 arg1)
{
    if (arg1 != 0) {
        if (arg1 & 0x8000) {
            if (D_00523DAC == 0x3E9 || D_00523DAC == 0x3F8) {
                arg0->unk_0 = -1;
                return 1;
            }
        }
        return 0;
    }

    switch (arg0->unk_0) {
    case 1:
        if (D_005231C0.unk_0 == 0)
            arg0->counter--;
        if (arg0->counter != 0)
            break;
        /* fallthrough */
    case -1:
        ((Obj_0015DED0 *)D_0051A9B8)->unk_C = arg0->unk_C;
        func_00210D60(arg0);
        D_0051A9C8--;
        break;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0015D010", func_0015DE40);

f32 func_0015DED0(void)
{
    Obj_0015DED0 *p = (Obj_0015DED0 *)D_0051A9B8;

    if (p != 0)
        return p->unk_C;
    return 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0015D010", func_0015DF00);

// With arg1 set, asks func_002814B0 once and returns 1 when it answers 0. With arg1 clear, waits until
// func_00281580 answers other than 0, then calls func_002814B0 and returns 0
s32 func_0015E530(Sub_0015D640 *arg0, s32 arg1)
{
    if (arg1 != 0) {
        if (func_002814B0(arg0->unk_70) == 0) {
            return 1;
        }
    } else {
        while (func_00281580(arg0->unk_70) == 0) {
            DelayThread(1);
        }
        func_002814B0(arg0->unk_70);
    }
    return 0;
}

void func_0015E5C0(Obj_0015E5C0 *p)
{
    p->unk_4 &= ~0x800;
}

void func_0015E5E0(Obj_0015E5C0 *p)
{
    p->unk_4 |= 0x800;
}

void func_0015E5F0(s32 arg0, s32 arg1, u32 arg2, u32 arg3)
{
    Obj_0015E5F0 *p;

    for (p = D_0051AD48; p != 0; p = p->next) {
        if (p->unk_9C == arg0 && p->unk_9F == arg1) {
            p->unk_94 |= arg2;
            p->unk_94 &= ~arg3;
        }
    }
}

/* Walks the 16 lists that func_001837C0 returns and calls func_00183FA0 on each entry whose bytes at 0x20 and 0x21
   equal arg0 and arg1. An entry pointer of 1 ends a list. */
void func_0015E650(s32 arg0, s32 arg1)
{
    Sub_0015E650 *node;
    Obj_0015E650 *item;
    s32 i;

    for (i = 0; i < 16; i++) {
        node = (Sub_0015E650 *)func_001837C0(i);
        item = node->unk_0;
        while (item != (Obj_0015E650 *)1) {
            node = node->next;
            if (item->unk_20 == arg0 && item->unk_21 == arg1) {
                func_00183FA0(item);
            }
            item = node->unk_0;
        }
    }
}

void func_0015E6F0(s32 arg0, s32 arg1)
{
    Obj_0015E5F0 *p;

    for (p = D_0051AD48; p != 0; p = p->next) {
        if (p->unk_9C == arg0 && p->unk_9F == arg1) {
            func_0015E7E0(p);
        }
    }
}

void func_0015E760(u32 arg0, u32 arg1)
{
    Obj_0015E5F0 *p;

    for (p = D_0051AD48; p != 0; p = p->next) {
        if (p->unk_9C >= arg0 && p->unk_9C <= arg1) {
            func_0015E7E0(p);
        }
    }
}

void func_0015E7E0(Obj_0015E5F0 *p)
{
    p->unk_8 = 0;
    p->unk_90 = -1.0f;
    func_0015E5C0((Obj_0015E5C0 *)p);
}

// walks the 16 lists func_001837C0 returns, each ended by an entry whose item is 1,
// and passes every item whose byte at +0x20 lies in [arg0, arg1] to func_00183FA0
void func_0015E7F0(u32 arg0, u32 arg1)
{
    Sub_0015E650 *s;
    Obj_0015E650 *item;
    s32 i;

    for (i = 0; i < 16; i++) {
        s = (Sub_0015E650 *)func_001837C0(i);
        item = s->unk_0;
        while (item != (Obj_0015E650 *)1) {
            s = s->next;
            if (item->unk_20 >= arg0 && item->unk_20 <= arg1) {
                func_00183FA0(item);
            }
            item = s->unk_0;
        }
    }
}
