#include "common.h"
#include "game_00/tbl_0051E444.h"
#include "game_00/tbl_0051D890.h"
#include "game_00/unit_001E6380.h"

extern int D_0051C804;

extern int D_0051C830;

#include "libc.h"

extern void func_0019ADE0(Obj0051E444 *o, int mode, float value);

typedef struct Obj0019D040 {
    unsigned char unk_0[0x3C];
    int unk_3C;
} Obj0019D040;

void func_0015D130(void *, void *);

int func_00199850(int arg0, int arg1);

extern Obj0019D040 *func_0019D040(int a);

extern float func_0020E410(float a, float b, float c);

void func_0019AA30(Obj0051E444 *o);

void func_0019ADA0(Obj0051E444 *arg0, void *arg1);

void func_0019B470(Obj0051E444 *p);

typedef struct Obj_00524798 {
    unsigned char unk_0[0x4];
    int unk_4;
    unsigned char unk_8[0x58];
    int unk_60;
    int unk_64;
} Obj_00524798;

extern int D_0052479C;

extern void func_0015EE20(float *v, float x, float y, float z);

int func_0019B090(Obj0051E444 *o);

extern void func_002C3E88(int a, int b);

typedef struct Sub_00199850 {
    unsigned char unk_0[0xC];
    int unk_C;
} Sub_00199850;

typedef struct Elem_00199850 {
    unsigned char unk_0[0xC];
    Sub_00199850 *unk_C;
    unsigned char unk_10[0xE0];
} Elem_00199850;

typedef struct Obj_00199850 {
    unsigned char unk_0[0x6C];
    Elem_00199850 *unk_6C;
} Obj_00199850;

extern int func_001619C0(int a, int b);

extern int func_002E6C10(int v);

extern int func_0020CE80(int v);

/* Stores a new record and sets bit 0x800000, unless the bit is already set and the
   record it holds sums higher through func_0020E200 than the new pair does; probably
   keeps the stronger of two requests (func_0019B470 clears the same record). */
extern float func_0020E200(int a, int b, int c, float x, float y);

void func_0019AFE0(Obj0051E444 *o);

void func_00219080(void);

typedef struct Elem_0019BBE0 {
    /* 0x00 */ u8 unk_0[0x60];
    /* 0x60 */ s32 unk_60;
    /* 0x64 */ s32 unk_64;
} Elem_0019BBE0;

typedef struct Obj_0019BBE0 {
    /* 0x000 */ u8 unk_0[0x334];
    /* 0x334 */ struct Elem_0019BBE0 *unk_334;
    /* 0x338 */ u8 unk_338[8];
    /* 0x340 */ u8 unk_340[4];
} Obj_0019BBE0;

typedef struct Sub_0019BBE0 {
    /* 0x00 */ u8 unk_0[0x60];
    /* 0x60 */ s32 unk_60;
    /* 0x64 */ s32 unk_64;
} Sub_0019BBE0;

void func_001E8B70(s32);

s32 func_0020A1B0(s32);

s32 func_0020A210(s32);

void func_00211130(s32);

void func_002EA188(s32, s32, void *);

typedef struct Obj_001998B0 {
    /* 0x00 */ u8 unk_0[0x78];
    /* 0x78 */ u8 unk_78[0xc];
    /* 0x84 */ u8 unk_84[4];
} Obj_001998B0;

void func_0019AA60(void *, void *, void *);

typedef struct Sub_0019B180 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ s32 unk_C;
} Sub_0019B180;

typedef struct Node_0019B180 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ struct Sub_0019B180 unk_10;
} Node_0019B180;

typedef struct Elem_0019B180 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Node_0019B180 *unk_4;
} Elem_0019B180;

typedef struct Obj_0019B180 {
    /* 0x000 */ s32 flags;
    /* 0x004 */ u8 unk_4[0x18];
    /* 0x01C */ struct Elem_0019B180 *unk_1C;
    /* 0x020 */ u8 unk_20[0x268];
    /* 0x288 */ s32 unk_288;
    /* 0x28C */ f32 unk_28C;
    /* 0x290 */ f32 unk_290;
    /* 0x294 */ s32 unk_294;
    /* 0x298 */ s32 unk_298;
} Obj_0019B180;

