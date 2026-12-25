#include "common.h"

typedef struct Obj_001F5EE0 {
    u8 unk_0[0x18];
    s32 unk_18;
    u8 pad_1C[0x18];
    u8 *unk_34;
} Obj_001F5EE0;

extern char D_005017A0[];

extern char D_005017B0[];

s32 func_00205390(const char *);

void func_0020BC70();

/* a 0xA0-byte record; func_001F7A30 sets up the first 22 */
typedef struct Sub_001F7A30 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
    /* 0x0C */ u8 pad_C[0x94];
} Sub_001F7A30;

typedef struct Obj_001F7A30 {
    u8 pad_0[4];
    Sub_001F7A30 *unk_4;
    u8 pad_8[0x18];
    s32 *unk_20;
    s32 *unk_24;
} Obj_001F7A30;

extern s32 D_003D7690[];

extern s32 D_003D7750[];

extern s32 D_003D7810[];

extern s32 D_00501788[];

extern s32 D_00501790[];

extern s32 D_00501798[];

void func_002052F0();

typedef struct Obj_001F7BD0 {
    /* 0x00 */ u8 pad_0[0x38];
} Obj_001F7BD0;

void func_001F7C60(Obj_001F7BD0 *a, Obj_001F7BD0 *b, s32 arg2);

extern s32 D_00522DB0[];

void func_0020F230();

struct Obj_001F78B0;

typedef struct Obj_001F8430 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 pad_4[0x4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ u8 pad_C[0x4];
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ struct Sub_001F78B0 *unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ u8 pad_20[0xC];
    /* 0x2C */ struct Obj_001F78B0 **unk_2C;
    /* 0x30 */ s32 count;
    /* 0x34 */ u8 pad_34[0x4];
} Obj_001F8430;

s32 func_001F78B0(Obj_001F8430 *arg0, struct Obj_001F78B0 *arg1, s32 arg2, f32 arg3);

typedef struct Obj_001F79E0 {
    u8 pad_0[4];
    s16 unk_4;
    s16 unk_6;
    s32 *unk_8;
} Obj_001F79E0;

typedef struct Obj_001F80D0 {
    /* 0x00 */ u8 pad_0[0x2C];
    /* 0x2C */ struct Obj_001F78B0 **unk_2C;
    /* 0x30 */ s32 count;
} Obj_001F80D0;

typedef struct Obj_001F60C0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 pad_4[0xC];
    /* 0x10 */ f32 unk_10[4];
    /* 0x20 */ u8 pad_20[0x8];
    /* 0x28 */ f32 *unk_28;
} Obj_001F60C0;

extern f32 D_003D7610[][4];

void func_0016F640(f32 *arg0, f32 *arg1);

void func_001F6180(f32 *dst, f32 *a, f32 *b, f32 t);

typedef struct Elem_001F6D60 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ f32 unk_10[4];
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ u8 pad_24[0x4];
    /* 0x28 */ f32 *unk_28;
    /* 0x2C */ u8 pad_2C[0x4];
} Elem_001F6D60;

/* a 0xA0-byte record holding three 0x30-byte entries from +0x10 */
typedef struct Sub_001F6D60 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 pad_4[0x8];
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ Elem_001F6D60 unk_10[3];
} Sub_001F6D60;

typedef struct Obj_001F6D60 {
    /* 0x00 */ u8 pad_0[0x4];
    /* 0x04 */ Sub_001F6D60 *unk_4;
    /* 0x08 */ u8 pad_8[0x20];
    /* 0x28 */ s32 count;
    /* 0x2C */ u8 pad_2C[0x8];
    /* 0x34 */ s32 unk_34;
} Obj_001F6D60;

extern f32 D_003D7650[][4];

s32 func_001F51B0(s32 arg0, s32 arg1);

typedef struct Obj_001F7980 {
    /* 0x00 */ u8 pad_0[0x18];
    /* 0x18 */ s32 unk_18;
} Obj_001F7980;

typedef struct Sub_001F7980 {
    /* 0x00 */ u8 pad_0[4];
    /* 0x04 */ s16 unk_4;
    /* 0x06 */ s16 unk_6;
    /* 0x08 */ s32 *unk_8;
} Sub_001F7980;

typedef struct Sub_001F78B0 {
    /* 0x00 */ u8 pad_0[0x8];
    /* 0x08 */ f32 unk_8;
} Sub_001F78B0;

typedef struct Obj_001F78B0 {
    /* 0x00 */ u8 pad_0[4];
    /* 0x04 */ s16 unk_4;
    /* 0x06 */ s16 unk_6;
    /* 0x08 */ Sub_001F78B0 **unk_8;
} Obj_001F78B0;

