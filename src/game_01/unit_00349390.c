#include "common.h"

extern u32 D_0051D8A0;

#include "game_00/obj_005231C0.h"

#include "game_00/obj_0021A3F0.h"


typedef struct Obj20 {
    /* 0x00 */ f32 unk_0[8];
} Obj20;

typedef struct Sub_003493B0 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
} Sub_003493B0;

typedef struct Obj_003493B0 {
    /* 0x000 */ u8 pad_0[0x4];
    /* 0x004 */ s32 unk_4;
    /* 0x008 */ u8 pad_8[0x4];
    /* 0x00C */ s32 unk_C;
    /* 0x010 */ s32 unk_10;
    /* 0x014 */ u8 pad_14[0x1FC];
    /* 0x210 */ s32 unk_210;
    /* 0x214 */ u8 pad_214[0x7C];
    /* 0x290 */ u8 unk_290[0x48];
    /* 0x2D8 */ s32 unk_2D8;
    /* 0x2DC */ s32 counter;
} Obj_003493B0;

Obj_0021A3F0 *func_0021A3F0(s32 arg0);


void func_0032D3C0(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, s32 arg5, s32 arg6, s32 arg7,
                   s32 arg8, s32 *arg9, Obj20 *arg10, Sub_003493B0 arg11, s32 arg12);

typedef struct Obj_003497A0 {
    /* 0x000 */ s32 unk_0;
    /* 0x004 */ u8 unk_4[8];
    /* 0x00C */ s32 unk_C;
    /* 0x010 */ u8 unk_10[0x60];
    /* 0x070 */ f32 unk_70;
    /* 0x074 */ u8 unk_74[0x28];
    /* 0x09C */ f32 unk_9C;
    /* 0x0A0 */ u8 unk_A0[0x173];
    /* 0x213 */ u8 unk_213;
    /* 0x214 */ u8 unk_214[0xC4];
    /* 0x2D8 */ s32 unk_2D8;
    /* 0x2DC */ s32 unk_2DC;
    /* 0x2E0 */ s32 unk_2E0;
    /* 0x2E4 */ u8 unk_2E4[0x10];
    /* 0x2F4 */ s32 unk_2F4;
    /* 0x2F8 */ u8 unk_2F8[0x20];
    /* 0x318 */ f32 unk_318;
    /* 0x31C */ u8 unk_31C[0x54];
} Obj_003497A0;

typedef struct Ent_003497A0 {
    /* 0x000 */ u8 unk_0[0x1E4];
    /* 0x1E4 */ s32 unk_1E4;
} Ent_003497A0;

typedef struct Rec_003497A0 {
    /* 0x00 */ s32 unk_0[8];
    /* 0x20 */ s32 unk_20;
} Rec_003497A0;

extern Obj_003497A0 **D_00531988;

extern Rec_003497A0 D_0051D8B0;

extern f32 *D_00522D98;

Ent_003497A0 *func_0019D040(int arg0);

f32 fabsf(f32);

f32 func_001A40B0(Ent_003497A0 *arg0);

// the same empty early return on bits 0x12000000 of D_0051D8A0 as func_0034DD10
void func_00349390(void)
{
    if (D_0051D8A0 & 0x12000000) {
        return;
    }
}

void func_003493B0(Obj_003493B0 *arg0)
{
    s32 col[4];
    Obj20 buf;
    Sub_003493B0 v;
    f32 x;

    if (D_0051D8A0 & 0x12000000) {
        return;
    }
    col[0] = arg0->unk_210;
    col[1] = arg0->unk_210;
    col[2] = arg0->unk_210;
    col[3] = arg0->unk_210;
    if (D_005231C0.unk_0 == 0) {
        arg0->counter++;
    }
    x = (f32)arg0->unk_2D8 * (f32)arg0->counter;
    if (x > 700.0f) {
        x = 700.0f;
    }
    func_0032D780(buf.unk_0, func_0021A3F0(arg0->unk_4)->unk_10, 106.0f, 0.0f, 106.0f + x / 2.0f, 32.0f);
    v.unk_0 = x;
    v.unk_4 = 64.0f;
    func_0032D3C0(arg0->unk_290, 0.0f, 0.0f, 1.0f, 1.0f, 0, arg0->unk_4, arg0->unk_10 | 0x2000,
                  arg0->unk_C, col, &buf, v, 4);
}