void func_0020CF00(void *, s32, void *);

void func_0016CFD0(void *, void *, f32);

void func_0016E9E0(void *, void *, void *);

void func_002E6C50(void *);

extern f32 *D_00522D98;

typedef struct Obj_00199D00 {
    /* 0x00 */ u8 unk_0[0x78];
    /* 0x78 */ u8 unk_78[0xc];
    /* 0x84 */ u8 unk_84[0x34];
    /* 0xB8 */ s32 unk_B8;
} Obj_00199D00;

typedef struct Sub_00199D00 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0xc];
    /* 0x10 */ u8 unk_10[0xc];
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
} Sub_00199D00;

void func_0020D1C0(void *, void *, void *, s32, s32, s32);

void func_0020D420(void *, void *, void *, s32, s32, s32);

typedef struct Elem_0019BC90 {
    /* 0x00 */ u8 unk_0[0x60];
    /* 0x60 */ s32 unk_60;
    /* 0x64 */ s32 unk_64;
} Elem_0019BC90;

typedef struct Obj_0019BC90 {
    /* 0x000 */ u8 unk_0[0x334];
    /* 0x334 */ struct Elem_0019BC90 *unk_334;
    /* 0x338 */ u8 unk_338[8];
    /* 0x340 */ u8 unk_340[4];
} Obj_0019BC90;

typedef struct Sub_0019BC90 {
    /* 0x00 */ u8 unk_0[0x60];
    /* 0x60 */ s32 unk_60;
    /* 0x64 */ s32 unk_64;
} Sub_0019BC90;

void func_001990B0(void *);

typedef struct Obj_0019BF90 {
    /* 0x000 */ int flags;
    /* 0x004 */ unsigned char unk_4[0xB0];
    /* 0x0B4 */ float unk_B4;
    /* 0x0B8 */ unsigned char unk_B8[0x204];
    /* 0x2BC */ int unk_2BC;
    /* 0x2C0 */ float unk_2C0;
    /* 0x2C4 */ float unk_2C4;
    /* 0x2C8 */ unsigned char unk_2C8[0x4];
    /* 0x2CC */ float unk_2CC;
    /* 0x2D0 */ float unk_2D0;
    /* 0x2D4 */ float unk_2D4;
} Obj_0019BF90;

extern s16 D_00522EB0;

extern s16 D_00522EB2;

extern void *func_0019D0B0(int a);

f32 fabsf(f32);

typedef struct Obj_00199DE0 {
    /* 0x00 */ u8 unk_0[0x78];
    /* 0x78 */ u8 unk_78[8];
    /* 0x80 */ f32 unk_80;
    /* 0x84 */ s32 unk_84;
} Obj_00199DE0;

double tan(double x);

void func_001E5EF0(int arg0, int *arg1, float arg2, float arg3, int arg4);

void func_002C3E60(void *, int);

void func_002E4D10(int);

void func_002E6D18(int);

void func_002EA0B0(void *);

void func_002EDCA8(s32, s32);

typedef struct Sub_0019B090 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
} Sub_0019B090;

s32 func_002E49A8(void);

void func_002E4F30(s32, f32);

void func_002E5000(s32, f32);

s32 func_002E6CC0(void);

s32 func_002E9FB0(s32, s32, s32, s32);

void func_00199770(Obj0051E444 *o)
{
    float a[4];
    float b[4];
    Obj0019D040 *p;

    memset(o->unk_350, 0, 0x10);
    memset(&o->unk_360, 0, 0x20);
    o->unk_36C = 0.5f;
    p = func_0019D040(0);
    if (p != 0) {
        func_0015D130(a, (void *)func_00199850(p->unk_3C, 3));
        o->unk_360 = a[1];
        func_0015D130(a, (void *)func_00199850(p->unk_3C, 5));
        func_0015D130(b, (void *)func_00199850(p->unk_3C, 7));
        o->unk_364 = func_0020E410(a[1], b[1], 0.5f);
        o->unk_374 = 0;
    }
}