void func_001F6E70(Obj_001F8430 *arg0, s32 arg1);

s32 func_001F71A0(Obj_001F8430 *arg0);

void func_00165EE0(float *, float *);

void *func_0020CEB0(void *);

void func_0020D0C0(f32 (*)[4]);

void *func_0020CEA0(void *);

void func_0015EE20(void *, f32, f32, f32);

void *func_0020CE90(void *);

void func_0016E920(void *, void *, void *);

typedef struct Obj_001F5F40_C {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s16 unk_4;
    /* 0x06 */ s16 unk_6;
    /* 0x08 */ u8 unk_8[8];
    /* 0x10 */ f32 *unk_10;
} Obj_001F5F40_C;

typedef struct Obj_001F5F40_B {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ Obj_001F5F40_C *unk_4;
    /* 0x08 */ f32 unk_8;
    /* 0x0C */ f32 unk_C;
} Obj_001F5F40_B;

typedef struct Obj_001F5F40_A {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ f32 unk_8;
    /* 0x0C */ f32 unk_C;
    /* 0x10 */ u8 unk_10[8];
    /* 0x18 */ Obj_001F5F40_B *unk_18;
    /* 0x1C */ s32 unk_1C;
} Obj_001F5F40_A;

extern s32 D_005017C0[];

extern s32 D_005017F0[];

extern s32 D_00501810[];

s32 func_00175B10(f32);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F5B10", func_001F5B10);

void func_001F5E00(u8 *arg0, s32 arg1)
{
    u8 *end;
    u8 c;

    end = arg0 + arg1 - 1;
    while (arg0 < end) {
        c = *arg0;
        *arg0 = *end;
        *end = c;
        arg0++;
        end--;
    }
}

void func_001F5E40(u32 *arg0)
{
    u32 flags;
    u32 i;
    s32 *p;

    func_002052F0(D_00501788);
    flags = *arg0;
    p = D_003D7810;
    for (i = 0; i < 0x20; i++) {
        if (flags & 1) {
            func_002052F0(D_00501798, *p);
        }
        p++;
        flags >>= 1;
    }
    func_002052F0(D_00501790);
}

void func_001F5EE0(Obj_001F5EE0 *arg0)
{
    if (arg0->unk_18 == 0)
        return;
    func_00205390(D_005017A0);
    func_0020BC70(arg0->unk_34 + 0xF0);
    func_00205390(D_005017B0);
    func_0020BC70(arg0->unk_34 + 0x130);
}

void func_001F5F40(Obj_001F5F40_A *arg0)
{
    int i;
    f32 *p;
    Obj_001F5F40_C *c;

    if (arg0->unk_18 == 0) {
        return;
    }
    func_001F5E40((u32 *)arg0);
    func_002052F0(D_005017C0, arg0->unk_0, arg0->unk_1C, arg0->unk_8, arg0->unk_C);
    func_002052F0(D_005017F0, func_00175B10(arg0->unk_8), func_00175B10(arg0->unk_18->unk_8), arg0->unk_18->unk_8, func_00175B10(arg0->unk_18->unk_C - 0.016666668f), arg0->unk_18->unk_C - 0.016666668f);
    c = arg0->unk_18->unk_4;
    p = c->unk_10;
    if (c->unk_4 < 0) {
        for (i = 0; i < c->unk_6; i++) {
            func_002052F0(D_00501810, func_00175B10(*p));
            p++;
        }
        func_002052F0(D_00501790);
    }
}

/* Blends the table's row arg1 into unk_28 with the weight (arg2 - arg4) / (arg3 - arg4) while arg2 is below arg3;
   otherwise passes the row to func_0016F640 for unk_28 and unk_10 and clears bit 0x2 of unk_0. */
void func_001F60C0(Obj_001F60C0 *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4)
{
    if (arg3 != 0.0f && arg2 < arg3) {
        func_001F6180(arg0->unk_28, D_003D7610[arg1], arg0->unk_10, (arg2 - arg4) / (arg3 - arg4));
    } else {
        func_0016F640(arg0->unk_28, D_003D7610[arg1]);
        func_0016F640(arg0->unk_10, D_003D7610[arg1]);
        arg0->unk_0 &= ~2;
    }
}