// the same empty early return on bits 0x12000000 of D_0051D8A0 as func_0034DD10
void func_003494F0(void)
{
    if (D_0051D8A0 & 0x12000000) {
        return;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00349390", func_00349510);

void func_00349780(void)
{
}

void func_00349790(void)
{
}

// draws the two bars that run down while the counter unk_20 of D_0051D8B0 does, the left one for the player 0 at the place of
// the element unk_2D8 of the screen and the right one for the player 1 at the place of arg0, each with its end piece, and
// fades the two pictures unk_2E0 in while the player's func_001A40B0 is at 3 and out else
void func_003497A0(Obj_003497A0 *arg0)
{
    Rec_003497A0 *state;
    s32 alpha;
    Obj_003497A0 *other;
    s32 index;
    Sub_003493B0 size;
    s32 colours[4];
    Obj20 uv;
    f32 width;
    s32 angle;
    f32 height;
    f32 x;
    s32 layer;
    Ent_003497A0 *left;
    Obj_003497A0 *pic;
    Ent_003497A0 *right;
    f32 y;
    f32 glow;
    Obj_0021A3F0 *texture;

    index = arg0->unk_2D8;
    other = &(*D_00531988)[index];
    state = &D_0051D8B0;
    if (D_005231C0.unk_0 == 0) {
        if (state->unk_20 > 0) {
            other->unk_213 = 0xFF;
            arg0->unk_2F4++;
            other->unk_318 += 0.1f;
            if (other->unk_318 > 1.0f) {
                other->unk_318 = 1.0f;
            }
            arg0->unk_318 += 0.1f;
            if (arg0->unk_318 > 1.0f) {
                arg0->unk_318 = 1.0f;
            }
        } else {
            alpha = other->unk_213;
            other->unk_318 = 0.0f;
            arg0->unk_318 = 0.0f;
            alpha -= 8;
            if (alpha < 0) {
                alpha = 0;
                arg0->unk_2DC = 0;
            }
            other->unk_213 = alpha;
            arg0->unk_2F4 = 0;
        }
    }
    {
        f32 leftY;
        f32 leftX;
        f32 rightY;
        f32 rightX;
        s32 step = arg0->unk_2F4;
        Rec_003497A0 *const count = &D_0051D8B0;

        leftX = other->unk_70;
        leftY = other->unk_9C;
        rightX = arg0->unk_70;
        rightY = arg0->unk_9C;
        left = func_0019D040(0);
        right = func_0019D040(1);
        layer = other->unk_C;
        texture = func_0021A3F0(0x1F0007);
        angle = 182.04445f * ((f32)(step * 6));
        glow = D_00522D98[((angle + 2) >> 2) & 0x3FFF];
        glow = 127.0f + fabsf(128.0f * glow);
        colours[0] = colours[1] = colours[2] = colours[3] = (((s32)(glow * ((f32)other->unk_213 / 255.0f))) << 24) | 0xFFFFFF;
        if (count->unk_20 > 0) {
            width = (f32)count->unk_20 / 420.0f;
            func_0032D780(uv.unk_0, texture->unk_10, 0.0f, 0.0f, 4.0f, 128.0f);
            height = 128.0f;
            width = (s32)(254.0f * width);
            size.unk_0 = width;
            size.unk_4 = (s32)height;
            if (left->unk_1E4 & 0x4000000) {
                width = (s32)(width * other->unk_318);
                size.unk_0 = width;
                x = leftX - 18.0f;
                y = (17.0 + leftY) - 1.0;
                func_0032D3C0(0, x, y, 1.0f, 1.0f, 0, 0x1F0007, 0x10000, layer, colours, &uv, size, 8);
                arg0->unk_2DC = 1;
            }
            if (right->unk_1E4 & 0x4000000) {
                width = (s32)(size.unk_0 * arg0->unk_318);
                size.unk_0 = width;
                x = 18.0f + rightX;
                y = (17.0f + rightY) - 1.0f;
                func_0032D3C0(0, x, y, 1.0f, 1.0f, 0, 0x1F0007, 0x10000, layer, colours, &uv, size, 5);
                arg0->unk_2DC = 2;
            }
        }
        texture = func_0021A3F0(0x1F0008);
        func_0032D780(uv.unk_0, texture->unk_10, 0.0f, 0.0f, 64.0f, 128.0f);
        size.unk_0 = 32.0f;
        size.unk_4 = 128.0f;
        if (arg0->unk_2DC == 1) {
            x = leftX - 18.0f;
            y = (17.0 + leftY) - 2.0;
            func_0032D3C0(0, x, y, 1.0f, 1.0f, 0, 0x1F0008, 0, layer, colours, &uv, size, 4);
            func_0032D3C0(0, ((f32)leftX - 18.0f) - width, y, 1.0f, 1.0f, 0, 0x1F0008, 0, layer, colours, &uv, size, 9);
        }
        if (arg0->unk_2DC == 2) {
            x = 18.0f + rightX;
            y = (17.0f + rightY) - 2.0f;
            func_0032D3C0(0, x, y, 1.0f, 1.0f, 0, 0x1F0008, 0, layer, colours, &uv, size, 9);
            func_0032D3C0(0, x + width, y, 1.0f, 1.0f, 0, 0x1F0008, 0, layer, colours, &uv, size, 4);
        }
        if (count->unk_20 > 0) {
            pic = &(*D_00531988)[other->unk_2E0];
            alpha = pic->unk_213;
            if (left->unk_1E4 & 0x4000000) {
                if (func_001A40B0(left) == 3.0f) {
                    alpha += 32;
                    if (alpha > 255) {
                        alpha = 255;
                    }
                    pic->unk_0 &= 0x7FFFFFFF;
                } else {
                    alpha -= 32;
                    if (alpha < 0) {
                        alpha = 0;
                        pic->unk_0 |= 0x80000000;
                    }
                }
            } else {
                alpha -= 32;
                if (alpha < 0) {
                    alpha = 0;
                    pic->unk_0 |= 0x80000000;
                }
            }
            pic->unk_213 = alpha;
            pic = &(*D_00531988)[arg0->unk_2E0];
            alpha = pic->unk_213;
            if (right->unk_1E4 & 0x4000000) {
                if (func_001A40B0(right) == 3.0f) {
                    alpha += 32;
                    if (alpha > 255) {
                        alpha = 255;
                    }
                    pic->unk_0 &= 0x7FFFFFFF;
                } else {
                    alpha -= 32;
                    if (alpha < 0) {
                        alpha = 0;
                        pic->unk_0 |= 0x80000000;
                    }
                }
            } else {
                alpha -= 32;
                if (alpha < 0) {
                    alpha = 0;
                    pic->unk_0 |= 0x80000000;
                }
            }
            pic->unk_213 = alpha;
        } else {
            pic = &(*D_00531988)[other->unk_2E0];
            alpha = pic->unk_213;
            alpha -= 32;
            if (alpha < 0) {
                alpha = 0;
                pic->unk_0 |= 0x80000000;
            }
            pic->unk_213 = alpha;
            pic = &(*D_00531988)[arg0->unk_2E0];
            alpha = pic->unk_213;
            alpha -= 32;
            if (alpha < 0) {
                alpha = 0;
                pic->unk_0 |= 0x80000000;
            }
            pic->unk_213 = alpha;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00349390", func_0034A020);

// returns early when D_0051D8A0 has either bit of 0x12000000 set, and does nothing either way;
// probably a body compiled out of the release build
void func_0034DD10(void)
{
    if (D_0051D8A0 & 0x12000000) {
        return;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00349390", func_0034DD30);

// the same empty early return on bits 0x12000000 of D_0051D8A0 as func_0034DD10
void func_0034EA20(void)
{
    if (D_0051D8A0 & 0x12000000) {
        return;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00349390", func_0034EA40);

// the same empty early return on bits 0x12000000 of D_0051D8A0 as func_0034DD10
void func_00351EF0(void)
{
    if (D_0051D8A0 & 0x12000000) {
        return;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00349390", func_00351F10);
