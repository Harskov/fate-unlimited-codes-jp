#include "common.h"

typedef struct Obj {
    int unk_0;
    int unk_4;
} Obj;

typedef struct Obj_001FA530 {
    int unk_0;
    f32 unk_4;
} Obj_001FA530;

extern void func_001FA590(int arg0, Obj_001FA530 *arg1, Obj_001FA530 *arg2, f32 arg3);

extern void func_001FAA30(int arg0, Obj_001FA530 *arg1, Obj_001FA530 *arg2, f32 arg3);

typedef struct Obj_001F9060 {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 z;
} Obj_001F9060;

typedef struct Obj_001F91D0 {
    /* 0x00 */ int unk_0;
    /* 0x04 */ int unk_4;
    /* 0x08 */ int unk_8;
    /* 0x0C */ void *unk_C;
    /* 0x10 */ void *unk_10;
    /* 0x14 */ void *unk_14;
    /* 0x18 */ void *unk_18;
    /* 0x1C */ void *unk_1C;
    /* 0x20 */ void *unk_20;
    /* 0x24 */ void *unk_24;
    /* 0x28 */ void *unk_28;
    /* 0x2C */ int unk_2C;
} Obj_001F91D0;

extern int func_002D0668(Obj_001F91D0 *arg0);

extern void func_001F9370();

extern void func_001F9740();

extern void func_001F9B10();

extern void func_001F9F30();

typedef struct Obj_001FAED0 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ u8 pad_1C[4];
    /* 0x20 */ f32 unk_20;
    /* 0x24 */ f32 unk_24;
    /* 0x28 */ f32 unk_28;
    /* 0x2C */ u8 pad_2C[4];
    /* 0x30 */ f32 unk_30;
    /* 0x34 */ f32 unk_34;
    /* 0x38 */ f32 unk_38;
} Obj_001FAED0;

typedef struct Sub_001FAED0 {
    /* 0x00 */ u8 pad_0[8];
    /* 0x08 */ s16 unk_8;
    /* 0x0A */ s16 unk_A;
    /* 0x0C */ s16 unk_C;
    /* 0x0E */ s16 unk_E;
    /* 0x10 */ s16 unk_10;
    /* 0x12 */ s16 unk_12;
    /* 0x14 */ s16 unk_14;
} Sub_001FAED0;

void func_001FAED0(Obj_001FAED0 *arg0, Sub_001FAED0 *arg1);

extern void func_001FB090();

int func_001FA350(Obj *arg0);

void func_001FA530(int arg0, Obj_001FA530 *arg1, Obj_001FA530 *arg2, f32 arg3);

void func_001FA560(int arg0, Obj_001FA530 *arg1, Obj_001FA530 *arg2, f32 arg3);

extern f32 D_0051FDB8;

extern f32 D_0051FDBC;

extern f32 D_0051FDC0;

extern f32 D_0051FDC4;

extern f32 D_0051FDC8[];

extern f32 D_0051FDCC;

extern f32 D_0051FDD0;

extern void func_0015D130(f32 *arg0, f32 *arg1);

typedef struct Obj_001F8E30 {
    /* 0x00 */ u8 pad_0[8];
    /* 0x08 */ Obj_001F9060 unk_8;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ f32 unk_1C;
    /* 0x20 */ f32 unk_20;
    /* 0x24 */ f32 unk_24;
    /* 0x28 */ f32 unk_28;
    /* 0x2C */ f32 unk_2C;
} Obj_001F8E30;

f32 func_0012F110(f32);

f32 sinf(f32);

extern f32 func_0016E8F0(Obj_001F9060 *arg0, Obj_001F9060 *arg1);

void func_001F9060(Obj_001F9060 *arg0, Obj_001F9060 *arg1);

typedef struct Elem_001FA370 {
    /* 0x00 */ struct Elem_001FA370 *link;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8[4];
} Elem_001FA370;

typedef struct Obj_001FA370 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 count;
    /* 0x08 */ u8 unk_8[8];
    /* 0x10 */ Elem_001FA370 *unk_10;
} Obj_001FA370;

s32 func_002DA380(s32 arg0, void *arg1, s32 arg2);

s32 func_002DA3D0(s32 arg0, void *arg1, s32 arg2);

s32 func_002DA420(s32 arg0, void *arg1, s32 arg2);

