#include "common.h"
#include "game_00/obj_0021A3F0.h"
#include "game_00/obj_005231C0.h"

extern u32 D_0051D8A0;

typedef struct Sub_00346AB0 {
    u8 unk_0[0x1E8];
    /* 0x1E8 */ u32 flags;
} Sub_00346AB0;

typedef struct Obj_00346AB0 {
    u8 unk_0[0x2454];
    s32 unk_2454;
    u8 unk_2458[0xB4];
    Sub_00346AB0 *unk_250C;
} Obj_00346AB0;

s32 func_0019E000(void *);

typedef struct Elem_00346060 {
    /* 0x00 */ int unk_0;
    /* 0x04 */ int unk_4;
} Elem_00346060;

typedef struct Obj_00346060 {
    /* 0x000 */ u8 pad_0[0xC];
    /* 0x00C */ int unk_C;
    /* 0x010 */ u8 pad_10[0xB8];
    /* 0x0C8 */ f32 unk_C8;
    /* 0x0CC */ u8 pad_CC[0x144];
    /* 0x210 */ int unk_210;
} Obj_00346060;

typedef struct Sub_00346060 {
    /* 0x000 */ u8 pad_0[4];
    /* 0x004 */ int unk_4;
    /* 0x008 */ u8 pad_8[4];
    /* 0x00C */ int unk_C;
    /* 0x010 */ u8 pad_10[0x60];
    /* 0x070 */ f32 unk_70;
    /* 0x074 */ u8 pad_74[0x28];
    /* 0x09C */ f32 unk_9C;
    /* 0x0A0 */ u8 pad_A0[0x28];
    /* 0x0C8 */ f32 unk_C8;
    /* 0x0CC */ u8 pad_CC[0x20C];
    /* 0x2D8 */ int unk_2D8;
    /* 0x2DC */ int unk_2DC;
    /* 0x2E0 */ int unk_2E0;
    /* 0x2E4 */ u8 pad_2E4[0x8C];
} Sub_00346060;

extern char gFormat_506C70[];

extern char gFormat_506C80[];

extern char gFormat_506CA0[];

extern char gFormat_506CC0[];

extern s32 D_0051D894;

int sprintf(char *, const char *, ...);

extern int func_001B0380(void);

extern int func_001B0390(void);

extern int func_001B03A0(void);

extern Elem_00346060 *func_001B03B0(void);

extern int func_001B03C0(void);

extern void func_002146B0(f32, f32, int, int *, int, int, int, char *, int);

extern void func_00328250(Sub_00346060 *);

extern void func_00339F40(Sub_00346060 *);

typedef struct Obj_00348FF0 {
    /* 0x000 */ u8 unk_0[4];
    /* 0x004 */ s32 unk_4;
    /* 0x008 */ u8 unk_8[4];
    /* 0x00C */ s32 unk_C;
    /* 0x010 */ s32 unk_10;
    /* 0x014 */ u8 unk_14[0x1FC];
    /* 0x210 */ s32 unk_210;
    /* 0x214 */ u8 unk_214[0xC4];
    /* 0x2D8 */ s32 unk_2D8;
    /* 0x2DC */ s32 unk_2DC;
} Obj_00348FF0;

void func_00213C60(int arg0, f32 *arg1, f32 *arg2, s16 arg3, s32 *arg4, int arg5, int arg6, int arg7, f32 x, f32 y, f32 z, f32 w);

