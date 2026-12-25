#include "common.h"
#include "libc.h"

void func_00210D60(void *arg0);

typedef struct Obj12 {
    /* 0x00 */ float x;
    /* 0x04 */ float y;
    /* 0x08 */ float z;
} Obj12;

typedef struct Obj_0025A860 {
    /* 0x0000 */ u8 pad_0[0x20];
    /* 0x0020 */ s32 unk_20;
    /* 0x0024 */ u8 pad_24[0x1250];
    /* 0x1274 */ u8 unk_1274;
    /* 0x1275 */ u8 unk_1275;
    /* 0x1276 */ u8 unk_1276;
    /* 0x1277 */ u8 unk_1277;
    /* 0x1278 */ u8 unk_1278;
    /* 0x1279 */ u8 unk_1279;
    /* 0x127A */ u8 unk_127A;
    /* 0x127B */ u8 unk_127B;
    /* 0x127C */ u8 pad_127C[0x28];
    /* 0x12A4 */ f32 unk_12A4;
    /* 0x12A8 */ f32 unk_12A8;
    /* 0x12AC */ f32 unk_12AC;
    /* 0x12B0 */ f32 unk_12B0;
} Obj_0025A860;

void func_0016D000(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4);

void func_00165EE0(float *, float *);

void func_00165EA0(f32 *, f32 *, void *);

void func_0016CFD0(void *, void *, f32);

void func_0016E9E0(void *, void *, void *);

typedef struct Sub_0025C5E0 {
    /* 0x00 */ u8 pad_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Sub_0025C5E0;

typedef struct Obj64 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0x3C];
} Obj64;

typedef struct Obj84 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 pad_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ Sub_0025C5E0 *unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ u8 pad_2C[4];
    /* 0x30 */ s32 counter;
    /* 0x34 */ s16 unk_34;
    /* 0x36 */ s16 unk_36;
    /* 0x38 */ u8 pad_38[8];
    /* 0x40 */ s32 unk_40;
    /* 0x44 */ f32 unk_44;
    /* 0x48 */ u8 pad_48[0xC];
} Obj84;

extern s32 D_0051A8B8[];

extern s32 D_0051A960[];

Obj64 *func_0015D810(s32 arg0);

s32 func_001600E0(Sub_0025C5E0 *arg0);

void func_00167130(Obj64 *arg0, u8 *arg1, u8 *arg2);

void func_00178060(u8 *arg0);

Obj84 *func_002112D0(s32 arg0, void (*arg1)(), s32 arg2);

void func_0025C070();

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_00259200);

int func_00259790(Obj12 *arg0, Obj12 *arg1)
{
    if (arg0->x == arg1->x && arg0->y == arg1->y && arg0->z == arg1->z) {
        return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_002597E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_00259E60);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025A550);

void func_0025A7A0(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1)
{
    f32 vec[4];
    f32 *p;
    s32 v;

    v = arg2 + arg3 * 0xC;
    func_00165EA0(vec, p = (void *)(v + 0xC44), (void *)(v + 0x44));
    func_00165EE0(vec, vec);
    func_0016CFD0(arg0, (void *)(v + 0x644), fparg1);
    func_0016E9E0(arg0, p, arg0);
    func_0016CFD0(arg1, vec, fparg0);
}

/* Divides two float ranges and four byte ranges of the object into arg5 - 1 equal steps:
   the float steps go to arg0 and arg1, the start bytes and the byte steps to func_0016D000. */
void func_0025A860(f32 *arg0, f32 *arg1, void *arg2, void *arg3, Obj_0025A860 *arg4, s32 arg5)
{
    f32 denom;

    *arg0 = (arg4->unk_12A4 - arg4->unk_12A8) / (f32)(arg4->unk_20 - 1);
    *arg1 = (arg4->unk_12AC - arg4->unk_12B0) / (f32)(arg4->unk_20 - 1);
    func_0016D000(arg2, arg4->unk_1274, arg4->unk_1275, arg4->unk_1276, arg4->unk_1277);
    denom = arg5 - 1;
    func_0016D000(arg3,
                  (f32)(arg4->unk_1274 - arg4->unk_1278) / denom,
                  (f32)(arg4->unk_1275 - arg4->unk_1279) / denom,
                  (f32)(arg4->unk_1276 - arg4->unk_127A) / denom,
                  (f32)(arg4->unk_1277 - arg4->unk_127B) / denom);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025AA40);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025AAF0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025AF20);

void func_0025B380(void *arg0)
{
    func_00210D60(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025B390);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025B430);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025B920);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025BC20);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025BFC0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025C070);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025C560);

Obj84 *func_0025C5E0(Sub_0025C5E0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
        Obj84 *p;
    s32 i;


    if (!(p = func_002112D0(0x12, func_0025C070, D_0051A960[0]))) {
        return 0;
    }
    memset(p, 0, 0x54);
    func_00178060(p->unk_10);
    if (arg0) {
        p->unk_20 = arg0;
        p->unk_24 = func_001600E0(arg0);
        if (arg1) {
            p->unk_28 = arg1;
        } else {
            p->unk_28 = arg0->unk_3C;
        }
    } else {
        p->unk_0 |= 0x80000;
    }
    p->unk_8 = arg5;
    p->unk_34 = arg3;
    p->unk_36 = arg4;
    p->unk_40 = arg3 / 2;
    p->unk_44 = 1.0f;
    p->unk_C = 0x80;
    for (i = 0; i < arg2; i++) {
        Obj64 *q = func_0015D810(D_0051A8B8[0]);

        if (!q) {
            break;
        }
        memset(q->unk_4, 0, 0x3C);
        func_00167130(q, q->unk_4, p->unk_10);
        p->counter++;
    }
    if (p->counter) {
        return p;
    }
    func_00210D60(p);
    return 0;
}
