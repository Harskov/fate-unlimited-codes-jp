#include "common.h"

extern int D_003D75C8;

typedef struct Obj_001F3830 {
    /* 0x000 */ u32 unk_0;
    u8 pad_4[0x34];
    /* 0x038 */ s32 unk_38;
    u8 pad_3C[0x1C];
    /* 0x058 */ s32 unk_58;
    u8 pad_5C[0x12C];
    /* 0x188 */ s32 unk_188;
    /* 0x18C */ s32 unk_18C;
    /* 0x190 */ s32 unk_190;
    /* 0x194 */ f32 unk_194;
} Obj_001F3830;

#include "game_00/func_002B1E28.h"
#include "game_00/obj_001F4160.h"

typedef struct Obj_001F42D0 {
    u8 unk_0[4];
    s32 unk_4;
} Obj_001F42D0;

typedef struct Sub_001F39D0 {
    u32 unk_0;
    s32 unk_4;
    Obj_001F3830 *unk_8;
    s32 unk_C;
} Sub_001F39D0;

typedef struct Sub_002047F0 {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2;
    u8 unk_3;
} Sub_002047F0;

void func_001F3B60();

s32 func_002047E0(Obj_001F3830 *);

Sub_002047F0 *func_002047F0(void);

s32 func_00204A80(s32);

s32 func_002A6FA8(void);

void func_002A7168(s32, f32);

void func_002A71D8(s32, Sub_002047F0);

void func_002A7200(s32, const char *);

void func_002A7240(s32, f32);

s32 func_002A7BD8(void);

void func_002A7CB8(s32, s32);

void func_002A7CF8(s32, s32);

typedef struct Obj_001F3630 {
    /* 0x00 */ u8 unk_0[0x38];
    /* 0x38 */ void *unk_38;
} Obj_001F3630;

typedef struct Sub_001F3630 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0x1C];
    /* 0x20 */ void *unk_20;
} Sub_001F3630;

void func_002CFA30(void *, void *);

void func_001F36E0(void *, void *);

void func_00267808(void *);

void func_00268138(void *);

int func_001F42D0(Obj_001F42D0 *arg0);

typedef struct Sub_001F4070 {
    /* 0x00 */ u8 unk_0[8];
    /* 0x08 */ s32 unk_8;
} Sub_001F4070;

typedef struct Obj_001F4070 {
    /* 0x00 */ u8 unk_0[0x18];
    /* 0x18 */ Sub_001F4070 *unk_18;
    /* 0x1C */ u8 unk_1C[0x50];
    /* 0x6C */ s32 unk_6C;
} Obj_001F4070;

s32 func_0026B448(s32);

void *func_0029E380(s32);

s32 func_0026A1E8(void *arg0);

void func_0029E460(void *, s32);

void func_00269FB0(void *);

typedef struct Item_001F3850 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ char unk_10[0x20];
} Item_001F3850;

typedef struct Elem_001F3850 {
    /* 0x0 */ Item_001F3850 *unk_0;
} Elem_001F3850;

typedef struct Sub_001F3850 {
    /* 0x00 */ u8 unk_0[0x20];
    /* 0x20 */ Elem_001F3850 **unk_20;
    /* 0x24 */ s32 unk_24;
} Sub_001F3850;

typedef struct Obj_001F3850 {
    /* 0x00 */ u8 unk_0[0x18];
    /* 0x18 */ Sub_001F3850 *unk_18;
} Obj_001F3850;

extern f32 D_0051FA40[][4];

extern f32 D_0051FA80[][4];

void func_0026A8C0(void *, void *, void *);

void func_00269BE0(void *, s32);

Obj_001F3850 *func_001F3850(Obj_001F3850 *arg0);