Obj_001FA370 *func_001FA370(s32 arg0, Obj_001FA370 *arg1);

extern s32 func_002DA298(s32 arg0, void *arg1, s32 arg2);

extern s32 func_002DA330(s32 arg0, void *arg1, s32 arg2);

s32 func_002DA358(s32 arg0, void *arg1, s32 arg2);

s32 func_001FA450(Obj_001FA370 *arg0, s32 arg1);

void func_001F8E30(Obj_001F8E30 *out, Obj_001F8E30 *a, Obj_001F8E30 *b, f32 t)
{
    f32 aw = a->unk_14;
    f32 bw = b->unk_14;
    f32 cosom;
    f32 scale0;
    f32 scale1;
    f32 inv;
    f32 omega;

    cosom = func_0016E8F0(&a->unk_8, &b->unk_8) + aw * bw;
    if (cosom < 0.0f) {
        cosom = -cosom;
        func_001F9060(&b->unk_8, &b->unk_8);
        b->unk_14 = -b->unk_14;
    }
    scale0 = 1.0f - t;
    scale1 = t;
    if (cosom < 0.999f) {
        inv = 1.0f / sinf(omega = !(-1.0f < cosom) || !(cosom < 1.0f) ? 0.0f : func_0012F110(cosom));
        scale0 = inv * sinf(scale0 * omega);
        scale1 = inv * sinf(t * omega);
    }
    out->unk_8.x = scale0 * a->unk_8.x + scale1 * b->unk_8.x;
    out->unk_8.y = scale0 * a->unk_8.y + scale1 * b->unk_8.y;
    out->unk_8.z = scale0 * a->unk_8.z + scale1 * b->unk_8.z;
    out->unk_14 = scale0 * a->unk_14 + scale1 * b->unk_14;
    out->unk_18 = a->unk_18 + scale1 * (b->unk_18 - a->unk_18);
    out->unk_1C = a->unk_1C + scale1 * (b->unk_1C - a->unk_1C);
    out->unk_20 = a->unk_20 + scale1 * (b->unk_20 - a->unk_20);
    out->unk_24 = a->unk_24 + scale1 * (b->unk_24 - a->unk_24);
    out->unk_28 = a->unk_28 + scale1 * (b->unk_28 - a->unk_28);
    out->unk_2C = a->unk_2C + scale1 * (b->unk_2C - a->unk_2C);
}

void func_001F9060(Obj_001F9060 *arg0, Obj_001F9060 *arg1)
{
    arg0->x = -arg1->x;
    arg0->y = -arg1->y;
    arg0->z = -arg1->z;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F8E30", func_001F9090);

// Fills a table of eight function pointers for kind 0x400 and passes it to func_002D0668,
// then fills the same table for kind 0x401 and passes it again; probably this registers two
// handler sets. Returns 1 only when both calls return nonzero.
int func_001F91D0(void)
{
    Obj_001F91D0 desc;

    desc.unk_0 = 0x400;
    desc.unk_8 = 0x18;
    desc.unk_4 = 0x18;
    desc.unk_C = (void *)func_001FB090;
    desc.unk_10 = (void *)func_001FAA30;
    desc.unk_14 = (void *)func_001FA560;
    desc.unk_18 = (void *)func_001F9740;
    desc.unk_1C = (void *)func_001F9F30;
    desc.unk_20 = (void *)func_001FA370;
    desc.unk_24 = (void *)func_001FA450;
    desc.unk_28 = (void *)func_001FA350;
    desc.unk_2C = 0;
    if (func_002D0668(&desc) == 0)
        return 0;

    desc.unk_0 = 0x401;
    desc.unk_8 = 0x18;
    desc.unk_4 = 0x18;
    desc.unk_C = (void *)func_001FAED0;
    desc.unk_10 = (void *)func_001FA590;
    desc.unk_14 = (void *)func_001FA530;
    desc.unk_18 = (void *)func_001F9370;
    desc.unk_1C = (void *)func_001F9B10;
    desc.unk_20 = (void *)func_001FA370;
    desc.unk_24 = (void *)func_001FA450;
    desc.unk_28 = (void *)func_001FA350;
    desc.unk_2C = 0;
    return func_002D0668(&desc) != 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F8E30", func_001F9370);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F8E30", func_001F9740);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F8E30", func_001F9B10);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F8E30", func_001F9F30);

