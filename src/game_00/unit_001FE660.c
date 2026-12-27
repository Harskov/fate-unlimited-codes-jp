#include "common.h"

extern s32 D_003D7A90;

#include "game_00/obj_0051FDE0.h"

extern s32 D_00522DB0[];

void *func_0020F180();

typedef struct Obj_00200650 {
    u8 unk_0[0x34];
    /* 0x34 */ s32 counter;
} Obj_00200650;

void func_00200690();

#include "libc.h"
#include "game_00/unit_001FE660.h"

extern s32 D_0051FDD8;

extern char *strchr(const char *s, int c);

extern char *strcat(char *dst, const char *src);

typedef struct Obj_00200DF0 {
    u8 unk_0[0x3C];
    /* 0x3C */ void *unk_3C;
} Obj_00200DF0;

void func_002D0B70(void *arg0);

extern int strcmp(const char *a, const char *b);

typedef struct Obj_00200A90 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0xC];
    /* 0x10 */ u8 unk_10[0x20];
    /* 0x30 */ s32 unk_30;
} Obj_00200A90;

int func_00200E30(int arg0);

typedef struct Obj_00200580 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0xc];
    /* 0x10 */ u8 unk_10[0x20];
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ u8 unk_3C[4];
} Obj_00200580;

void *func_00177B00(void **);

void func_001795F0(void *, void *, void *);

typedef struct Obj_00200BB0 {
    /* 0x00 */ u8 unk_0[0x30];
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ s32 unk_3C;
} Obj_00200BB0;

extern char D_00501818[];

void *func_002DF2F8(s32, s32, char *);

s32 func_002D0C80(s32, void *);

void func_002DF3A8(void *, void *);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FE660", func_001FE660);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FE660", func_001FE7F0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FE660", func_001FE8A0);

// Opens the path D_00501818 followed by arg0, passes the stream to func_002D0C80 and closes it;
// returns 1 when func_002D0C80 answers other than 0
s32 func_001FE9A0(char *arg0, s32 arg1)
{
    char path[128];
    void *stream;
    s32 result = 0;

    strcpy(path, D_00501818);
    strcat(path, arg0);
    stream = func_002DF2F8(2, 2, path);
    if (stream != 0) {
        if (func_002D0C80(arg1, stream) != 0) {
            result = 1;
        }
        func_002DF3A8(stream, 0);
    }
    return result;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FE660", func_001FEA40);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FE660", func_001FEB20);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FE660", func_001FEC10);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FE660", func_001FED00);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FE660", func_001FEDF0);

s32 func_001FEEE0(void)
{
    return D_003D7A90;
}

