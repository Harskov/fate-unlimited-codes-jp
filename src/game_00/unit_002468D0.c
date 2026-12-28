#include "common.h"
#include "game_00/unit_002076B0.h"
#include "libc.h"

typedef struct Obj_00225730 {
    /* 0x00 */ u8 unk_0[0x4C];
    /* 0x4C */ s32 unk_4C;
    /* 0x50 */ u8 unk_50[0x4];
    /* 0x54 */ s32 unk_54;
} Obj_00225730;

/* an operand slot: the opcodes read and write it as a float or as an integer */
typedef union Sub_00225730 {
    /* 0x00 */ f32 f0;
    /* 0x00 */ s32 i0;
} Sub_00225730;

extern char D_00503548[];

extern char D_00503550[];

extern char D_00503558[];

extern char D_00503560[];

extern char D_00503590[];

extern char D_005035C0[];

extern char D_005035E0[];

extern char D_00503610[];

extern char D_00503630[];

extern s32 D_00522DB0[];

extern s32 D_00522DD0[];

s32 func_001CDDB0(s32);

void func_00205120(s32, s32, s32, const char *fmt, ...);

void func_002051C0(s32, s32, const char *fmt, ...);

void func_00205250(s32, const char *fmt, ...);

void func_002052F0(const char *fmt, ...);

void func_00205760(s32, s32);

void func_002057B0(s32, s32, s32, s32);

void func_002057D0(s32, s32, s32);

void func_00205970(s32, s32);

s32 func_00207640(void);

s32 func_00207690(void);

s32 func_002076A0(void);

s32 func_00207F50(void);

s32 func_00207F70(void);

u32 func_0020ED50(s32 *);

u32 func_0020EDE0(s32 *);

u32 func_0020EEE0(s32 *);

u32 func_0020EEF0(s32 *);

void func_00223240(void *arg0, Obj_00225730 *arg1, u32 *arg2);

u32 *func_00223250(void *arg0, Obj_00225730 *arg1, Sub_00225730 **dst, Sub_00225730 **src, u32 *pc);

u32 *func_002235A0(void *arg0, Obj_00225730 *arg1, Sub_00225730 **out, u32 *pc);

s32 func_00254D30(void);

typedef struct Obj_00249A20 {
    u8 unk_0[2];
    u8 unk_2;
} Obj_00249A20;

typedef struct Sub_00249A90 {
    /* 0x00 */ u8 unk_0;
    /* 0x01 */ u8 unk_1;
    /* 0x02 */ u8 unk_2;
    /* 0x03 */ u8 unk_3;
} Sub_00249A90;

typedef struct Obj_00249A90 {
    /* 0x00 */ u8 unk_0[0x4];
    /* 0x04 */ Sub_00249A90 unk_4;
} Obj_00249A90;

typedef struct Sub_00249A40 {
    /* 0x00 */ u8 unk_0[0x8];
    /* 0x08 */ s32 unk_8;
} Sub_00249A40;

typedef struct Obj_00249A40 {
    /* 0x00 */ u8 unk_0[0x18];
    /* 0x18 */ Sub_00249A40 *unk_18;
} Obj_00249A40;

void *func_002B53E0();

Obj_00249A90 *func_00249A90(Obj_00249A90 *arg0, Sub_00249A90 *arg1);

typedef struct Obj_0026A918 {
    /* 0x00 */ u8 unk_0[0x30];
    /* 0x30 */ f32 unk_30;
    /* 0x34 */ f32 unk_34;
} Obj_0026A918;

typedef struct Obj_00249AC4 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ f32 unk_4;
} Obj_00249AC4;

typedef struct Sub_00249AC0 {
    /* 0x00 */ u8 unk_0[0x20];
    /* 0x20 */ void **unk_20;
    /* 0x24 */ s32 count;
} Sub_00249AC0;

typedef struct Obj_00249AC0 {
    /* 0x00 */ u8 unk_0[0x18];
    /* 0x18 */ Sub_00249AC0 *unk_18;
} Obj_00249AC0;

s32 func_0026A1E8(void *arg0);

void func_0026A918(void *arg0, Obj_0026A918 **out, s32 arg2);

int func_0019AE60(void);

s32 func_001E6C20(void);

void func_001E6960(void *, void *, void *);

extern s32 D_0051E444;

typedef struct Sub_00249C70 {
    /* 0x00 */ u8 unk_0[0x20];
    /* 0x20 */ void **unk_20;
    /* 0x24 */ s32 unk_24;
} Sub_00249C70;

typedef struct Obj_00249C70 {
    /* 0x00 */ u8 unk_0[0x18];
    /* 0x18 */ Sub_00249C70 *unk_18;
} Obj_00249C70;