int func_001FA350(Obj *arg0)
{
    return arg0->unk_4 * 24;
}

// reads unk_4 key frames from the stream arg0; each one's link to an earlier key frame is stored as an offset in bytes
Obj_001FA370 *func_001FA370(s32 arg0, Obj_001FA370 *arg1)
{
    s32 offset;
    s32 i;
    Elem_001FA370 *keys = arg1->unk_10;

    for (i = 0; i < arg1->count; i++) {
        if (func_002DA420(arg0, keys[i].unk_8, 0x10) == 0 || func_002DA380(arg0, &keys[i].unk_4, 4) == 0
            || func_002DA3D0(arg0, &offset, 4) == 0) {
            return 0;
        }
        keys[i].link = (Elem_001FA370 *)((s32)keys + offset);
    }
    return arg1;
}

// writes the key frames of arg0 to the stream arg1, each one's link to an earlier key frame as an offset in bytes
s32 func_001FA450(Obj_001FA370 *arg0, s32 arg1)
{
    s32 offset;
    s32 i;
    Elem_001FA370 *keys = arg0->unk_10;

    for (i = 0; i < arg0->count; i++) {
        offset = (s32)keys[i].link - (s32)keys;
        if (func_002DA358(arg1, keys[i].unk_8, 0x10) == 0 || func_002DA298(arg1, &keys[i].unk_4, 4) == 0
            || func_002DA330(arg1, &offset, 4) == 0) {
            return 0;
        }
    }
    return 1;
}

void func_001FA530(int arg0, Obj_001FA530 *arg1, Obj_001FA530 *arg2, f32 arg3)
{
    f32 base = arg1->unk_4;
    func_001FA590(arg0, arg1, arg2, (arg3 - base) / (arg2->unk_4 - base));
}

void func_001FA560(int arg0, Obj_001FA530 *arg1, Obj_001FA530 *arg2, f32 arg3)
{
    f32 base = arg1->unk_4;
    func_001FAA30(arg0, arg1, arg2, (arg3 - base) / (arg2->unk_4 - base));
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F8E30", func_001FA590);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F8E30", func_001FAA30);

void func_001FAED0(Obj_001FAED0 *arg0, Sub_001FAED0 *arg1)
{
    f32 x;
    f32 xx;
    f32 y;
    f32 yy;
    f32 xy;
    f32 z;
    f32 yz;
    f32 zz;
    f32 wy;
    f32 zx;
    f32 wz;
    f32 wx;

    D_0051FDB8 = arg1->unk_8 / 8192.0f;
    D_0051FDBC = arg1->unk_A / 8192.0f;
    D_0051FDC0 = arg1->unk_C / 8192.0f;
    D_0051FDC4 = arg1->unk_E / 8192.0f;
    D_0051FDC8[0] = arg1->unk_10 / 512.0f;
    D_0051FDCC = arg1->unk_12 / 512.0f;
    D_0051FDD0 = arg1->unk_14 / 512.0f;
    x = D_0051FDB8;
    y = D_0051FDBC;
    z = D_0051FDC0;
    xx = x * x;
    yy = y * y;
    zz = z * z;
    yz = y * z;
    zx = z * x;
    xy = x * y;
    wx = D_0051FDC4 * x;
    wy = D_0051FDC4 * y;
    wz = D_0051FDC4 * z;
    arg0->unk_0 = 1.0f - (yy + zz) * 2.0f;
    arg0->unk_4 = (xy + wz) * 2.0f;
    arg0->unk_8 = (zx - wy) * 2.0f;
    arg0->unk_10 = (xy - wz) * 2.0f;
    arg0->unk_14 = 1.0f - (xx + zz) * 2.0f;
    arg0->unk_18 = (yz + wx) * 2.0f;
    arg0->unk_20 = (zx + wy) * 2.0f;
    arg0->unk_24 = (yz - wx) * 2.0f;
    arg0->unk_28 = 1.0f - (xx + yy) * 2.0f;
    arg0->unk_30 = 0.0f;
    arg0->unk_34 = 0.0f;
    arg0->unk_38 = 0.0f;
    arg0->unk_C = 3;
    func_0015D130(&arg0->unk_30, D_0051FDC8);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F8E30", func_001FB090);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F8E30", func_001FB250);
