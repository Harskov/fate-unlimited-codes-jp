#include "common.h"

typedef struct Obj_001F0C60 {
    unsigned char pad[0x60];
    s32 unk_60;
} Obj_001F0C60;

typedef struct Obj_001F0C70 {
    u8 pad_0[0x3C];
    f32 unk_3C;
    f32 unk_40;
} Obj_001F0C70;

typedef struct Obj_001F0C80 {
    u8 pad_0[0x14];
    s32 unk_14;
    u8 pad_18[0x2C];
    s32 unk_44;
    s32 unk_48;
    s32 unk_4C;
    s32 unk_50;
} Obj_001F0C80;

typedef struct Obj_001F0CC0 {
    u8 pad_0[0x24];
    s32 unk_24;
    s32 unk_28;
} Obj_001F0CC0;

void func_0015D130();

typedef struct Obj_001F0CF0 {
    u8 pad_0[0x18];
    s32 unk_18;
} Obj_001F0CF0;

typedef struct Obj_001F0BD0 {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    f32 unk_C[3];
    f32 unk_18;
} Obj_001F0BD0;

void func_0015EE20(f32 *arg0, f32 arg1, f32 arg2, f32 arg3);

typedef struct Obj_001F0AF0 {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
    f32 unk_10[3];
    f32 unk_1C[3];
    f32 unk_28;
} Obj_001F0AF0;

typedef struct Obj_001F03E0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 flags;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ u8 unk_C[0xc];
    /* 0x18 */ f32 unk_18;
} Obj_001F03E0;

typedef struct Sub_001F03E0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 flags;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ u8 unk_C[0xc];
    /* 0x18 */ f32 unk_18;
} Sub_001F03E0;

void func_0015F060(s32, s32, s32);

f32 func_00166F20(f32 *);

void func_0020CF00(s32, s32, s32);

void func_00165EA0(f32 *, f32 *, f32 *);

typedef struct Sub_001F0D10 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 unk_4;
} Sub_001F0D10;

typedef struct Obj_001F0D10 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ struct Sub_001F0D10 *unk_10;
} Obj_001F0D10;

void func_002E64E0(s32, f32 *, s32, f32);

extern f32 D_003D75A8[];

extern f32 D_003D75AC[];

extern f32 D_003D75B0[];

extern f32 D_003D75B8[];

extern f32 D_003D75BC[];

extern f32 D_003D75C0[];

typedef struct Obj_001EE390 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 flags;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ u8 unk_C[0xc];
    /* 0x18 */ f32 unk_18;
} Obj_001EE390;

typedef struct Sub_001EE390 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 flags;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ f32 unk_C;
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ f32 unk_1C;
    /* 0x20 */ f32 unk_20;
} Sub_001EE390;

void func_0015EFF0(s32, void *, s32);

void func_0017A230(f32 *, f32 *, f32 *, f32);

void func_0020D070(void *);

void func_0020CF80(void *, void *);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001ED8F0", func_001ED8F0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001ED8F0", func_001EDDF0);

s32 func_001EE390(Obj_001EE390 *arg0, Sub_001EE390 *arg1)
{
    f32 vec[4];
    f32 vec2[4];
    f32 vec3[4];
    f32 vec4[16];
    f32 f;
    f32 g;
    s32 flags;
    s32 v;

    if (arg0->flags & 4) {
        func_0020CF00((s32)vec, 3, arg0->unk_8);
    } else {
        func_0015F060((s32)vec, arg0->unk_8, (s32)arg0->unk_C);
    }
    if (arg1->flags & 4) {
        func_0017A230(vec2, &arg1->unk_C, &arg1->unk_18, 0.5f);
        func_00165EA0(vec3, vec, vec2);
        func_0020D070(vec4);
        func_0015EFF0((s32)vec3, vec4, (s32)vec3);
    } else {
        func_0020CF00((s32)vec2, 3, arg1->unk_8);
        func_00165EA0(vec3, vec, vec2);
        func_0020CF80(vec4, (void *)arg1->unk_8);
        func_0015EFF0((s32)vec3, vec4, (s32)vec3);
    }
    flags = arg1->flags;
    g = 3.4028235e38f;
    if (flags & 0x100) {
        g = vec3[1] - arg1->unk_10;
    }
    if ((flags & 0x200) && arg1->unk_1C - vec3[1] < g) {
        g = arg1->unk_1C - vec3[1];
    }
    if ((flags & 0x400) && vec3[2] - arg1->unk_14 < g) {
        g = vec3[2] - arg1->unk_14;
    }
    if ((flags & 0x800) && arg1->unk_20 - vec3[2] < g) {
        g = arg1->unk_20 - vec3[2];
    }
    if (flags & 0x40) {
        f = vec3[0] - arg1->unk_C;
        if (f < g) {
            g = f;
        }
    }
    if ((flags & 0x80) && arg1->unk_18 - vec3[0] < g) {
        g = arg1->unk_18 - vec3[0];
    }
    v = 1;
    if (g < arg0->unk_18) {
        v = 0;
    }
    return v ^ 1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001ED8F0", func_001EE590);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001ED8F0", func_001EEA20);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001ED8F0", func_001EED40);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001ED8F0", func_001EF530);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001ED8F0", func_001EFBD0);