void func_0020F230(s32 *, void *);

void func_0026A8C0(void *, void *, void *);

void *func_0020F180(s32 *arg0, s32 arg1);

u32 *func_002468D0(void *arg0, Obj_00225730 *arg1, u32 *arg2)
{
    Sub_00225730 *p;
    Sub_00225730 *q;
    s32 result;
    u32 *cur;

    cur = arg2;
    switch ((*arg2 >> 8) & 0xFF) {
    case 0:
        result = func_001E6C20();
        arg1->unk_4C = result;
        cur++;
        arg1->unk_54 = result;
        break;
    case 1:
        result = D_0051E444 + 0x10;
        arg1->unk_4C = result;
        cur++;
        arg1->unk_54 = result;
        break;
    case 2:
        cur = func_00223250(arg0, arg1, &p, &q, cur);
        func_001E6960(&p->f0, q, (void *)func_0019AE60());
        break;
    default:
        func_00223240(arg0, arg1, arg2);
        *(s64 *)1 = 0;
        break;
    }
    return cur;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002468D0", func_002469B0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002468D0", func_00247280);

/* One opcode of a text command stream; bits 8-15 of the opcode word select the form. Ops 4-7 print an inline
   string or one operand as "%d", "%x" or "%f", op 8 the memory report (OSMEM, SYSMEM, SOUND, FDB, FPACK, in KB),
   op 9 a string through "%s". Returns the address of the next opcode. */
