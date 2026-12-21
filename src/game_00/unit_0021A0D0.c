#include "common.h"
#include "libc.h"
#include "game_00/unit_0021A0D0.h"

typedef struct Unk_0021A870 {
    /* 0x00 */ u16 unk_0;
    /* 0x02 */ u16 unk_2;
    /* 0x04 */ int unk_4;
    /* 0x08 */ int unk_8;
} Unk_0021A870;

typedef struct Elem_0021BFD0 {
    u8 pad_0[0x10];
    char unk_10[1];
} Elem_0021BFD0;

typedef struct Sub_0021BFD0 {
    Elem_0021BFD0 *unk_0;
} Sub_0021BFD0;

typedef struct Obj_0021B140 {
    u8 pad_0[0x4];
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    u8 pad_C[0x64];
    /* 0x70 */ f32 unk_70;
    u8 pad_74[0x28];
    /* 0x9C */ f32 unk_9C;
    u8 pad_A0[0x54];
    /* 0xF4 */ f32 unk_F4;
    u8 pad_F8[0x1C];
    /* 0x114 */ f32 unk_114;
    u8 pad_118[0x5C];
    /* 0x174 */ f32 unk_174;
} Obj_0021B140;

typedef struct Obj96 {
    /* 0x00 */ f32 unk_0[4][4];
    /* 0x40 */ Sub_0021BFD0 *unk_40;
    /* 0x44 */ f32 unk_44;
    /* 0x48 */ f32 unk_48;
    /* 0x4C */ s32 flags;
    u8 pad_50[4];
    /* 0x54 */ Obj_0021B140 *unk_54;
    u8 pad_58[8];
} Obj96;

typedef struct Obj_0021BFD0 {
    u8 pad_0[0x1690];
    Obj96 *unk_1690;
    /* 0x1694 */ s32 count;
} Obj_0021BFD0;

int strcmp(const char *, const char *);

typedef struct Sub_0021AF20 {
    u8 pad_0[0x38];
    /* 0x38 */ s32 unk_38;
} Sub_0021AF20;

typedef struct Elem_0021AF20 {
    u8 pad_0[0xC];
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 flags;
    /* 0x14 */ s32 unk_14;
} Elem_0021AF20;

typedef struct Obj12 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
} Obj12;

typedef struct Obj_0021AF20 {
    u8 pad_0[0x10];
    /* 0x0010 */ Sub_0021AF20 *unk_10;
    u8 pad_14[0x1788];
    /* 0x179C */ Obj12 unk_179C;
    /* 0x17A8 */ Obj12 unk_17A8;
    /* 0x17B4 */ Elem_0021AF20 *unk_17B4;
    /* 0x17B8 */ s32 counter_17B8;
    /* 0x17BC */ s32 counter_17BC;
} Obj_0021AF20;

typedef struct Obj8 {
    /* 0x00 */ Obj_0021AF20 *unk_0;
    /* 0x04 */ s32 unk_4;
} Obj8;

extern s32 D_00522DB0[];


void func_00178060(Obj12 *arg0);

void func_001795F0(Elem_0021AF20 *arg0, Elem_0021AF20 *arg1, Obj12 *arg2);

void *func_0020F180(s32 *arg0, s32 arg1);

void func_0021A890();

void func_002B1E28(s32 arg0, void (*arg1)(), Obj8 *arg2);

s32 func_002B2760(s32 arg0);

extern Unk_0021A870 D_00525960[];

extern s32 D_00525964[];

extern s32 D_00525968[];

void func_00200BB0();

void func_0020F230();

typedef struct Obj_0021C4F0 {
    u8 pad_0[0x169C];
    s32 unk_169C[0x40];
} Obj_0021C4F0;

void func_0021A640(s32 arg0, s32 arg1, void *arg2, s32 arg3);

typedef struct Obj_0021A4B0 {
    /* 0x00 */ u8 pad_0[0xC];
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
} Obj_0021A4B0;

typedef struct Sub_0021A4B0 {
    /* 0x00 */ Obj_0021A4B0 *unk_0;
    /* 0x04 */ u8 pad_4[0xC];
    /* 0x10 */ s32 unk_10;
} Sub_0021A4B0;

typedef struct Elem_0021A4B0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ Obj_0021A4B0 *unk_4;
    /* 0x08 */ Sub_0021A4B0 *unk_8;
    /* 0x0C */ u8 pad_C[4];
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ u8 pad_18[8];
    /* 0x20 */ s32 *unk_20;
} Elem_0021A4B0;

extern u16 D_00525962[];

s32 func_002ED838(s32, s32);

typedef struct Obj_0021A3F0 {
    u8 pad_0[0x8];
    /* 0x08 */ s32 unk_8;
    u8 pad_C[0x14];
    /* 0x20 */ char *unk_20;
} Obj_0021A3F0;

