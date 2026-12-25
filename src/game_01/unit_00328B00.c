#include "common.h"

typedef struct Rec005319A8 {
    int unk_0;
    int unk_4;
    int unk_8;
} Rec005319A8;

extern Rec005319A8 D_005319A8[];

typedef struct Obj_00328BD0 {
    u8 pad[0x34];
    s32 unk_34;
} Obj_00328BD0;

typedef struct Sub_00328FE0 {
    u8 unk_0[0x60];
    f32 unk_60[1];
} Sub_00328FE0;

typedef struct Obj_00328FE0 {
    u8 unk_0[0x20];
    Sub_00328FE0 *unk_20;
} Obj_00328FE0;

typedef struct Elem_00329000 {
    u8 unk_0[0x60];
    s32 unk_60[1];
} Elem_00329000;

typedef struct Obj_00329000 {
    u8 unk_0[0x20];
    Elem_00329000 *unk_20;
} Obj_00329000;

typedef struct Obj_00328FB0 {
    u8 unk_0[0x20];
    s32 *unk_20;
} Obj_00328FB0;

extern s32 D_005319A0[];

extern s32 D_005319A4[];

extern s32 D_00522DB0[];

extern s32 D_00531990[];

extern s32 D_00531B50[];

void func_0020F230();

void func_00210D60();

void func_00329050();

void func_00329960(void);

extern s32 D_005244C4[];

extern s32 D_00523DAC[];

void func_00211130(s32);

typedef struct Obj10 {
    u8 unk_0[0xC];
    /* 0x0C */ s32 unk_C;
} Obj10;

typedef struct Elem_00329380 {
    /* 0x00 */ s32 unk_0[23];
    /* 0x5C */ void *unk_5C;
} Elem_00329380;

typedef struct Sub_00329380 {
    /* 0x00 */ s32 unk_0;
    u8 pad_4[2];
    /* 0x06 */ u16 count;
    /* 0x08 */ u16 unk_8;
    /* 0x0A */ u16 unk_A;
    /* 0x0C */ Elem_00329380 *unk_C;
    u8 pad_10[4];
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 *unk_18;
    /* 0x1C */ Obj10 *unk_1C;
} Sub_00329380;

typedef struct Obj_00329380 {
    u8 pad_0[0xC];
    /* 0x0C */ s32 unk_C[2];
    /* 0x14 */ Sub_00329380 unk_14;
} Obj_00329380;

void func_003294D0(Obj_00329380 *arg0);

typedef struct Obj_00328D10 {
    u8 unk_0[0xC];
    /* 0x0C */ s32 unk_C;
    u8 pad_10[0x34];
    /* 0x44 */ s32 unk_44;
} Obj_00328D10;

typedef struct Sub_00328D10 {
    /* 0x00 */ Obj_00328D10 *unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ struct Sub_00328D10 *next;
} Sub_00328D10;

typedef struct Elem_00531B20 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ Sub_00328D10 *unk_8;
} Elem_00531B20;

extern Elem_00531B20 D_00531B20[];

extern Obj_00328D10 *D_00531998[];

s32 func_003291D0(s32 *arg0, s32 arg1, s32 arg2);

void func_00329120(Obj_00328D10 *arg0, s32 arg1);

void func_00177580(void * *, void * *);

void func_00179380(s32 *arg0);

void func_00328BE0(s32 arg0, s32 arg1);

void func_00328D10(s32 arg0, s32 arg1);

s32 func_00223CA0(void *arg0, s32 arg1, s32 arg2);

s32 func_00329720(int i, void *v);

typedef struct Obj_00328DD0 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
} Obj_00328DD0;

typedef struct Sub_00328DD0 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
} Sub_00328DD0;

typedef struct Elem_00328DD0 {
    /* 0x00 */ u8 unk_0[0x38];
    /* 0x38 */ void *unk_38;
} Elem_00328DD0;

