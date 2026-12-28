#include "common.h"
#include "game_00/unit_0020D0D0.h"
#include "game_00/vec.h"
#include "game_00/unit_0020C4F0.h"

typedef struct Obj_001E52A0 {
    unsigned int flags;
} Obj_001E52A0;

typedef struct Obj_001E5860_C4 {
    u8 unk_0[0x10];
    u8 unk_10[0x10];
} Obj_001E5860_C4;

typedef struct Obj_001E5860_C {
    u8 unk_0[4];
    Obj_001E5860_C4 *unk_4;
    u8 unk_8[0x18];
    u8 unk_20[0x40];
    s32 unk_60;
    s32 unk_64;
    f32 unk_68;
    f32 unk_6C;
    u8 unk_70[8];
    f32 unk_78;
    f32 unk_7C;
} Obj_001E5860_C;

typedef struct Obj_001E5860 {
    u8 unk_0[8];
    s32 unk_8;
    Obj_001E5860_C *unk_C;
    u8 unk_10[8];
    f32 unk_18;
    u8 unk_1C[0x10];
    f32 unk_2C;
    f32 unk_30;
    f32 unk_34;
    u8 unk_38[0xC];
    f32 unk_44;
    f32 unk_48;
    f32 unk_4C;
    u8 unk_50[4];
    f32 unk_54;
    u8 unk_58[4];
    f32 unk_5C;
} Obj_001E5860;

extern char D_005014B0[];

extern char D_005014C0[];

extern char D_005014E0[];

extern char D_00501500[];

extern char D_00501530[];

extern char D_00501550[];

extern char D_00501570[];

extern char D_00501590[];

extern char D_005015B0[];

extern u16 *D_00522D90;

void func_0015EE20(Vec4 *v, f32 x, f32 y, f32 z);

float func_0016E8F0(Vec4 *a, Vec4 *b);

void func_001E5740(Obj_001E5860 *o);

f32 func_001E6C10(Obj_001E5860 *o);

void func_002052F0(const char *fmt, ...);

void func_0020BC70(void *p);



s32 func_00310B00(s32 n);

#define CLAMP(x, lo, hi) ((x) < (lo) ? (lo) : (x) > (hi) ? (hi) : (x))

extern char D_00501458[];

void func_002002E0();

void func_00200A90();

typedef struct Obj_001E5320_50 {
    u8 unk_0[0x20];
    void *unk_20;
} Obj_001E5320_50;

typedef struct Obj_001E5320 {
    u8 unk_0[0x44];
    f32 unk_44;
    void *unk_48;
    u8 unk_4C[4];
    Obj_001E5320_50 *unk_50;
} Obj_001E5320;

void func_002D1048(void *arg0, f32 arg1);

typedef struct Obj_001E6240 {
    u32 unk_0;
    u8 unk_4[0x18];
    f32 unk_1C;
    u8 unk_20[0xC];
    u8 unk_2C[0xC];
    u8 unk_38[0xC];
    u8 unk_44[0xC];
    f32 unk_50;
    f32 unk_54;
    f32 unk_58;
    f32 unk_5C;
} Obj_001E6240;

void func_00165EA0(void *dst, void *a, void *b);

void func_0016CFD0(void *dst, void *src, f32 scale);

void func_0016E9E0(void *dst, void *a, void *b);

f32 fabsf(f32);

f32 func_001E6C00(Obj_001E6240 *o);

int func_002D3F38();

int func_001FE9A0();

void func_002D0B70();

typedef struct Obj001FF000 {
    u8 unk_0[0x3C];
    s32 unk_3C;
} Obj001FF000;

extern Obj001FF000 *func_001FF000(void *, s32);

void func_0015D130(void *dst, void *src);

extern s32 D_00522DB0[];

extern void *D_0051F178;

extern void *D_0051F180;

void *func_0020F180(void *, s32);

void *func_0020EC40(s32, s32);

void func_0020F230(void *, void *);

extern char D_00501460[];

void func_002CFA30(void *, void *);

typedef struct Obj_001E5EF0 {
    u8 pad_0[8];
    s32 unk_8;
    s32 unk_C;
} Obj_001E5EF0;

void func_002E4DB8(s32 arg0, f32 *arg1);

extern s32 D_0051F250;

extern char D_00501470[];

extern char D_00501488[];

extern char D_00501490[];

s32 func_001E57F0(s32 arg0);

void func_002C3CD0(Obj_001E5860_C *, s32);

void func_002C4630(Obj_001E5860_C *, s32 (*)(s32), s32);

void func_001E51D0(void)
{
    if (D_0051F178 != 0) {
        func_0020F230(D_00522DB0, D_0051F178);
        D_0051F178 = 0;
    }
    if (D_0051F180 != 0) {
        func_0020F230(D_00522DB0, D_0051F180);
        D_0051F180 = 0;
    }
}

void func_001E5230(void)
{
    void *p;

    p = func_0020F180(D_00522DB0, 0xC8);
    D_0051F178 = p;
    if (p == 0) {
        *(long long *)1 = 0;
    }
    p = func_0020EC40(0xF, 0x60);
    D_0051F180 = p;
    if (p == 0) {
        *(long long *)1 = 0;
    }
}