extern f32 D_003DF5A8[];

extern f32 D_003DF5AC[];

extern f32 D_003DF5B0[];

extern s16 D_005231C0[];

Obj_0021A3F0 *func_0021A3F0(s32 arg0);

void func_0021BF20(Obj96 *arg0);

Elem_0021BFD0 *func_0026A590(Sub_0021BFD0 *arg0);

void func_0026A3D8(Sub_0021BFD0 *arg0, s32 arg1);

void func_002B6D08(Sub_0021BFD0 *arg0, s32 arg1);

void *func_0020BF30(f32 (*arg0)[4], f32 *arg1, s32 arg2);

void *func_0020C750(f32 (*arg0)[4], f32 *arg1, s32 arg2, f32 arg3);

void func_0020D0C0(f32 (*)[4]);

char *strstr(const char *, const char *);

extern char D_00501E08[];

extern char D_00501E38[];

s32 func_0026A1E8(Sub_0021BFD0 *arg0);

Elem_0021BFD0 *func_0026A810(Sub_0021BFD0 *arg0);

void func_0021A140(s32 arg0);

void func_002112A0(s32, s32);

void * func_00211490(s32, s32 (*)(), s32);

s32 func_0021BA90();

void func_0021C530(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * func_00211510(s32, s32 (*)(), s32);

void * func_002047D0(void *, s32);

typedef struct Obj_0021A720 {
    /* 0x00 */ void *unk_0;
    /* 0x04 */ s32 unk_4;
} Obj_0021A720;

s32 func_0021A7B0(s32 arg0, Obj_0021A720 *arg1);

void func_002ED960(void *arg0, s32 (*arg1)(), void *arg2);

s32 func_0021A840(s32 arg0, s32 *arg1);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021A0D0", func_0021A0D0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021A0D0", func_0021A140);

void func_0021A1B0(s32 arg0)
{
    s32 i;
    Unk_0021A870 *e;

    for (i = 0, e = D_00525960; i < 0x100; i++, e++) {
        if (arg0 == e->unk_0 && e->unk_4 != 0) {
            func_0021A140(i);
            return;
        }
    }
}

void func_0021A870(Unk_0021A870 *arg0);

void func_0021A210(s32 arg0)
{
    s32 *entry;

    entry = &D_00525964[arg0 * 3];
    if (*entry == 0)
        return;
    func_0020F230(D_00522DB0, *entry);
    func_00200BB0(D_00525968[arg0 * 3], 4, -1);
    func_0021A870(&D_00525960[arg0]);
}