void func_001F6180(f32 *dst, f32 *a, f32 *b, f32 t)
{
    dst[0] = b[0] + t * (a[0] - b[0]);
    dst[1] = b[1] + t * (a[1] - b[1]);
    dst[2] = b[2] + t * (a[2] - b[2]);
    dst[3] = b[3] + t * (a[3] - b[3]);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F5B10", func_001F61F0);

void func_001F65E0(void)
{
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F5B10", func_001F65F0);

void func_001F6630(f32 *arg0, u16 *arg1, u16 *arg2, f32 arg3)
{
    s32 la[4];
    s32 lb[4];

    la[0] = arg1[0] << 16;
    la[1] = arg1[1] << 16;
    la[2] = arg1[2] << 16;
    la[3] = arg1[3] << 16;
    lb[0] = arg2[0] << 16;
    lb[1] = arg2[1] << 16;
    lb[2] = arg2[2] << 16;
    lb[3] = arg2[3] << 16;
    func_001F6180(arg0, (f32 *)la, (f32 *)lb, arg3);
}

void func_001F66B0(f32 *dst, u16 *src)
{
    union {
        s32 i;
        f32 f;
    } w0, w1, w2, w3;

    w0.i = src[0] << 16;
    w1.i = src[1] << 16;
    w2.i = src[2] << 16;
    w3.i = src[3] << 16;
    dst[0] = w0.f;
    dst[1] = w1.f;
    dst[2] = w2.f;
    dst[3] = w3.f;
}

void func_001F6710(u32 *src, u16 *dst)
{
    dst[0] = src[0] >> 16;
    dst[1] = src[1] >> 16;
    dst[2] = src[2] >> 16;
    dst[3] = src[3] >> 16;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F5B10", func_001F6750);

/* sets up every record: its header word, the value func_001F51B0 gives for its index,
   and three entries, each cleared, given its row of D_003D7610 and pointed at its row of D_003D7650 */
void func_001F6D60(Obj_001F6D60 *arg0, s32 arg1)
{
    Sub_001F6D60 *rec;
    s32 j;
    s32 i;

    for (i = 0; i < arg0->count; i++) {
        rec = &arg0->unk_4[i];
        rec->unk_0 = 0x04000000;
        rec->unk_C = 0;
        if (i < arg0->count) {
            rec->unk_C = func_001F51B0(arg0->unk_34, i);
        }
        for (j = 0; j < 3; j++) {
            rec->unk_10[j].unk_0 = 0;
            rec->unk_10[j].unk_4 = 0;
            rec->unk_10[j].unk_8 = 0;
            rec->unk_10[j].unk_C = 0;
            rec->unk_10[j].unk_20 = 0;
            func_0016F640(rec->unk_10[j].unk_10, D_003D7610[j]);
            rec->unk_10[j].unk_28 = D_003D7650[j];
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F5B10", func_001F6E70);

void func_001F70F0(f32 (*arg0)[4])
{
    void *obj;

    func_0015EE20(func_0020CEA0(arg0), 0.0f, 1.0f, 0.0f);
    func_00165EE0(func_0020CE90(arg0), func_0020CE90(arg0));
    func_0016E920(func_0020CEB0(arg0), obj = func_0020CEA0(arg0), func_0020CE90(arg0));
    func_0020D0C0(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F5B10", func_001F71A0);

/* Looks up entry arg2 of the table arg1 (indices unk_4 up to unk_4 + unk_6), stores it with its index
   in arg0, takes arg3 as the value at +0x10 or the entry's own when arg3 is zero, and clears bit 0x2. */
s32 func_001F78B0(Obj_001F8430 *arg0, Obj_001F78B0 *arg1, s32 arg2, f32 arg3)
{
    s32 start;
    Sub_001F78B0 *entry;

    if (arg1 == 0) {
        return 0;
    }
    arg0->unk_18 = 0;
    start = arg1->unk_4;
    if (arg2 < start || arg2 >= start + arg1->unk_6) {
        return 0;
    }
    entry = arg1->unk_8[arg2 - start];
    if (entry == 0) {
        return 0;
    }
    arg0->unk_18 = entry;
    arg0->unk_1C = arg2;
    if (arg3 != 0.0f) {
        arg0->unk_10 = arg3;
    } else {
        arg0->unk_10 = arg0->unk_18->unk_8;
    }
    func_001F6E70(arg0, 0);
    arg0->flags &= ~2;
    return func_001F71A0(arg0);
}

/* clears arg0's word at +0x18, then returns 1 when arg2 falls in arg1's range [unk_4, unk_4 + unk_6) and the table word for it is non-zero */
s32 func_001F7980(Obj_001F7980 *arg0, Sub_001F7980 *arg1, s32 arg2)
{
    s32 start;

    if (arg1 == 0) {
        return 0;
    }
    arg0->unk_18 = 0;
    start = arg1->unk_4;
    if (arg2 >= start && start + arg1->unk_6 > arg2) {
        return arg1->unk_8[arg2 - start] != 0;
    }
    return 0;
}

s32 func_001F79E0(Obj_001F79E0 *arg0, s32 arg1)
{
    s32 start;

    if (arg0 == 0) {
        return 0;
    }
    start = arg0->unk_4;
    if (arg1 >= start && arg1 < start + arg0->unk_6) {
        return arg0->unk_8[arg1 - start];
    }
    return 0;
}

void func_001F7A30(Obj_001F7A30 *arg0, s32 arg1)
{
    arg0->unk_20 = &D_003D7690[0];
    arg0->unk_24 = &D_003D7750[0];
    arg0->unk_4[0].unk_0 = 0x050041C1;
    arg0->unk_4[0].unk_8 = 1.0f;
    arg0->unk_4[1].unk_0 = 0x04802140;
    arg0->unk_4[1].unk_4 = 1.0f;
    arg0->unk_4[2].unk_0 = 0x060004C0;
    arg0->unk_4[3].unk_0 = 0x040004C0;
    arg0->unk_4[4].unk_0 = 0x040004C0;
    arg0->unk_4[5].unk_0 = 0x040004C0;
    arg0->unk_4[6].unk_0 = 0x040004C0;
    arg0->unk_4[7].unk_0 = 0x040004C0;
    arg0->unk_4[12].unk_0 = 0x040004C0;
    arg0->unk_4[13].unk_0 = 0x040004C0;
    arg0->unk_4[14].unk_0 = 0x040004C0;
    arg0->unk_4[15].unk_0 = 0x040004C0;
    arg0->unk_4[8].unk_0 = 0x040004C0;
    arg0->unk_4[9].unk_0 = 0x040004C0;
    arg0->unk_4[10].unk_0 = 0x040004C0;
    arg0->unk_4[11].unk_0 = 0x040004C0;
    arg0->unk_4[19].unk_0 = 0x040004C0;
    arg0->unk_4[20].unk_0 = 0x040004C0;
    arg0->unk_4[21].unk_0 = 0x040004C0;
    arg0->unk_4[16].unk_0 = 0x040004C0;
    arg0->unk_4[17].unk_0 = 0x040004C0;
    arg0->unk_4[18].unk_0 = 0x040004C0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F5B10", func_001F7B30);

void func_001F7BD0(Obj_001F7BD0 *a, Obj_001F7BD0 *b, s32 n, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; i < n; i++) {
        func_001F7C60(&a[i], &b[i], arg4);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F5B10", func_001F7C60);

/* clears +0x8 and +0x14, applies the 0x400/0x4 flag step, then returns the index of
   the first entry of arg1's table that func_001F78B0 accepts, or -1 */
s32 func_001F80D0(Obj_001F8430 *arg0, Obj_001F80D0 *arg1, s32 arg2, f32 arg3)
{
    s32 flags;
    s32 i;
    s32 found;

    arg0->unk_8 = 0;
    arg0->unk_14 = 0;
    flags = arg0->flags;
    if (flags & 0x400) {
        arg0->flags = flags & ~0x400;
        arg0->flags ^= 4;
    }

    for (i = 0; i < arg1->count; i++) {
        found = func_001F78B0(arg0, arg1->unk_2C[i], arg2, arg3);
        if (!found)
            continue;
        return i;
    }
    return -1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F5B10", func_001F81C0);

int func_001F8270(s32 *arg0)
{
    s32 flags = *arg0;
    if (flags & 0x400) {
        *arg0 = flags & ~0x400;
        *arg0 ^= 4;
        return 1;
    }
    return 0;
}

/* clears +0x8 and +0x14, applies the same 0x400/0x4 flag step as func_001F8270,
   then returns the index of the first table entry func_001F78B0 accepts, or -1 */
s32 func_001F82B0(Obj_001F8430 *arg0, s32 arg1, f32 arg2)
{
    s32 flags;
    s32 i;
    s32 found;

    arg0->unk_8 = 0;
    arg0->unk_14 = 0;
    flags = arg0->flags;
    if (flags & 0x400) {
        arg0->flags = flags & ~0x400;
        arg0->flags ^= 4;
    }

    for (i = 0; i < arg0->count; i++) {
        found = func_001F78B0(arg0, arg0->unk_2C[i], arg1, arg2);
        if (!found)
            continue;
        return i;
    }
    return -1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F5B10", func_001F8390);

/* writes arg3 into entry arg2 of each record's table, across arg1 records;
   an index past the first record's bound at +0x30 writes nothing */
void func_001F8430(Obj_001F8430 *arg0, s32 arg1, s32 arg2, struct Obj_001F78B0 *arg3)
{
    s32 i;

    if (arg2 >= arg0->count)
        return;

    for (i = 0; i < arg1; i++) {
        arg0[i].unk_2C[arg2] = arg3;
    }
}

void func_001F8590(s32 arg0)
{
    switch (arg0) {
    case 0:
        return;
    }
    func_0020F230(D_00522DB0, arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F5B10", func_001F85C0);