f32 func_001EFE00(f32 *arg0)
{
    f32 y = arg0[1];
    f32 x = arg0[0];
    f32 z = arg0[2];

    return x * x + y * y + z * z;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001ED8F0", func_001EFE20);

s32 func_001F03E0(Obj_001F03E0 *arg0, Sub_001F03E0 *arg1)
{
    f32 vec[4];
    f32 vec2[4];
    f32 vec3[4];

    if (arg0->flags & 4) {
        func_0020CF00((s32)vec, 3, arg0->unk_8);
    } else {
        func_0015F060((s32)vec, arg0->unk_8, (s32)arg0->unk_C);
    }
    if (arg1->flags & 4) {
        func_0020CF00((s32)vec2, 3, arg1->unk_8);
    } else {
        func_0015F060((s32)vec2, arg1->unk_8, (s32)arg1->unk_C);
    }
    func_00165EA0(vec3, vec, vec2);
    if (func_00166F20(vec3) > arg0->unk_18 + arg1->unk_18) {
        return 0;
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001ED8F0", func_001F04B0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001ED8F0", func_001F0660);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001ED8F0", func_001F08A0);

void func_001F0A70(Obj_001F0BD0 *p, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    p->unk_0 = 3;
    p->unk_4 = arg4 | 3;
    p->unk_8 = arg1;
    func_0015D130(p->unk_C, arg2);
    func_0015D130(&p->unk_18, arg3);
    if (arg1 == 0) {
        p->unk_4 |= 4;
    }
}

void func_001F0AF0(Obj_001F0AF0 *p, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5)
{
    p->unk_0 = 2;
    p->unk_4 = 3;
    p->unk_8 = arg1;
    p->unk_C = arg3;
    p->unk_28 = arg5;
    if (arg2 != 0) {
        func_0015D130(p->unk_10, arg2);
    } else {
        func_0015EE20(p->unk_10, 0.0f, 0.0f, 0.0f);
    }
    if (arg4 != 0) {
        func_0015D130(p->unk_1C, arg4);
    } else {
        func_0015EE20(p->unk_1C, 0.0f, 0.0f, 0.0f);
    }
    if (arg2 == 0) {
        p->unk_4 |= 4;
    }
    if (arg4 == 0) {
        p->unk_4 |= 8;
    }
}

void func_001F0BD0(Obj_001F0BD0 *p, s32 arg1, s32 arg2, f32 arg3)
{
    p->unk_0 = 1;
    p->unk_4 = 3;
    p->unk_8 = arg1;
    p->unk_18 = arg3;
    if (arg2 != 0) {
        func_0015D130(p->unk_C, arg2);
    } else {
        func_0015EE20(p->unk_C, 0.0f, 0.0f, 0.0f);
    }
    if (arg2 == 0) {
        p->unk_4 |= 4;
    }
}

void func_001F0C60(Obj_001F0C60 *p, s32 arg1)
{
    p->unk_60 = arg1;
}

void func_001F0C70(Obj_001F0C70 *p, f32 arg1, f32 arg2)
{
    p->unk_3C = arg1;
    p->unk_40 = arg2;
}

void func_001F0C80(Obj_001F0C80 *p, s32 arg1, s32 arg2, s32 arg3)
{
    p->unk_50 = 0;
    p->unk_44 = arg1;
    p->unk_48 = arg2;
    p->unk_4C = arg3;
    p->unk_14 = 1;
    if (arg1 <= 0) {
        if (arg2 == 0) {
            p->unk_14 = 2;
        } else {
            p->unk_14 = 0;
        }
    }
}

void func_001F0CC0(Obj_001F0CC0 *p, s32 arg1, s32 arg2)
{
    if (p != 0) {
        p->unk_24 = arg1;
        func_0015D130(&p->unk_28, arg2);
    }
}

void func_001F0CF0(Obj_001F0CF0 *p, s32 arg1)
{
    if (p != 0) {
        func_0015D130(&p->unk_18, arg1);
    }
}

void func_001F0D10(Obj_001F0D10 *arg0, f32 fparg0, f32 fparg1)
{
    f32 vec[4];
    f32 vec2[4];
    s32 v;

    if (arg0 != 0 && arg0->unk_10 != 0) {
        v = arg0->unk_10->unk_4;
        if (v != 0) {
            vec[0] = D_003D75A8[0];
            vec[1] = D_003D75AC[0];
            vec[2] = D_003D75B0[0];
            vec2[0] = D_003D75B8[0];
            vec2[1] = D_003D75BC[0];
            vec2[2] = D_003D75C0[0];
            func_002E64E0(v, vec, 0, fparg1);
            func_002E64E0(v, vec2, 2, fparg0);
        }
    }
}