int func_001E52A0(Obj_001E52A0 *p)
{
    return p->flags & 0x80;
}

int func_001E52B0(int *arg0)
{
    *arg0 &= ~0x80;
    return 0;
}

int func_001E52D0(int *arg0)
{
    *arg0 |= 0x80;
    return 0;
}

int func_001E52F0(Obj_001E5860 *arg0, f32 arg1)
{
    arg0->unk_44 = arg1 / 60.0f;
    return 0;
}

int func_001E5320(Obj_001E5320 *arg0, f32 arg1)
{
    func_002D1048(arg0->unk_50->unk_20, arg1);
    return 0;
}

int func_001E5350(Obj_001E5320 *arg0, void *arg1)
{
    Obj_001E5320_50 *sub;

    if (arg0 != 0) {
        if (arg1 == 0) {
            arg1 = arg0->unk_48;
        }
        sub = arg0->unk_50;
        func_002CFA30(sub->unk_20, arg1);
        func_002D1048(sub->unk_20, 0.0f);
        arg0->unk_44 = 1.0f / 60.0f;
        return 0;
    }
    return 0;
}

int func_001E53C0(char *arg0, int arg1, int arg2)
{
    char buf[128];
    int result;
    int handle;

    handle = func_002D3F38(arg1);
    func_002002E0(buf, arg0, arg2);
    result = func_001FE9A0(buf, handle);
    func_002D0B70(handle);
    return result;
}

// formats a string into a 256-byte buffer with a fixed format, then passes it on with 8, 0x04000000 and -1 (probably a debug text draw)
void func_001E5430(char *arg0, s32 arg1)
{
    char buf[256];

    func_002002E0(buf, arg0, D_00501458);
    func_00200A90(buf, 8, 0x04000000, -1);
}

s32 func_001E5470(char *arg0, s32 arg1)
{
    s32 flags = (arg1 | 8) & 0xDFFFFFFF;
    Obj001FF000 *obj;

    if (func_001FF000(arg0, flags) == 0)
    {
        return 0;
    }
    obj = func_001FF000(arg0, flags);
    func_001E53C0(arg0, obj->unk_3C, (int)D_00501460);
    return obj->unk_3C;
}