void func_0021A290(s32 arg0)
{
    s32 i;
    Unk_0021A870 *e;

    for (i = 0, e = D_00525960; i < 0x100; i++, e++) {
        if (arg0 == e->unk_0 && e->unk_4 != 0) {
            func_0021A210(i);
            return;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021A0D0", func_0021A2F0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021A0D0", func_0021A3F0);

void func_0021A4B0(s32 arg0, s32 arg1, s32 arg2)
{
    Unk_0021A870 *e;
    Sub_0021A4B0 *r;
    Elem_0021A4B0 *elem;
    s32 i;

    for (i = 0, e = D_00525960; i < 0x100; i++, e++) {
        if (arg0 == e->unk_0 && e->unk_4 != 0) {
            break;
        }
    }
    if (i == 0x100) {
        return;
    }
    r = (Sub_0021A4B0 *)func_002ED838(D_00525968[i * 3], arg2);
    if (r == 0) {
        *(long long *)1 = 0;
    }
    if (D_00525962[i * 6] <= arg1) {
        *(long long *)1 = 0;
    }
    elem = &((Elem_0021A4B0 *)D_00525964[i * 3])[arg1];
    elem->unk_0 = 0;
    elem->unk_8 = r;
    elem->unk_4 = r->unk_0;
    elem->unk_10 = elem->unk_4->unk_C;
    elem->unk_14 = elem->unk_4->unk_10;
    elem->unk_20 = &r->unk_10;
}

void func_0021A5D0(s32 arg0, s32 arg1, s32 arg2)
{
    func_0021A640(arg0, arg2, func_0020F180(D_00522DB0, arg1 * 0x24), arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021A0D0", func_0021A640);

// Finds an object, then calls func_002ED960 twice on it. The first pass adds one to count
// for each call of func_0021A840, and the function takes count * 0x24 bytes from D_00522DB0.
// The second pass, probably the fill, hands arg2 to func_0021A7B0.
void *func_0021A720(void *arg0, s32 arg1, Obj_0021A720 *arg2)
{
    void *obj;
    s32 count;

    obj = func_002047D0(arg0, arg1);
    if (obj == 0)
        return 0;
    count = 0;
    func_002ED960(obj, func_0021A840, &count);
    arg2->unk_0 = func_0020F180(D_00522DB0, count * 0x24);
    arg2->unk_4 = 0;
    func_002ED960(obj, func_0021A7B0, arg2);
    return obj;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021A0D0", func_0021A7B0);

s32 func_0021A840(s32 arg0, s32 *arg1)
{
    *arg1 += 1;
    return arg0;
}

void func_0021A860(Unk_0021A860 *arg0)
{
    arg0->unk_0 = 0;
    arg0->unk_4 = 0;
}

void func_0021A870(Unk_0021A870 *arg0)
{
    arg0->unk_0 = 0;
    arg0->unk_2 = 0;
    arg0->unk_4 = 0;
    arg0->unk_8 = 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021A0D0", func_0021A890);

// registers: s1 = the entry count func_002B2760 returns (n), sp+0x68 = the block handed to func_002B1E28 with func_0021A890 (ctx), a0 = the entry being visited (e)
// builds the 24-byte entry table, then walks it by the key at +0xC from 0 to 99 twice:
// entries with bit 0x1 clear go to the first list, entries with it set to the second
void func_0021AF20(Obj_0021AF20 *arg0)
{
    Obj8 ctx;
    Elem_0021AF20 *e;
    s32 n;
    s32 size;
    s32 j;
    s32 i;

    n = func_002B2760(arg0->unk_10->unk_38);
    size = n * (s32)sizeof(Elem_0021AF20);
    arg0->unk_17B4 = func_0020F180(D_00522DB0, size);
    memset(arg0->unk_17B4, 0, size);
    ctx.unk_0 = arg0;
    ctx.unk_4 = 0;
    func_002B1E28(arg0->unk_10->unk_38, func_0021A890, &ctx);

    func_00178060(&arg0->unk_179C);
    arg0->counter_17B8 = 0;
    for (i = 0; i < 100; i++) {
        for (j = 0; j < n; j++) {
            e = &arg0->unk_17B4[j];
            if (e->unk_14 != 0 && i == e->unk_C && !(e->flags & 0x1)) {
                func_001795F0(e, e, &arg0->unk_179C);
                arg0->counter_17B8++;
            }
        }
    }

    func_00178060(&arg0->unk_17A8);
    arg0->counter_17BC = 0;
    for (i = 0; i < 100; i++) {
        for (j = 0; j < n; j++) {
            e = &arg0->unk_17B4[j];
            if (e->unk_14 != 0 && i == e->unk_C && (e->flags & 0x1)) {
                func_001795F0(e, e, &arg0->unk_17A8);
                arg0->counter_17BC++;
            }
        }
    }
}

s32 func_0021B0D0(Obj_0021BFD0 *arg0)
{
    Obj96 *o;
    Obj_0021B140 *p;
    s32 i;

    for (i = 0; i < arg0->count; i++) {
        o = &arg0->unk_1690[i];
        p = o->unk_54;
        if (p != 0 && (o->flags & 0x4)) {
            p->unk_4 = -1;
            p->unk_8 = -1;
        }
    }
    return 0;
}

// for each entry with an object at +0x54: re-applies the records its keys at +0x4 and +0x8 select when their names differ,
// then probably rebuilds the entry's matrix from the object's values; flagged entries go to func_0021BF20 while D_005231C0 is clear
s32 func_0021B140(Obj_0021BFD0 *arg0)
{
    f32 vec1[4];
    f32 vec0[4];
    Obj_0021B140 *p;
    Obj_0021A3F0 *q;
    s32 i;

    for (i = 0; i < arg0->count; i++) {
        p = arg0->unk_1690[i].unk_54;
        if (p != 0) {
            if (!(arg0->unk_1690[i].flags & 0x4)) {
                if (p->unk_4 != -1) {
                    q = func_0021A3F0(p->unk_4);
                    if (q != 0 && strcmp(arg0->unk_1690[i].unk_40->unk_0->unk_10, q->unk_20) != 0)
                        func_002B6D08(arg0->unk_1690[i].unk_40, q->unk_8);
                }
                if (p->unk_8 != -1) {
                    q = func_0021A3F0(p->unk_8);
                    if (q != 0 && strcmp(func_0026A590(arg0->unk_1690[i].unk_40)->unk_10, q->unk_20) != 0)
                        func_0026A3D8(arg0->unk_1690[i].unk_40, q->unk_8);
                }
            }
            if (!(arg0->unk_1690[i].flags & 0x1) || (arg0->unk_1690[i].flags & 0x2)) {
                vec1[0] = D_003DF5A8[0];
                vec1[1] = D_003DF5AC[0];
                vec1[2] = D_003DF5B0[0];
                vec0[0] = -0.5f;
                vec0[1] = -0.5f;
                vec0[2] = 0.0f;
                func_0020BF30(arg0->unk_1690[i].unk_0, vec0, 0);
                func_0020C750(arg0->unk_1690[i].unk_0, vec1, 2, p->unk_174);
                vec0[0] = 0.5f + p->unk_70 / arg0->unk_1690[i].unk_44;
                vec0[1] = 0.5f + p->unk_9C / arg0->unk_1690[i].unk_48;
                func_0020BF30(arg0->unk_1690[i].unk_0, vec0, 2);
                arg0->unk_1690[i].unk_0[0][0] *= p->unk_F4;
                arg0->unk_1690[i].unk_0[1][1] *= p->unk_114;
                func_0020D0C0(arg0->unk_1690[i].unk_0);
            }
        }
        if (D_005231C0[0] == 0) {
            if ((arg0->unk_1690[i].flags & 0x1) && !(arg0->unk_1690[i].flags & 0x2))
                func_0021BF20(&arg0->unk_1690[i]);
        }
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021A0D0", func_0021B440);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021A0D0", func_0021BA90);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021A0D0", func_0021BC90);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021A0D0", func_0021BD50);

/* gets a 0x17C0-byte object from func_00211490 with func_0021BA90 as its callback, then
   passes it to func_002112A0 with 3 and sets it up through func_0021C530; returns 0 when
   func_00211490 gives nothing */
void *func_0021BE00(s32 arg0, s32 arg1, s32 arg2)
{
    void *obj;

    obj = func_00211490(arg1, func_0021BA90, 0x17C0);
    if (obj == 0)
        return 0;
    func_002112A0((s32)obj, 3);
    func_0021C530(obj, arg0, arg1, arg2);
    return obj;
}

/* gets a 0x17C0-byte object from func_00211510 with func_0021BA90 as its callback, then
   passes it to func_002112A0 with 3 and sets it up through func_0021C530; returns 0 when
   func_00211510 gives nothing */
void *func_0021BE90(s32 arg0, s32 arg1, s32 arg2)
{
    void *obj;

    obj = func_00211510(arg1, func_0021BA90, 0x17C0);
    if (obj == 0)
        return 0;
    func_002112A0((s32)obj, 3);
    func_0021C530(obj, arg0, arg1, arg2);
    return obj;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021A0D0", func_0021BF20);

void func_0021BFD0(Obj_0021BFD0 *arg0, s32 arg1, s32 arg2, char *arg3)
{
    s32 i;

    for (i = 0; i < arg0->count; i++) {
        if (arg0->unk_1690[i].unk_40 != 0 && strcmp(arg3, arg0->unk_1690[i].unk_40->unk_0->unk_10) == 0) {
            switch (arg2) {
            case 0:
                arg0->unk_1690[i].flags = arg0->unk_1690[i].flags & ~arg1;
                break;
            case 1:
                arg0->unk_1690[i].flags = arg0->unk_1690[i].flags | arg1;
                break;
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021A0D0", func_0021C0E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021A0D0", func_0021C190);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021A0D0", func_0021C240);

/* stores arg1 at +0x54 of each entry whose string equals arg2; failing that, the value
   func_0026A1E8 returns (6 or 2) picks another string to search for a fixed substring */
void func_0021C360(Obj_0021BFD0 *arg0, Obj_0021B140 *arg1, char *arg2)
{
    s32 i;
    Elem_0021BFD0 *elem;

    for (i = 0; i < arg0->count; i++) {
        if (arg0->unk_1690[i].unk_40 != 0) {
            if (strcmp(arg2, arg0->unk_1690[i].unk_40->unk_0->unk_10) == 0) {
                arg0->unk_1690[i].unk_54 = arg1;
            } else {
                switch (func_0026A1E8(arg0->unk_1690[i].unk_40)) {
                case 6:
                    elem = func_0026A810(arg0->unk_1690[i].unk_40);
                    if (strstr(elem->unk_10, D_00501E38) != 0)
                        arg0->unk_1690[i].unk_54 = arg1;
                    else if (strcmp(arg2, elem->unk_10) == 0)
                        arg0->unk_1690[i].unk_54 = arg1;
                    break;
                case 2:
                    if (strstr(func_0026A590(arg0->unk_1690[i].unk_40)->unk_10, D_00501E08) != 0)
                        arg0->unk_1690[i].unk_54 = arg1;
                    break;
                }
            }
        }
    }
}

void func_0021C4F0(Obj_0021C4F0 *arg0)
{
    s32 i;

    for (i = 0; i < 0x40; i++) {
        arg0->unk_169C[i] = 1;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021A0D0", func_0021C530);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021A0D0", func_0021C920);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021A0D0", func_0021CA90);