void func_00345B80(void)
{
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00345B80", func_00345B90);

void func_00346050(void)
{
}

void func_00346060(Obj_00346060 *arg0)
{
    int colors[4];
    char buf[64];
    Sub_00346060 local;
    Elem_00346060 *obj;
    int mode;
    f32 y;
    f32 x;

    colors[0] = arg0->unk_210;
    colors[1] = arg0->unk_210;
    colors[2] = arg0->unk_210;
    colors[3] = arg0->unk_210;
    obj = func_001B03B0();
    mode = func_001B03C0();
    if (D_0051D894 != 6) {
        return;
    }
    if (!obj) {
        return;
    }
    if (mode) {
        if (!obj->unk_4) {
            x = 160.0f;
            y = 90.0f;
        } else {
            x = 480.0f;
            y = 90.0f;
        }
        func_00328250(&local);
        local.unk_2D8 = 0xE6;
        local.unk_2DC = 0x1C;
        local.unk_2E0 = 1;
        local.unk_C = arg0->unk_C;
        local.unk_70 = x;
        local.unk_4 = -1;
        local.unk_9C = y;
        local.unk_C8 = arg0->unk_C8;
        func_00339F40(&local);
        sprintf(buf, gFormat_506C70);
        func_002146B0(x - 112.0f, y - 9.0f, 0, colors, 0, 4, 0, buf, arg0->unk_C);
        switch (mode) {
        case 1:
            sprintf(buf, gFormat_506C80, func_001B03A0(), func_001B0380());
            break;
        case 2:
            sprintf(buf, gFormat_506CA0, func_001B0390(), func_001B03A0());
            break;
        case 3:
            sprintf(buf, gFormat_506CC0, func_001B0390(), func_001B03A0());
            break;
        }
        func_002146B0(x - 112.0f, y + 9.0f, 0, colors, 0, 4, 0, buf, arg0->unk_C);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00345B80", func_003462B0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00345B80", func_00346620);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00345B80", func_00346760);

void func_003469B0(void)
{
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00345B80", func_003469C0);

s32 func_00346AB0(Obj_00346AB0 *arg0)
{
    s32 r;

    if (arg0->unk_250C == 0) {
        return 0;
    }
    r = func_0019E000(arg0->unk_250C);
    if ((r != 0 && arg0->unk_2454 >= 2) || (r != 0 && (arg0->unk_250C->flags & 0x8000000))) {
        return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00345B80", func_00346B30);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00345B80", func_00347290);

// the same empty early return on bits 0x12000000 of D_0051D8A0 as func_0034DD10
void func_00348DA0(void)
{
    if (D_0051D8A0 & 0x12000000) {
        return;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00345B80", func_00348DC0);

// draws the flash of light that runs over the title from left to right in 100 steps: a fan of four triangles, bright in
// the middle, over the part of the texture around the place x; it slows down to the middle and speeds up again behind it
void func_00348FF0(Obj_00348FF0 *arg0)
{
    f32 uv[6][2];
    f32 xy[6][2];
    s32 colours[6];
    Obj_0021A3F0 *texture;
    f32 time;
    f32 rate;
    f32 part;
    f32 done;
    f32 size;
    f32 speed;
    f32 middle;
    f32 x;
    f32 rest;
    f32 left;
    f32 top;
    s32 frame;

    if (D_0051D8A0 & 0x12000000) {
        return;
    }
    texture = func_0021A3F0(arg0->unk_4);
    colours[0] = arg0->unk_210;
    colours[1] = 0xFFFFFF;
    colours[2] = 0xFFFFFF;
    colours[3] = 0xFFFFFF;
    colours[4] = 0xFFFFFF;
    colours[5] = 0xFFFFFF;
    if (D_005231C0.unk_0 == 0) {
        arg0->unk_2DC++;
    }
    time = arg0->unk_2DC;
    rate = arg0->unk_2D8;
    done = rate * time;
    frame = done;
    if (frame > 100) {
        frame = 100;
    }
    part = done / 100.0f;
    if (part > 1.0f) {
        part = 1.0f;
    }
    if (part < 0.5f) {
        size = 1.0f + (0.6f * part);
    } else {
        size = 1.3f - (0.6f * (part - 0.5f));
    }
    speed = 768.0f;
    speed *= 0.5f;
    middle = 512.0f;
    middle *= 0.5f;
    speed *= 1.0f / 2400.0f;
    if (frame < 40) {
        x = speed * ((f32)frame * (f32)frame);
        x += -128.0f;
    } else if (frame < 60) {
        speed *= 80.0f;
        x = speed * (f32)(frame - 50);
        x += middle;
    } else if (time < 100.0f) {
        rest = (f32)frame - 100.0f;
        x = speed * -(rest * rest);
        x += 640.0f;
    }
    uv[0][0] = (x / texture->unk_10.unk_0) / 2.0f;
    uv[0][1] = 64.0f / texture->unk_10.unk_4;
    uv[1][0] = ((x - 128.0f) / texture->unk_10.unk_0) / 2.0f;
    uv[1][1] = 0.0f;
    uv[2][0] = ((x + 128.0f) / texture->unk_10.unk_0) / 2.0f;
    uv[2][1] = 0.0f;
    uv[3][0] = ((x + 128.0f) / texture->unk_10.unk_0) / 2.0f;
    uv[3][1] = 128.0f / texture->unk_10.unk_4;
    uv[4][0] = ((x - 128.0f) / texture->unk_10.unk_0) / 2.0f;
    uv[4][1] = 128.0f / texture->unk_10.unk_4;
    uv[5][0] = uv[1][0];
    uv[5][1] = uv[1][1];
    left = 1.1f;
    left *= x - 128.0f;
    top = -128.0f;
    top *= size;
    xy[0][0] = 38.399994f + 1.1f * x;
    xy[0][1] = 224.0f;
    xy[1][0] = 38.399994f + left;
    xy[1][1] = 224.0f + top;
    xy[2][0] = 38.399994f + 1.1f * (x + 128.0f);
    xy[2][1] = 224.0f + top;
    xy[3][0] = 38.399994f + 1.1f * (x + 128.0f);
    xy[3][1] = 224.0f + 128.0f * size;
    xy[4][0] = 38.399994f + left;
    xy[4][1] = 224.0f + 128.0f * size;
    xy[5][0] = xy[1][0];
    xy[5][1] = xy[1][1];
    func_00213C60(6, xy[0], uv[0], 0, colours, arg0->unk_4, arg0->unk_10 | 0x2000, arg0->unk_C, 0.0f, 0.0f, 1.0f, 1.0f);
}