typedef struct Node_00328DD0 {
    /* 0x000 */ s32 unk_0;
    /* 0x004 */ u8 unk_4[0x68];
    /* 0x06C */ f32 unk_6C;
    /* 0x070 */ f32 unk_70;
    /* 0x074 */ u8 unk_74[0x24];
    /* 0x098 */ f32 unk_98;
    /* 0x09C */ f32 unk_9C;
    /* 0x0A0 */ u8 unk_A0[0x24];
    /* 0x0C4 */ f32 unk_C4;
    /* 0x0C8 */ f32 unk_C8;
    /* 0x0CC */ u8 unk_CC[0x24];
    /* 0x0F0 */ f32 unk_F0;
    /* 0x0F4 */ f32 unk_F4;
    /* 0x0F8 */ u8 unk_F8[0x18];
    /* 0x110 */ f32 unk_110;
    /* 0x114 */ f32 unk_114;
    /* 0x118 */ u8 unk_118[0x18];
    /* 0x130 */ f32 unk_130;
    /* 0x134 */ f32 unk_134;
    /* 0x138 */ s32 unk_138;
    /* 0x13C */ s32 unk_13C;
    /* 0x140 */ u8 unk_140[0x14];
    /* 0x154 */ s32 unk_154;
    /* 0x158 */ s32 unk_158;
    /* 0x15C */ u8 unk_15C[0x14];
    /* 0x170 */ s32 unk_170;
    /* 0x174 */ s32 unk_174;
} Node_00328DD0;

void *func_00328EA0(s32, s32, s32);

/* With arg1 set, calls func_00328BE0(0, arg1) and keeps D_00531998[0] across the call (bit 0 also sets *arg0 to 0xF0;
   bits 0x1F8 skip the call). With arg1 clear, moves *arg0 from 0xF0 or 0 to 1, or from 1 calls func_00328D10
   and clears D_00531998[0]; any other value of *arg0 returns at once. */
s32 func_00328B00(s32 *arg0, s32 arg1)
{
    Obj_00328D10 *saved;

    if (arg1 != 0) {
        if (arg1 & 1) {
            *arg0 = 0xF0;
            saved = D_00531998[0];
            func_00328BE0(0, arg1);
            D_00531998[0] = saved;
        } else if ((arg1 & 0x1F8) == 0) {
            saved = D_00531998[0];
            func_00328BE0(0, arg1);
            D_00531998[0] = saved;
        }
        return 0;
    }

    switch (*arg0) {
    case 0:
        *arg0 = 1;
        break;
    case 1:
        func_00328D10(0, 0);
        D_00531998[0] = 0;
        break;
    case 0xF0:
        *arg0 = 1;
        break;
    case -1:
        break;
    default:
        return 0;
    }
    return 0;
}