void func_001F3630(Obj_001F3630 *arg0, void *arg1)
{
    Ctx_001F4160 ctx;
    Obj_001F42D0 *sub;
    Sub_001F3630 *obj;

    sub = arg0->unk_38;
    if (sub != 0) {
        obj = (void *)func_001F42D0(sub);
        func_001F36E0(obj, arg1);
        if (obj != 0) {
            ctx.unk_0 = 0;
            ctx.unk_4 = (s32)obj;
            func_002B1E28(sub, (void *)func_001F4160, &ctx);
            if (arg1 != 0) {
                func_002CFA30(obj->unk_20, arg1);
                func_00268138(obj);
                func_00267808(obj);
            }
            obj->unk_0 |= 0x3000;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F3630", func_001F36E0);

// returns 1 when str ends in '_' followed by the character at suffix
int func_001F37D0(const char *str, const char *suffix)
{
    int found;
    char c;

    found = 0;
    for (;;) {
        c = *str;
        if (c == '_') {
            found = 1;
        } else if (c == '\0') {
            break;
        }
        str++;
    }
    return found ? (str[-1] == *suffix ? str[-2] == '_' : 0) : 0;
}

void func_001F3830(Obj_001F3830 *arg0, s32 arg1)
{
    func_002B1E28((void *)arg0->unk_38, (void *)func_001F3850, 0);
}

// gives the materials of the atomic arg0 that move their texture the matrices D_0051FA80 and D_0051FA40; a material without an
// effect whose texture's name ends in "_u" gets the effect 5 first
Obj_001F3850 *func_001F3850(Obj_001F3850 *arg0)
{
    Sub_001F3850 *geo = arg0->unk_18;
    s32 count = geo->unk_24;
    Elem_001F3850 *mat;
    Item_001F3850 *texture;
    s32 i;

    for (i = 0; i < count; i++) {
        mat = geo->unk_20[i];
        if (mat == 0) {
            continue;
        }
        texture = mat->unk_0;
        if (texture == 0) {
            continue;
        }
        switch (func_0026A1E8(mat)) {
        case 1:

        case 2:

        case 3:

        case 4:
            break;

        case 5:
            func_0026A8C0(mat, D_0051FA80, 0);
            break;

        case 6:
            func_0026A8C0(mat, D_0051FA80, D_0051FA40);
            break;

        case 0:
            if (func_001F37D0(texture->unk_10, "u") != 0) {
                func_00269BE0(mat, 5);
                if (func_0029E380((s32)arg0->unk_18)) {
                    func_0029E460(arg0, 2);
                } else {
                    func_00269FB0(arg0);
                }
                func_0026A8C0(mat, D_0051FA80, 0);
            }
            break;
        }
    }

    return arg0;
}

/* sets the flag bits under 0x8000E000 from arg1; with bit 31 set the unk_190/unk_188
   handles are created first when missing, then func_001F3B60 runs over unk_38 */
void func_001F39D0(Obj_001F3830 *arg0, u32 arg1)
{
    Sub_001F39D0 args;

    if (arg0 == 0 || arg0->unk_38 == 0 || (arg1 & 0x8000E000) == 0 || D_003D75C8 == 0)
        return;

    arg0->unk_0 &= ~0x8000E000;
    arg0->unk_0 |= arg1;
    args.unk_0 = arg0->unk_0 & 0x8000E000;
    args.unk_4 = 0;
    args.unk_8 = arg0;
    if (arg0->unk_58 != 0)
        args.unk_C = arg0->unk_58;
    else
        args.unk_C = 0;

    if (arg1 & 0x80000000) {
        if (func_002047E0(arg0) == 0) {
            arg0->unk_0 &= ~0x80000000;
            return;
        }
        if (arg0->unk_190 == 0) {
            arg0->unk_190 = func_002A7BD8();
            if (arg0->unk_190 != 0) {
                func_002A7CB8(arg0->unk_190, 1);
                func_002A7CF8(arg0->unk_190, func_00204A80(0));
            }
            arg0->unk_188 = func_002A6FA8();
            func_002A71D8(arg0->unk_188, *func_002047F0());
            func_002A7200(arg0->unk_188, "silhouette");
            func_002A7240(arg0->unk_188, 0.1f);
            func_002A7168(arg0->unk_188, arg0->unk_194);
            arg0->unk_18C = 0;
        }
    }
    func_002B1E28((void *)arg0->unk_38, func_001F3B60, &args);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F3630", func_001F3B60);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F3630", func_001F3C70);

// chooses the drawing pipeline of the atomic arg0 by whether its geometry has a skin and whether arg1 is set; arg2 is -1
// for the toon pipeline, which a geometry without a skin has none of. Returns 1 when the geometry has bit 0x20
s32 func_001F4070(Obj_001F4070 *arg0, s32 arg1, s32 arg2)
{
    void *skin = func_0029E380((s32)arg0->unk_18);
    s32 format = arg0->unk_18->unk_8;
    s32 result = 0;

    if (arg2 == -1) {
        if (skin != 0) {
            arg0->unk_6C = func_0026B448(0x5004B);
        } else {
            *(s64 *)1 = 0;
        }
    } else if (format & 0x20) {
        if (arg2 == 0) {
            if (skin != 0) {
                if (arg1 != 0) {
                    arg0->unk_6C = func_0026B448(0x5000B);
                }
            } else if (arg1 != 0) {
                arg0->unk_6C = func_0026B448(0x50001);
            }
        }
        result = 1;
    }
    return result;
}