s32 func_001E54E0(void *arg0, s32 arg1)
{
    Obj001FF000 *obj = func_001FF000(arg0, arg1 | 8);
    if (obj != 0)
    {
        return obj->unk_3C;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E51D0", func_001E5510);

// prints two lists of the object at unk_C, the second one through func_001E57F0, which counts what it prints
// in D_0051F250; a list whose last line is not full ends with one more line break
void func_001E5740(Obj_001E5860 *o)
{
    D_0051F250 = 0;
    func_002052F0(D_00501470);
    func_002C3CD0(o->unk_C, 0);
    if (D_0051F250 != 0) {
        func_002052F0(D_00501488);
    }
    D_0051F250 = 0;
    func_002052F0(D_00501490);
    func_002C4630(o->unk_C, func_001E57F0, 0);
    if (D_0051F250 != 0) {
        func_002052F0(D_00501488);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E51D0", func_001E57F0);

// a debug print, probably of the camera: "Pos", "Tar", then "ANG DIR DIST FOV"; levels 2 to 4 of unk_8 add
// roll and aspect, the view offset and window, the rasters, and func_001E5740's output.
// 10430.378f and 0.0000958738f convert radians to and from 0x10000 angle units, 57.295776f to degrees
void func_001E5860(Obj_001E5860 *arg0)
{
    Vec4 v;
    Vec4 axis;
    void *p;
    s32 i;
    f32 ang;
    f32 dir;
    f32 dist;
    Obj_001E5860_C *c;
    s32 raster;
    s32 zraster;

    p = arg0->unk_C->unk_4->unk_10;
    v.x = func_0020CE90(p)->x;
    v.y = func_0020CE90(p)->y;
    v.z = func_0020CE90(p)->z;
    func_002052F0(D_005014B0);
    func_002052F0(D_005014C0, arg0->unk_2C, arg0->unk_30, arg0->unk_34);
    func_002052F0(D_005014E0, arg0->unk_44, arg0->unk_48, arg0->unk_4C);
    func_0015EE20(&axis, 0.0f, 1.0f, 0.0f);
    i = CLAMP((s32)(8192.0f * (1.0f + (f32)(s32)(10430.378f * func_0016E8F0(&v, &axis)))), 0, 0x4001);
    ang = 57.295776f * (s32)D_00522D90[i] - 90.0f;
    dir = 57.295776f * (0.0000958738f * func_0020DBB0(-v.z, v.x));
    dist = func_001E6C10(arg0);
    func_002052F0(D_00501500, ang, dir, dist, arg0->unk_54);
    if (arg0->unk_8 >= 2) {
        func_002052F0(D_00501530, arg0->unk_5C, arg0->unk_18);
        func_0020BC70(p);
        func_0020BC70(arg0->unk_C->unk_20);
    }
    if (arg0->unk_8 >= 3) {
        c = arg0->unk_C;
        raster = c->unk_60;
        zraster = c->unk_64;
        func_002052F0(D_00501550, c->unk_78, c->unk_7C);
        c = arg0->unk_C;
        func_002052F0(D_00501570, c->unk_68, c->unk_6C);
        func_002052F0(D_00501590, raster, func_00310B00(raster));
        func_002052F0(D_005015B0, zraster, func_00310B00(zraster));
    }
    if (arg0->unk_8 >= 4) {
        func_001E5740(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E51D0", func_001E5C90);

// Computes two floats from the size arg3 and passes them to func_002E4DB8. For arg2 1, 2 and 3 one of
// them is arg3 scaled by the ratio of arg1's ints at +0x8 and +0xC (2 also multiplies by 1.29, 3 applies
// arg4); any other arg2 multiplies one by arg4. An arg4 of zero is replaced by 1.05.
void func_001E5EF0(s32 arg0, Obj_001E5EF0 *arg1, s32 arg2, f32 arg3, f32 arg4)
{
    f32 v[2];

    if (arg4 == 0.0f)
        arg4 = 1.05f;

    switch (arg2) {
    case 1:
        if (arg1->unk_8 <= arg1->unk_C) {
            v[0] = ((f32)arg1->unk_8 * arg3) / (f32)arg1->unk_C;
            v[1] = arg3;
        } else {
            v[0] = arg3;
            v[1] = ((f32)arg1->unk_C * arg3) / (f32)arg1->unk_8;
        }
        break;
    case 2:
        v[0] = arg3;
        v[1] = 1.29f * (((f32)arg1->unk_C * arg3) / (f32)arg1->unk_8);
        break;
    case 3:
        if (arg1->unk_8 <= arg1->unk_C) {
            v[0] = (((f32)arg1->unk_8 * arg3) / (f32)arg1->unk_C) / arg4;
            v[1] = arg3;
        } else {
            v[0] = arg3;
            v[1] = arg4 * (((f32)arg1->unk_C * arg3) / (f32)arg1->unk_8);
        }
        break;
    default:
        if (arg1->unk_8 > arg1->unk_C) {
            v[0] = arg3 * arg4;
            v[1] = arg3;
        } else {
            v[0] = arg3;
            v[1] = arg3 * arg4;
        }
        if (v[0] <= 0.0f)
            v[0] = 1.0f;
        if (v[1] <= 0.0f)
            v[1] = 1.0f;
        break;
    }
    func_002E4DB8(arg0, v);
}

// the same two vector steps as func_001E6240, then unk_50 set from func_001E6C00's result:
// 50 above 4.5, otherwise 10 plus 40 times (result - 1.5) / 3, the factor kept above 0.0001
void func_001E60E0(Obj_001E6240 *arg0)
{
    Vec4 vec;
    f32 f;
    f32 t;

    func_00165EA0(&vec, arg0->unk_20, arg0->unk_2C);
    func_0016CFD0(&vec, &vec, arg0->unk_1C);
    func_0016E9E0(arg0->unk_2C, arg0->unk_2C, &vec);
    func_00165EA0(&vec, arg0->unk_38, arg0->unk_44);
    func_0016CFD0(&vec, &vec, arg0->unk_1C);
    func_0016E9E0(arg0->unk_44, arg0->unk_44, &vec);
    f = func_001E6C00(arg0);
    if (f <= 4.5f) {
        t = (f - 1.5f) / 3.0f;
        if (t < 0.0001f)
            t = 0.0001f;
        arg0->unk_50 = 10.0f + 40.0f * t;
    } else {
        arg0->unk_50 = 50.0f;
    }
    if (!(fabsf(arg0->unk_50 - arg0->unk_54) < 0.0001f))
        arg0->unk_0 |= 1;
    arg0->unk_5C = arg0->unk_58;
    arg0->unk_54 = arg0->unk_50;
}

void func_001E6240(Obj_001E6240 *arg0)
{
    Vec4 vec;

    func_00165EA0(&vec, arg0->unk_20, arg0->unk_2C);
    func_0016CFD0(&vec, &vec, arg0->unk_1C);
    func_0016E9E0(arg0->unk_2C, arg0->unk_2C, &vec);
    func_00165EA0(&vec, arg0->unk_38, arg0->unk_44);
    func_0016CFD0(&vec, &vec, arg0->unk_1C);
    func_0016E9E0(arg0->unk_44, arg0->unk_44, &vec);
    if (!(fabsf(arg0->unk_50 - arg0->unk_54) < 0.0001f))
        arg0->unk_0 |= 1;
    arg0->unk_5C = arg0->unk_58;
    arg0->unk_54 = arg0->unk_50;
}

void func_001E6310(Obj_001E6240 *arg0)
{
    func_0015D130(arg0->unk_2C, arg0->unk_20);
    func_0015D130(arg0->unk_44, arg0->unk_38);
    if (arg0->unk_50 != arg0->unk_54)
        arg0->unk_0 |= 1;
    arg0->unk_5C = arg0->unk_58;
    arg0->unk_54 = arg0->unk_50;
}