void *func_00328BD0(Obj_00328BD0 *o)
{
    return &o->unk_34;
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00328B00", func_00328BE0);

// Walks the list of each of the four records at D_00531B20 up to the entry whose first word is 1.
// For each entry it stores the entry's object in D_00531998, then calls func_00329120(obj, 1)
// when func_003291D0 returns 0 for that object; the first argument is not read.
void func_00328D10(s32 arg0, s32 arg1)
{
    s32 i;
    Elem_00531B20 *rec;
    Sub_00328D10 *entry;
    Sub_00328D10 *next;
    Obj_00328D10 *obj;

    rec = D_00531B20;
    for (i = 0; i < 4; i++, rec++) {
        entry = rec->unk_8;
        while (entry->unk_0 != (Obj_00328D10 *)1) {
            next = entry->next;
            obj = entry->unk_0;
            D_00531998[0] = obj;
            if (func_003291D0(&obj->unk_C, arg1, 0) == 0) {
                func_00329120(obj, 1);
            }
            entry = next;
        }
    }
}

void *func_00328DD0(s32 arg0, s32 arg1, s32 arg2, Obj_00328DD0 *arg3, s32 arg4, Sub_00328DD0 *arg5)
{
    f32 f;
    f32 g;
    f32 h;
    f32 f2;
    f32 f3;
    f32 f4;
    Elem_00328DD0 *obj;
    Node_00328DD0 *p;

    obj = func_00328EA0(arg0, arg1, arg2);
    if (obj != 0) {
        f = arg3->unk_0;
        p = *(void **)obj->unk_38;
        p->unk_70 = f;
        p->unk_6C = f;
        g = arg3->unk_4;
        p->unk_9C = g;
        p->unk_98 = g;
        h = arg3->unk_8;
        p->unk_C8 = h;
        p->unk_C4 = h;
        f2 = arg5->unk_0;
        p->unk_F4 = f2;
        p->unk_F0 = f2;
        f3 = arg5->unk_4;
        p->unk_114 = f3;
        p->unk_110 = f3;
        f4 = arg5->unk_8;
        p->unk_134 = f4;
        p->unk_130 = f4;
        p->unk_13C = 0;
        p->unk_158 = 0;
        p->unk_174 = 0;
        p->unk_0 |= 0x402;
        p->unk_138 |= 0x80000000;
        p->unk_154 |= 0x80000000;
        p->unk_170 |= 0x80000000;
    }
    return obj;
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00328B00", func_00328EA0);

s32 func_00328FB0(Obj_00328FB0 *arg0, s32 arg1)
{
    if (arg0 == 0) {
        return 0;
    }
    return arg0->unk_20[arg1 - 24];
}

void func_00328FE0(Obj_00328FE0 *arg0, s32 arg1, f32 arg2)
{
    if (arg0 != 0) {
        Sub_00328FE0 *s = arg0->unk_20;
        s->unk_60[arg1] = arg2;
    }
}

void func_00329000(Obj_00329000 *arg0, s32 arg1, s32 arg2)
{
    if (arg0 != 0) {
        arg0->unk_20->unk_60[arg1] = arg2;
    }
}

void func_00329020(Obj_00328BD0 *o, int i, int v)
{
    if (o != 0) {
        s32 *base = *(s32 **)o->unk_34;
        base[i] = v;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00328B00", func_00329050);

void func_00329120(Obj_00328D10 *arg0, s32 arg1)
{
    if (arg1 & 2) {
        D_00531998[0] = arg0;
        arg0->unk_C = 0xF0;
        func_003291D0(&arg0->unk_C, 0, 0);
    }
    if (arg1 & 1) {
        func_00179380(&arg0->unk_44);
    }
    func_00177580((void **)D_00531B50[0], (void **)arg0);
}

void func_003291B0(s32 arg0)
{
    D_00523DAC[0] = 0x3E9;
    D_005244C4[0] = arg0;
    func_00211130(0x8000);
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00328B00", func_003291D0);

/* Points each element after the first at its slice of the word table,
   clears the first element's 23 words and copies the record's fields into them. */
void func_00329380(Obj_00329380 *arg0, Obj10 *arg1, s32 arg2, s32 arg3)
{
    Sub_00329380 *s = &arg0->unk_14;
    s32 end = (s32)arg1 + arg3;
    Elem_00329380 *e;
    int i;
    int j;

    s->unk_1C = arg1;
    func_003294D0(arg0);
    for (i = 1; i < s->count; i++) {
        e = &s->unk_C[i];
        e->unk_5C = &s->unk_18[s->unk_A * (s->count - i)];
    }

    e = s->unk_C;
    for (j = 0; j < 23; j++) {
        e->unk_0[j] = 0;
    }
    e->unk_0[13] = (s32)arg0->unk_C;
    e->unk_0[15] = s->unk_0;
    e->unk_0[16] = s->count;
    e->unk_0[17] = s->unk_8;
    e->unk_0[18] = s->unk_A;
    e->unk_0[14] = -1;
    e->unk_0[19] = (s32)s->unk_C;
    e->unk_0[20] = s->unk_14;
    e->unk_0[21] = (s32)s->unk_18;
    e->unk_0[22] = s->unk_1C->unk_C;
    e->unk_5C = s->unk_1C;
    e->unk_0[11] = 0x100;
    s->unk_C[1].unk_0[22] = end;
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00328B00", func_003294D0);

void func_00329650(int i, int v)
{
    Rec005319A8 *r = &D_005319A8[i];

    r->unk_0 = v;
}

s32 func_00329670(int i)
{
    s32 v = D_005319A0[i * 3];

    if (v != 0) {
        return v + 8;
    }
    return D_005319A4[i * 3] + 8;
}

s32 func_003296C0(int i, int v)
{
    if (v != 0) {
        D_005319A0[i * 3] = v;
    } else {
        D_005319A0[i * 3] = 0;
        D_005319A4[i * 3] = 0;
    }
    return 1;
}

s32 func_00329720(int i, void *v)
{
    if (v == 0) {
        D_005319A0[i * 3] = 0;
        D_005319A4[i * 3] = 0;
    } else {
        D_005319A0[i * 3] = func_00223CA0(v, 5, 0);
    }
    return 1;
}

void func_003297B0(void)
{
    int i;

    func_00329050(-1);
    for (i = 0; i < 0x20; i++) {
        func_00329720(i, 0);
    }
    func_00329960();
    func_0020F230(D_00522DB0, D_00531B50[0]);
    func_00210D60(D_00531990[0]);
    D_00531990[0] = 0;
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00328B00", func_00329830);

void func_00329960(void)
{
}

void func_00329970(void)
{
}

int func_00329980(void)
{
    return 0x110;
}
