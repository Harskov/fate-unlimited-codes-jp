#include "common.h"

extern u32 D_0051D8A0[];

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

extern s32 D_0051D894[];

int sprintf(char *, const char *, ...);

extern int func_001B0380(void);

extern int func_001B0390(void);

extern int func_001B03A0(void);

extern Elem_00346060 *func_001B03B0(void);

extern int func_001B03C0(void);

extern void func_002146B0(f32, f32, int, int *, int, int, int, char *, int);

extern void func_00328250(Sub_00346060 *);

extern void func_00339F40(Sub_00346060 *);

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
    if (D_0051D894[0] != 6) {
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
    if (D_0051D8A0[0] & 0x12000000) {
        return;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00345B80", func_00348DC0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00345B80", func_00348FF0);
