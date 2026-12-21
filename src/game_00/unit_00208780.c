#include "common.h"
#include "libc.h"

extern s32 D_00522C70[];

extern s32 D_00522C78[];

extern s32 D_00522DB0[];

s32 func_0020F180(s32 *arg0, s32 arg1);

extern int strcmp(const char *a, const char *b);

extern s32 D_00522CA0[];

void func_00208D10(s32 *arg0, s32 arg1);

extern s32 D_00522CA4[];

extern s32 D_00522CA8[];

extern s32 D_00522CAC[];

extern s32 D_00522CB0[];

typedef struct Obj_00208CB0 Obj_00208CB0;

struct Obj_00208CB0 {
    /* 0x00 */ s32 *flags;
    s32 unk_4;
    /* 0x08 */ Obj_00208CB0 *next;
};

extern s32 D_00522D08[];

extern Obj_00208CB0 *D_00522D14[];

s32 *func_002087C0(char *arg0);

extern s16 D_00522D00[];

void func_00177580(void * *, void * *);

void func_00179380(s32 *arg0);

typedef struct Obj_00208A00 {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 *unk_C;
    s32 unk_10;
    s32 unk_14;
    u8 unk_18[0x24];
    u8 unk_3C;
} Obj_00208A00;

int func_002088B0(char *a, char *b);

void * func_0020EFF0(s32 *, s32);

void *func_0020F130(s32 *arg0, s32 arg1);

extern void *D_00522CC0[];

typedef struct Obj_00209750 {
    /* 0x00 */ s32 flags;
    u8 pad_4[0xC];
    void *unk_10;
    u8 pad_14[0x8];
    s32 unk_1C;
    s32 pad_20;
    s32 unk_24;
} Obj_00209750;

// registers the table at D_00522DB0 with the size 0x1C8000 and keeps the result
void func_00208780(void)
{
    D_00522C78[0] = 0x1C8000;
    D_00522C70[0] = func_0020F180(D_00522DB0, 0x1C8000);
}

s32 *func_002087C0(char *arg0)
{
    Obj_00208CB0 *node = D_00522D14[0];
    s32 *entry = node->flags;

    while (entry != (s32 *)1) {
        if (func_002088B0((char *)&((Obj_00208A00 *)entry)->unk_3C, arg0) == 0) {
            return entry;
        }
        node = node->next;
        entry = node->flags;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00208780", func_00208840);

int func_002088B0(char *a, char *b)
{
    int len;

    len = strlen(b);
    if (len > 0x3F)
        b += len - 0x3F;
    return strcmp(a, b);
}

void func_00208910(char *dst, char *src)
{
    int len;

    len = strlen(src);
    if (len > 0x3F)
        src += len - 0x3F;
    strcpy(dst, src);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00208780", func_00208970);

s32 func_00208A00(Obj_00208A00 *arg0)
{
    s32 *p;

    if (arg0 == 0)
        return 0;
    D_00522D00[0] -= 1;
    p = arg0->unk_C;
    arg0->unk_0 = 0;
    arg0->unk_14 = 0;
    arg0->unk_3C = 0;
    arg0->unk_10 = 0;
    func_00179380(&arg0->unk_4);
    func_00177580((void **)D_00522D08[0], (void **)arg0);
    return *p;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00208780", func_00208A80);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00208780", func_00208B50);

s32 *func_00208BF0(char *arg0)
{
    s32 *p;
    s32 flags;

    p = func_002087C0(arg0);
    if (p == 0)
        return 0;
    flags = *p;
    if (flags & 0x200)
        return 0;
    if (flags & 0x100)
        return p;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00208780", func_00208C40);

s32 func_00208CB0(void)
{
    Obj_00208CB0 *node;
    s32 count;

    count = 0;
    if (D_00522D08[0] != 0) {
        node = D_00522D14[0];
        while (node->flags != (s32 *)1) {
            if (!(*node->flags & 0x100))
                count++;
            node = node->next;
        }
    }
    return count;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00208780", func_00208D10);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00208780", func_00208EA0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00208780", func_00209020);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00208780", func_00209250);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00208780", func_002095C0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00208780", func_00209600);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00208780", func_002096A0);

// Sets the word at +0x10 from the table D_00522CC0 or from one of two calls, chosen by the bits of the first word.
// Modes 3 and 4 store to address 1, which faults on purpose.
void func_00209750(Obj_00209750 *arg0)
{
    s32 flags = arg0->flags;

    if (flags & 0x20) {
        arg0->unk_10 = D_00522CC0[arg0->unk_24];
    } else if (flags & 0x10) {
        arg0->unk_10 = func_0020EFF0(D_00522DB0, arg0->unk_1C);
    } else {
        switch (flags & 0xF) {
        case 1:
            arg0->unk_10 = func_0020F130(D_00522DB0, arg0->unk_1C);
            break;
        case 2:
            arg0->unk_10 = func_0020EFF0(D_00522DB0, arg0->unk_1C);
            break;
        case 3:
            *(long long *)1 = 0;
            /* fallthrough */
        case 4:
            *(long long *)1 = 0;
            break;
        }
    }
}

s32 func_00209830(void)
{
    D_00522CA0[0] = 0;
    D_00522CA4[0] = 0;
    D_00522CA8[0] = 0x14;
    D_00522CAC[0] = 0;
    D_00522CB0[0] = 0;
    return 1;
}

s32 func_00209870(s32 arg0)
{
    func_00208D10(D_00522CA0, 0);
    return 0;
}