u32 *func_002475D0(void *arg0, Obj_00225730 *arg1, u32 *pc)
{
    Sub_00225730 *a;
    Sub_00225730 *b;
    Sub_00225730 *c;
    Sub_00225730 *f;
    Sub_00225730 *g;
    u32 *p;
    u32 w;
    s32 slot;
    s32 word;
    f32 fa;
    f32 fb;
    s16 *pair;

    w = pc[0];
    switch ((w >> 8) & 0xFF) {
    case 0:
        arg1->unk_4C = 0;
        arg1->unk_54 = 0;
        pc += 1;
        break;
    case 1:
        switch ((w >> 16) & 0xFF) {
        case 0:
            func_00205970((s16)pc[1], (s16)(pc[1] >> 16));
            pc += 2;
            break;
        case 1:
            if ((w >> 24) & 0xFF) {
                func_002057D0(0, 0, 1);
                pc += 1;
            } else {
                func_002057D0((s16)pc[1], (s16)(pc[1] >> 16), 0);
                pc += 2;
            }
            break;
        }
        break;
    case 2:
        func_002057B0(pc[1] & 0xFF, (pc[1] >> 8) & 0xFF, (pc[1] >> 16) & 0xFF, (pc[1] >> 24) & 0xFF);
        pc += 2;
        break;
    case 3:
        pc = func_00223250(arg0, arg1, &f, &g, pc);
        func_00205760((s32)f->f0, (s32)g->f0);
        break;
    case 4:
        switch ((w >> 16) & 0xFF) {
        case 0:
            pc += 1;
            func_002052F0((char *)pc);
            /* the string is stored inline: step over whole words up to the one holding its zero byte */
            while ((*pc & 0xFF000000) && (*pc & 0xFF0000) && (*pc & 0xFF00) && (*pc & 0xFF)) {
                pc++;
            }
            pc++;
            break;
        case 1:
            pc = func_002235A0(arg0, arg1, &a, pc);
            func_002052F0(D_00503548, a->i0);
            break;
        case 2:
            pc = func_002235A0(arg0, arg1, &a, pc);
            func_002052F0(D_00503550, a->i0);
            break;
        case 3:
            pc = func_002235A0(arg0, arg1, &f, pc);
            func_002052F0(D_00503558, f->f0);
            break;
        }
        break;
    case 5:
        switch ((w >> 16) & 0xFF) {
        case 0:
            word = pc[1];
            pc += 2;
            func_00205250(word, (char *)pc);
            while ((*pc & 0xFF000000) && (*pc & 0xFF0000) && (*pc & 0xFF00) && (*pc & 0xFF)) {
                pc++;
            }
            pc++;
            break;
        case 1:
            p = func_002235A0(arg0, arg1, &a, pc);
            word = p[0];
            func_00205250(word, D_00503548, a->i0);
            pc = p + 1;
            break;
        case 2:
            p = func_002235A0(arg0, arg1, &a, pc);
            word = p[0];
            func_00205250(word, D_00503550, a->i0);
            pc = p + 1;
            break;
        case 3:
            p = func_002235A0(arg0, arg1, &f, pc);
            word = p[0];
            func_00205250(word, D_00503558, f->f0);
            pc = p + 1;
            break;
        }
        break;
    case 6:
        switch ((w >> 16) & 0xFF) {
        case 0:
            fa = ((f32 *)pc)[1];
            fb = ((f32 *)pc)[2];
            pc += 3;
            func_002051C0((s32)fa, (s32)fb, (char *)pc);
            while ((*pc & 0xFF000000) && (*pc & 0xFF0000) && (*pc & 0xFF00) && (*pc & 0xFF)) {
                pc++;
            }
            pc++;
            break;
        case 1:
            p = func_002235A0(arg0, arg1, &a, pc);
            fa = ((f32 *)p)[0];
            fb = ((f32 *)p)[1];
            func_002051C0((s32)fa, (s32)fb, D_00503548, a->i0);
            pc = p + 2;
            break;
        case 2:
            p = func_002235A0(arg0, arg1, &a, pc);
            fa = ((f32 *)p)[0];
            fb = ((f32 *)p)[1];
            func_002051C0((s32)fa, (s32)fb, D_00503550, a->i0);
            pc = p + 2;
            break;
        case 3:
            p = func_002235A0(arg0, arg1, &f, pc);
            fa = ((f32 *)p)[0];
            fb = ((f32 *)p)[1];
            func_002051C0((s32)fa, (s32)fb, D_00503558, f->f0);
            pc = p + 2;
            break;
        }
        break;
    case 7:
        switch ((w >> 16) & 0xFF) {
        case 0:
            word = pc[1];
            fa = ((f32 *)pc)[2];
            fb = ((f32 *)pc)[3];
            pc += 4;
            func_00205120((s32)fa, (s32)fb, word, (char *)pc);
            while ((*pc & 0xFF000000) && (*pc & 0xFF0000) && (*pc & 0xFF00) && (*pc & 0xFF)) {
                pc++;
            }
            pc++;
            break;
        case 1:
            p = func_002235A0(arg0, arg1, &a, pc);
            word = p[0];
            fa = ((f32 *)p)[1];
            fb = ((f32 *)p)[2];
            func_00205120((s32)fa, (s32)fb, word, D_00503548, a->i0);
            pc = p + 3;
            break;
        case 2:
            p = func_002235A0(arg0, arg1, &a, pc);
            word = p[0];
            fa = ((f32 *)p)[1];
            fb = ((f32 *)p)[2];
            func_00205120((s32)fa, (s32)fb, word, D_00503550, a->i0);
            pc = p + 3;
            break;
        case 3:
            p = func_002235A0(arg0, arg1, &f, pc);
            word = p[0];
            fa = ((f32 *)p)[1];
            fb = ((f32 *)p)[2];
            func_00205120((s32)fa, (s32)fb, word, D_00503558, f->f0);
            pc = p + 3;
            break;
        }
        break;
    case 8:
        pc = func_00223250(arg0, arg1, &a, &b, pc);
        pc = func_002235A0(arg0, arg1, &c, pc);
        pair = func_00207F80();
        slot = c->i0;
        func_002057D0(a->i0, b->i0, 0);
        func_00205250(slot, D_00503560, func_0020EEF0(D_00522DD0) >> 10, func_0020EEE0(D_00522DD0) >> 10,
                      func_0020ED50(D_00522DD0), func_0020EDE0(D_00522DD0));
        func_00205250(slot, D_00503590, func_0020EEF0(D_00522DB0) >> 10, func_0020EEE0(D_00522DB0) >> 10,
                      func_0020ED50(D_00522DB0), func_0020EDE0(D_00522DB0));
        /* SOUND: 0x1E0000 bytes less func_00254D30()'s count, against 0x780 KB, which is 0x1E0000 bytes */
        func_00205250(slot, D_005035C0, (0x1E0000 - func_00254D30()) / 1024, 0x780);
        func_00205250(slot, D_005035E0, pair[0], pair[1], (f32)func_00207F50() / 1024.0f, (f32)func_00207F70() / 1024.0f);
        func_00205250(slot, D_00503610, func_00207690(), func_002076A0(), (f32)func_00207640() / 1024.0f);
        func_002057D0(0, 0, 1);
        break;
    case 9:
        pc = func_00223250(arg0, arg1, &a, &b, pc);
        func_00205250(a->i0, D_00503630, func_001CDDB0(b->i0));
        break;
    default:
        func_00223240(arg0, arg1, pc);
        *(long long *)1 = 0;
        break;
    }
    return pc;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002468D0", func_00247F70);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002468D0", func_00248D70);

int func_00249140(int a0, int a1, int a2)
{
    return a2;
}