s32 func_001FEEF0(s32 arg0)
{
    D_003D7A90 = arg0;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FE660", func_001FEF00);

void *func_001FEFB0(s32 arg0, s32 arg1)
{
    return func_0020F180(D_00522DB0, arg0);
}

void func_001FEFC0(s32 arg0)
{
    Node_00178060 *p;

    p = D_0051FDE0.unk_10.unk_8;
    while (p->unk_0 != 1) {
        p = p->unk_8;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FE660", func_001FF000);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FE660", func_001FFDC0);

void func_002002E0(char *dst, char *src, char *ext)
{
    char buf[0x100];
    char *p;

    strcpy(buf, src);
    p = strchr(buf, '.');
    if (p != 0 && *p == '.')
        *p = 0;
    if (ext != 0)
        strcat(buf, ext);
    strcpy(dst, buf);
}

int func_00200360(char *arg0, char *arg1)
{
    int len;

    len = strlen(arg1);
    if (len > 0x1F)
        arg1 += len - 0x1F;
    return strcmp(arg0, arg1);
}

void func_002003C0(char *dst, char *src)
{
    int len;

    len = strlen(src);
    if (len > 0x1F)
        src += len - 0x1F;
    strcpy(dst, src);
}

s16 func_00200420(void)
{
    return D_0051FDE0.unk_8;
}

// Returns the first word of node arg0 (counted from 0) in the list at 0x10 of D_0051FDE0. Returns 0 if the block has no
// pool at 0xC, arg0 is not below the number at 0xA, or the walk first reaches the end node, whose first word is 1.
s32 func_00200430(s32 arg0)
{
    Node_00178060 *node;
    Node_00178060 *next;
    s32 i;

    i = 0;
    if (D_0051FDE0.unk_C == 0)
        return 0;
    if (arg0 >= D_0051FDE0.unk_A)
        return 0;
    for (node = D_0051FDE0.unk_10.unk_8; node->unk_0 != 1; node = next) {
        next = node->unk_8;
        if (i == arg0)
            return node->unk_0;
        i++;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FE660", func_002004B0);

s32 func_00200550(s32 arg0, s32 arg1)
{
    if (arg1 == 0)
        D_0051FDD8 = arg0;
    return D_0051FDD8;
}

void *func_00200580(char *arg0)
{
    Obj_00200580 *obj;

    D_0051FDE0.unk_8++;
    obj = func_00177B00(D_0051FDE0.unk_C);
    if (obj == 0) {
        *(s64 *)1 = 0;
    }
    func_001795F0(obj, obj->unk_4, &D_0051FDE0.unk_10);
    func_002003C0((char *)obj->unk_10, arg0);
    obj->unk_0 = 0;
    obj->unk_30 = D_0051FDE0.unk_4;
    obj->unk_38 = 0;
    obj->unk_34 = 1;
    memset(obj->unk_3C, 0, 0xCU);
    return obj;
}

s32 func_00200630(s32 arg0)
{
    s32 old = D_0051FDE0.unk_0;
    D_0051FDE0.unk_0 = arg0 & 0xFFF08000;
    return old;
}

void func_00200650(Obj_00200650 *arg0)
{
    arg0->counter--;
    if (arg0->counter <= 0)
        func_00200690(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FE660", func_00200690);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FE660", func_002009A0);

s32 func_00200A90(char *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    Obj_00200A90 *sub;
    Node_00178060 *p;
    s32 kind;
    Node_00178060 *next;
    s32 n;

    n = 0;
    if (!D_0051FDE0.unk_C) {
        return 0;
    }
    kind = func_00200E30(arg1);
    for (p = D_0051FDE0.unk_10.unk_8; p->unk_0 != 1; p = next) {
        next = p->unk_8;
        sub = (void *)p->unk_0;
        if (arg3 >= 0 && sub->unk_30 != arg3) {
            continue;
        }
        if (func_00200360((char *)sub->unk_10, arg0) == 0 && (kind == 0 || (sub->unk_0 & kind)) && !(sub->unk_0 & arg2)) {
            func_00200690(sub);
            n++;
        }
    }
    return n;
}

s32 func_00200BB0(s32 arg0, s32 arg1, s32 arg2)
{
    Node_00178060 *node;
    Node_00178060 *next;
    Obj_00200BB0 *obj;
    s32 count;
    s32 key;

    count = 0;
    if (!D_0051FDE0.unk_C) {
        return 0;
    }
    for (node = D_0051FDE0.unk_10.unk_8; node->unk_0 != 1; node = next) {
        next = node->unk_8;
        obj = (Obj_00200BB0 *)node->unk_0;
        if (arg2 >= 0 && obj->unk_30 != arg2) {
            continue;
        }
        key = 0;
        if (arg1 & 0x1) {
            key = obj->unk_38;
        } else if (arg1 & 0x2) {
            key = obj->unk_38;
        } else if (arg1 & 0x8) {
            key = obj->unk_3C;
        } else if (arg1 & 0x4) {
            key = obj->unk_38;
        } else if (arg1 & 0x10) {
            key = obj->unk_38;
        } else if (arg1 & 0x20) {
            key = obj->unk_38;
        } else if (arg1 & 0x40) {
            key = obj->unk_38;
        } else if (arg1 & 0x80) {
            key = obj->unk_38;
        } else if (arg1 & 0x100) {
            key = obj->unk_38;
        } else if (arg1 & 0x200) {
            key = obj->unk_38;
        } else if (arg1 & 0x400) {
            key = obj->unk_38;
        } else if (arg1 & 0xF7800) {
            key = obj->unk_38;
        }
        if (key == arg0) {
            func_00200690(obj);
            count++;
        }
    }
    return count;
}

void func_00200DF0(Obj_00200DF0 *arg0)
{
    if (arg0->unk_3C != 0) {
        func_002D0B70(arg0->unk_3C);
        arg0->unk_3C = 0;
    }
}

int func_00200E30(int arg0)
{
    return arg0 & 0x0E0F7FFF;
}