int func_00199850(int arg0, int arg1)
{
    int i;

    i = func_001619C0(arg0, arg1);
    if (i < 0)
        return 0;
    return func_0020CE80(func_002E6C10(((Obj_00199850 *)arg0)->unk_6C[i].unk_C->unk_C));
}

void func_001998B0(Obj_001998B0 *arg0)
{
    f32 vec[4];
    Obj0019D040 *obj;

    obj = func_0019D040(1);
    if (obj != 0) {
        func_0019AA60(arg0, obj, vec);
        func_0015EE20((float *)arg0->unk_78, 7.0f, 1.0699999f, vec[2] + 1.4f);
        func_0015EE20((float *)arg0->unk_84, 1.8f, 1.3399999f, vec[2] + 1.4f);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00199770", func_00199960);

void func_00199CF0(Obj0051E444 *o)
{
    o->unk_168 = 0;
    o->unk_13C = 0;
}

void func_00199D00(Obj_00199D00 *arg0)
{
    f32 vec[4];
    Obj0019D040 *obj;
    s32 v;
    Sub_00199D00 *p;

    p = (void *)&arg0->unk_B8;
    obj = func_0019D040(1);
    if (obj != 0) {
        func_0019AA60(arg0, obj, vec);
        if (p->unk_0 != 0) {
            if (p->unk_24 >= 0) {
                func_0020D1C0(arg0->unk_78, p->unk_4, p->unk_10, p->unk_1C, p->unk_20, p->unk_24);
            } else {
                func_0020D420(arg0->unk_78, p->unk_4, p->unk_10, p->unk_1C, p->unk_20, -p->unk_24);
            }
            v = p->unk_1C + 1;
            p->unk_1C = v;
            if (p->unk_20 < v) {
                p->unk_0 = 0;
            }
        }
        func_0015D130((float *)arg0->unk_84, (void *)vec);
    }
}

void func_00199DE0(Obj_00199DE0 *arg0)
{
    f32 vec[4];
    Obj0019D040 *obj;

    obj = func_0019D040(0);
    if (obj == 0) {
        return;
    }
    func_0019AA60(arg0, obj, vec);
    func_0015EE20((float *)arg0->unk_78, 7.3999996f, 1.27f, vec[2] - 0.79999995f);
    if (arg0->unk_80 < -9.7f) {
        arg0->unk_80 = -9.7f;
    }
    func_0015D130(&arg0->unk_84, arg0->unk_78);
    arg0->unk_84 = 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00199770", func_00199E90);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00199770", func_0019A330);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00199770", func_0019A900);

int func_0019A9A0(Obj0051E444 *o)
{
    int r;
    int mode;

    r = 0;
    mode = o->unk_8;
    if (mode == 2) {
        if (o->unk_B8[0].unk_0 != 0)
            r |= 1;
        if (o->unk_B8[1].unk_0 != 0)
            r |= 1;
        if (o->unk_B8[2].unk_0 != 0)
            r |= 1;
    }
    if (mode == 11 && (o->flags & 0x4000) == 0)
        r |= 1;
    if (D_0051D890.unk_0[0].flags & 0x02000000)
        r |= 1;
    return r;
}

void func_0019AA30(Obj0051E444 *o)
{
    o->unk_4 |= 4;
    o->unk_4 &= ~8;
    o->unk_A8 = 0.0f;
    o->unk_AC = 0.0f;
    o->unk_B0 = 4.5f;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00199770", func_0019AA60);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00199770", func_0019ACF0);

void func_0019ADA0(Obj0051E444 *arg0, void *arg1)
{
    if (arg1 != 0)
        memcpy(arg0->unk_340, arg1, 0x10);
    func_0019ADE0(arg0, 3, arg0->unk_64);
}

// Passes func_001E5EF0 the tangent of half of value, an angle in degrees (probably a field of view)
void func_0019ADE0(Obj0051E444 *o, int mode, float value)
{
    float t = 0.5f * value;

    t = tan(0.017453292f * t); /* pi / 180 */
    func_001E5EF0(o->unk_334, o->unk_340, t, o->unk_28, mode);
}

int func_0019AE60(void)
{
    Obj0051E444 *p = D_0051E444;
    if (p != 0)
        return p->unk_334;
    return D_00524798;
}

int func_0019AE90(void)
{
    return D_0051C804;
}

void func_0019AEA0(int v)
{
    D_0051C804 = v;
}

void func_0019AEB0(Obj0051E444 *o, int arg1, int arg2)
{
    if (o == 0)
        return;

    switch (arg2) {
    case 0:
        break;
    case 1:
        o->flags &= ~0x10000;
        break;
    case 2:
        o->flags |= 0x10000;
        break;
    case 3:
        o->flags |= 0x4;
        o->flags &= ~0x10000;
        break;
    }

    if (arg1 == 0xB || arg1 == 2) {
        o->flags &= ~0x80000;
        if (o->flags & 0x40000)
            o->flags |= 0x80000;
    }

    o->flags &= ~0x4000;
    o->unk_C = 0;
    o->unk_8 = arg1;
    if (arg1 == 1)
        return;

    o->unk_A0 = 0;
    o->unk_2BC = 0;
    o->unk_9C = 0x360B;
    func_0019AA30(o);
}

// releases the camera the object made for itself: takes it out of its world and destroys its frame and both rasters;
// bit 0x80 of flags says that the camera is not the object's own
void func_0019AFE0(Obj0051E444 *o)
{
    void *world;
    void *raster;
    void *zraster;

    if (!(o->flags & 0x80) && o->unk_334 != 0) {
        raster = (void *)((Obj_00524798 *)o->unk_334)->unk_60;
        zraster = (void *)((Obj_00524798 *)o->unk_334)->unk_64;
        world = (void *)o->unk_33C;
        if (world != 0) {
            func_002C3E60(world, o->unk_334);
            o->unk_33C = 0;
        }
        func_002EDCA8(o->unk_334, 0);
        func_002E6D18(o->unk_338);
        if (raster != 0) {
            func_002EA0B0(raster);
        }
        ((Obj_00524798 *)o->unk_334)->unk_60 = 0;
        if (zraster != 0) {
            func_002EA0B0(zraster);
        }
        ((Obj_00524798 *)o->unk_334)->unk_64 = 0;
        func_002E4D10(o->unk_334);
        o->unk_334 = 0;
    }
}

// makes a camera of the object's own, with a frame and two rasters: near clip plane 0.35, far clip plane 400, a view of
// 38 degrees and the size of the main camera's raster
int func_0019B090(Obj0051E444 *o)
{
    o->unk_32C = func_002E9FB0(0, 0, 0, 2);
    o->unk_330 = func_002E9FB0(0, 0, 0, 1);
    o->unk_334 = func_002E49A8();
    ((Obj_00524798 *)o->unk_334)->unk_60 = o->unk_32C;
    ((Obj_00524798 *)o->unk_334)->unk_64 = o->unk_330;
    o->unk_338 = func_002E6CC0();
    func_002EDCA8(o->unk_334, o->unk_338);
    func_002E4F30(o->unk_334, 0.35f);
    func_002E5000(o->unk_334, 400.0f);
    o->unk_340[2] = ((Sub_0019B090 *)((Obj_00524798 *)D_00524798)->unk_60)->unk_C;
    o->unk_340[3] = ((Sub_0019B090 *)((Obj_00524798 *)D_00524798)->unk_60)->unk_10;
    func_0019ADE0(o, 3, 38.0f);
    return o->unk_334;
}

void func_0019B180(Obj_0019B180 *arg0)
{
    f32 vec[4];
    f32 vec2[4];
    f32 f;
    f32 g;
    f32 h;
    f32 f2;
    s32 v;
    Sub_0019B180 *p;

    if (!(arg0->flags & 0x800000)) {
        return;
    }
    func_0020CF00(vec, 1, p = &arg0->unk_1C->unk_4->unk_10);
    func_0020CF00(vec2, 0, p);
    h = D_00522D98[(((s32)(arg0->unk_298 * 0x4D * 182.04445f) + 2) >> 2) & 0x3FFF];
    f = D_00522D98[(((s32)(arg0->unk_298 * 0x45 * 182.04445f) + 2) >> 2) & 0x3FFF];
    f2 = h * func_0020E200(arg0->unk_298, arg0->unk_288, arg0->unk_294, arg0->unk_28C, 0.0f);
    g = f * func_0020E200(arg0->unk_298, arg0->unk_288, arg0->unk_294, arg0->unk_290, 0.0f);
    func_0016CFD0(vec2, vec2, f2);
    func_0016CFD0(vec, vec, g);
    func_0016E9E0((void *)func_0020CE80((s32)p), (void *)func_0020CE80((s32)p), vec2);
    func_0016E9E0((void *)func_0020CE80((s32)p), (void *)func_0020CE80((s32)p), vec);
    p->unk_C |= 3;
    p->unk_C &= 0xFFFDFFFF;
    func_002E6C50(arg0->unk_1C->unk_4);
    v = arg0->unk_298 + 1;
    arg0->unk_298 = v;
    if (v >= arg0->unk_288) {
        arg0->flags &= 0xFF7FFFFF;
    }
}

void func_0019B390(Obj0051E444 *p, int arg1, int arg2, float arg3, float arg4)
{
    if (p->flags & 0x800000) {
        if (arg3 + arg4 < func_0020E200(p->unk_298, p->unk_288, p->unk_294, p->unk_28C, 0.0f)
                        + func_0020E200(p->unk_298, p->unk_288, p->unk_294, p->unk_290, 0.0f))
            return;
    }
    p->flags |= 0x800000;
    p->unk_288 = arg1;
    p->unk_28C = arg3;
    p->unk_290 = arg4;
    p->unk_294 = arg2;
    p->unk_298 = 0;
}

void func_0019B470(Obj0051E444 *p)
{
    p->flags &= 0xFF7FFFFF;
    p->unk_288 = 0;
    p->unk_28C = 0.0f;
    p->unk_290 = 0.0f;
    p->unk_294 = 0;
    p->unk_298 = 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00199770", func_0019B4A0);

void func_0019B660(Obj0051E444 *o)
{
    if (o->flags & 0x100000) {
        o->flags |= 0x200000;
        o->flags &= 0xFFEBFFFF;
        if (o->flags & 0x80000) {
            o->flags |= 0x40000;
        }
    }
    if (o->flags & 0x2) {
        func_0015EE20(o->unk_78, 0.0f, 1.0f, 5.0f);
        func_0015EE20(o->unk_84, 0.0f, 1.0f, 0.0f);
        func_0015EE20(o->unk_90, 0.0f, 0.0f, 1.0f);
        o->flags &= 0xFFF3FFFF;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00199770", func_0019B750);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00199770", func_0019BA00);

void func_0019BBE0(Obj_0019BBE0 *arg0)
{
    Sub_0019BBE0 *p;

    func_002EA188(arg0->unk_334->unk_60, ((Sub_0019BBE0 *)D_00524798)->unk_60, arg0->unk_340);
    func_002EA188(arg0->unk_334->unk_64, ((Sub_0019BBE0 *)D_00524798)->unk_64, arg0->unk_340);
    p = (void *)D_00524798;
    D_00524798 = (s32)arg0->unk_334;
    if (func_0020A210((s32)arg0->unk_334) != 0) {
        func_00211130(0x100);
        func_0020A1B0((s32)arg0->unk_334);
        func_001E8B70(0);
    }
    D_00524798 = (s32)p;
}

void func_0019BC90(Obj_0019BC90 *arg0)
{
    Sub_0019BC90 *p;

    func_002EA188(arg0->unk_334->unk_60, ((Sub_0019BC90 *)D_00524798)->unk_60, arg0->unk_340);
    func_002EA188(arg0->unk_334->unk_64, ((Sub_0019BC90 *)D_00524798)->unk_64, arg0->unk_340);
    p = (void *)D_00524798;
    D_00524798 = (s32)arg0->unk_334;
    if (func_0020A210((s32)arg0->unk_334) != 0) {
        func_00211130(0x10);
        func_00211130(0x40);
        func_00211130(0x80);
        func_001990B0(arg0);
        func_0020A1B0((s32)arg0->unk_334);
        func_001E8B70(0);
    }
    D_00524798 = (s32)p;
}

void func_0019BD60(Obj0051E444 *o)
{
    func_0019AFE0(o);
    if (o->flags & 0x40) {
        D_0051E444 = 0;
    }
    if (o->flags & 0x100) {
        func_00219080();
    }
}

Obj0051E444 *func_0019BDD0(Obj0051E444 *o)
{
    int saved;

    o->unk_8 = 0;
    o->unk_C = 0;
    o->unk_A4 = 0;
    o->unk_A0 = 0;
    o->unk_2BC = 0;
    o->unk_B4 = 0;
    o->unk_9C = 0x360B;
    o->unk_334 = 0;
    o->unk_33C = 0;
    func_0019AA30(o);
    /* 0x40BC28F5: the single just below 5.88 */
    func_0015EE20(o->unk_78, 0.0f, 0.0f, 5.8799996f);
    func_0015EE20(o->unk_84, 0.0f, 0.0f, 0.0f);
    func_0015EE20(o->unk_90, 0.0f, 0.0f, 1.0f);
    if (o->flags & 0x80) {
        o->unk_334 = D_00524798;
        o->unk_32C = ((Obj_00524798 *)D_00524798)->unk_60;
        o->unk_330 = ((Obj_00524798 *)D_00524798)->unk_64;
        o->unk_338 = ((Obj_00524798 *)D_00524798)->unk_4;
        o->unk_33C = D_0052479C;
    } else {
        func_0019B090(o);
        func_002C3E88(D_0052479C, o->unk_334);
        o->unk_33C = D_0052479C;
    }
    o->unk_340[0] = 0;
    o->unk_340[1] = 0;
    o->unk_340[2] = 0x280;
    o->unk_340[3] = 0x1C0;
    o->unk_70 = -1;
    memset(o->unk_B8, 0, 0x80);
    memset(&o->unk_138, 0, 0x150);
    func_0019B470(o);
    saved = D_00524798;
    D_00524798 = o->unk_334;
    func_001E7560(&o->unk_10, o->unk_334, 0);
    D_00524798 = saved;
    o->unk_10 |= 0x100;
    o->unk_10 |= 0x40;
    func_0019ADA0(o, 0);
    return o;
}

void func_0019BF90(Obj_0019BF90 *o)
{
    f32 scale;
    f32 limit;
    s32 n;
    f32 f;

    if (func_0019D0B0(0) == 0) {
        return;
    }
    scale = fabsf(D_00522EB0 / 128.0f);
    if (D_00522EB0 > 10) {
        limit = o->unk_2C0;
        n = (s16)(limit * scale);
        if ((o->flags & 0x1000) && n > limit) {
            n = limit;
        }
    } else if (D_00522EB0 < -10) {
        limit = o->unk_2C4;
        n = (s16)(limit * scale);
        if ((o->flags & 0x1000) && n > limit) {
            n = limit;
        }
    } else {
        n = 0;
    }
    scale = fabsf(D_00522EB2 / 128.0f);
    if (D_00522EB2 < -10) {
        limit = o->unk_2D4;
        f = limit * fabsf(scale);
        if ((o->flags & 0x2000) && f > limit) {
            f = limit;
        }
    } else if (D_00522EB2 > 10) {
        limit = o->unk_2D0;
        f = limit * scale;
        if ((o->flags & 0x2000) && f < limit) {
            f = limit;
        }
    } else {
        f = 0.0f;
    }
    o->unk_2BC += o->unk_B4 * (n - o->unk_2BC);
    o->unk_2CC += o->unk_B4 * (f - o->unk_2CC);
}

void func_0019C1D0(int v)
{
    D_0051C830 = v;
}

int func_0019C1E0(void)
{
    return D_0051C830;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00199770", func_0019C1F0);