int func_00249150(int arg0, int arg1, int arg2)
{
    *(long long *)1 = 0;
    return arg2;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002468D0", func_00249160);

Obj_00249A20 *func_00249A00(Obj_00249A20 *arg0, s32 arg1)
{
    arg0->unk_2 = arg0->unk_2 & ~arg1;
    return arg0;
}

Obj_00249A20 *func_00249A20(Obj_00249A20 *a0, s32 a1)
{
    a0->unk_2 = a0->unk_2 | a1;
    return a0;
}

// sets bit 0x40 of the object at 0x18, then has func_002B53E0 call func_00249A90 to copy
// the four bytes at arg1 into each element of that object's list
Obj_00249A40 *func_00249A40(Obj_00249A40 *arg0, Sub_00249A90 *arg1)
{
    Sub_00249A40 *sub = arg0->unk_18;

    sub->unk_8 |= 0x40;
    func_002B53E0(sub, func_00249A90, arg1);
    return arg0;
}

Obj_00249A90 *func_00249A90(Obj_00249A90 *arg0, Sub_00249A90 *arg1)
{
    arg0->unk_4 = *arg1;
    return arg0;
}

/* adds arg1->unk_4 to one of two values of every item of kind 5 or 6, and keeps the sum
   within -1 to 1 by one step of 1 */
Obj_00249AC0 *func_00249AC0(Obj_00249AC0 *arg0, Obj_00249AC4 *arg1)
{
    Sub_00249AC0 *sub = arg0->unk_18;
    s32 count = sub->count;
    void *item;
    s32 i;
    Obj_0026A918 *out[4]; /* the length is a guess: 3 or 4 fit the frame, and only out[0] is read */

    for (i = 0; i < count; i++) {
        f32 *value;

        item = sub->unk_20[i];
        switch (func_0026A1E8(item)) {
        case 5:
        case 6:
            func_0026A918(item, out, 0);
            if (out[0] != 0) {
                if (arg1->unk_0 == 0) {
                    out[0]->unk_30 += arg1->unk_4;
                    value = &out[0]->unk_30;
                    if (*value > 1.0f) {
                        *value -= 1.0f;
                    } else if (*value < -1.0f) {
                        *value += 1.0f;
                    }
                } else {
                    out[0]->unk_34 += arg1->unk_4;
                    value = &out[0]->unk_34;
                    if (*value > 1.0f) {
                        *value -= 1.0f;
                    } else if (*value < -1.0f) {
                        *value += 1.0f;
                    }
                }
            }
            break;
        }
    }
    return arg0;
}

// frees the matrix that each material with the effect 5 or 6 holds for its texture coordinates, and clears it there
Obj_00249C70 *func_00249C70(Obj_00249C70 *arg0)
{
    Sub_00249C70 *geo = arg0->unk_18;
    s32 count = geo->unk_24;
    void *mat;

    Obj_0026A918 *matrix[4]; /* the length is a guess: only the first is read */
    s32 i;

    for (i = 0; i < count; i++) {
        mat = geo->unk_20[i];
        switch (func_0026A1E8(mat)) {
        case 5:
        case 6:
            func_0026A918(mat, matrix, 0);
            if (matrix[0] != 0) {
                func_0020F230(D_00522DB0, matrix[0]);
            }
            func_0026A8C0(mat, 0, 0);
            break;
        }
    }
    return arg0;
}

// gives each material with the effect 5 a matrix for its texture coordinates and each one with the effect 6 two of them, with
// the scale 1 on both axes; func_00249C70 frees them
Obj_00249C70 *func_00249D60(Obj_00249C70 *arg0)
{
    Sub_00249C70 *geo = arg0->unk_18;
    s32 count = geo->unk_24;
    f32 *matrix;
    f32 *second;
    void *mat;
    s32 i;

    for (i = 0; i < count; i++) {
        mat = geo->unk_20[i];
        switch (func_0026A1E8(mat)) {
        case 5:
            matrix = func_0020F180(D_00522DB0, 0x40);
            if (matrix != 0) {
                memset(matrix, 0, 0x40);
                matrix[0] = 1.0f;
                matrix[5] = 1.0f;
                func_0026A8C0(mat, matrix, 0);
            }
            break;
        case 6:
            matrix = func_0020F180(D_00522DB0, 0x80);
            if (matrix != 0) {
                memset(matrix, 0, 0x80);
                matrix[0] = 1.0f;
                matrix[5] = 1.0f;
                second = matrix + 16;
                second[0] = 1.0f;
                second[5] = 1.0f;
                func_0026A8C0(mat, matrix, matrix + 16);
            }
            break;
        }
    }
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002468D0", func_00249EC0);
