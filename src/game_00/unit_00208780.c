#include "common.h"
#include "libc.h"

extern s32 D_00522C70;

extern s32 D_00522C78;

extern s32 D_00522DB0[];

s32 func_0020F180(s32 *arg0, s32 arg1);

extern int strcmp(const char *a, const char *b);

extern s32 D_00522CA0[];

void func_00208D10(s32 *arg0, s32 arg1);

extern s32 D_00522CA4;

extern s32 D_00522CA8;

extern s32 D_00522CAC;

extern s32 D_00522CB0;

#include "game_00/obj_00522D00.h"

void func_00177580(void * *, void * *);

void func_00179380(s32 *arg0);

/* an entry of the pool at 0x8 of D_00522D00; the end of its name is at 0x3C */
typedef struct Obj_00208A00 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 *unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ u32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ u32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ u8 unk_2C[4];
    /* 0x30 */ u32 unk_30;
    /* 0x34 */ u32 unk_34;
    /* 0x38 */ u32 sectors;
    /* 0x3C */ char unk_3C[0x40];
} Obj_00208A00;

int func_002088B0(char *a, char *b);

void * func_0020EFF0(s32 *, s32);

void *func_0020F130(s32 *arg0, s32 arg1);

extern s32 D_00522CC0[];

typedef struct Obj_00208B50 {
    /* 0x00 */ u8 unk_0[0x14];
    /* 0x14 */ s32 unk_14;
} Obj_00208B50;

void *func_00208200(char *);

s32 func_002095C0(Obj_00208A00 *);

s32 func_00208300();

void func_0020F230(void *, s32);

void *func_00177B00(void **);

void func_001795F0(void *, void *, void *);

void func_00208910(char *dst, char *src);

void *func_0020EC40(s32, s32);

void func_00178060(void *);

s32 func_00209830(void);

typedef struct Sub_00209250 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ u8 pad_8[8];
    /* 0x10 */ Obj_00208A00 *unk_10;
} Sub_00209250;

typedef struct Obj24 {
    /* 0x00 */ u32 unk_0;
    /* 0x04 */ u32 unk_4;
    /* 0x08 */ u8 pad_8[0x1C];
} Obj24;

typedef struct Obj4 {
    /* 0x00 */ u8 unk_0;
    /* 0x01 */ u8 unk_1;
    /* 0x02 */ u8 unk_2;
    /* 0x03 */ u8 pad_3;
} Obj4;

s32 func_00253BD0(void);

s32 func_002543F0(s32 arg0);

s32 func_002062B0(s32 arg0);

s32 func_002062C0(s32 arg0);

s32 func_002062D0(char *arg0);

s32 func_002062E0(char *arg0);

u32 func_00206A80(u32 arg0);

void func_00206AA0(char *dst, char *src);

s32 func_00353FD0(Obj24 *file, char *path);

void func_002096A0(Obj_00208A00 *arg0);

s32 sceCdStatus(void);

s32 sceCdDiskReady(s32 mode);

s32 sceCdSync(s32 mode);

s32 sceCdGetError(void);

s32 sceCdRead(u32 lbn, u32 sectors, void *buf, void *mode);

void func_00209600(Obj_00208A00 *arg0);

void func_00209750(Obj_00208A00 *arg0);

// registers the table at D_00522DB0 with the size 0x1C8000 and keeps the result
void func_00208780(void)
{
    D_00522C78 = 0x1C8000;
    D_00522C70 = func_0020F180(D_00522DB0, 0x1C8000);
}

Obj_00208A00 *func_002087C0(char *arg0)
{
    Node_00178060 *node = D_00522D00.unk_C.link;
    Obj_00208A00 *entry = (Obj_00208A00 *)node->unk_0;

    while (entry != (Obj_00208A00 *)1) {
        if (func_002088B0(entry->unk_3C, arg0) == 0) {
            return entry;
        }
        node = node->link;
        entry = (Obj_00208A00 *)node->unk_0;
    }
    return 0;
}

Obj_00208A00 *func_00208840(char *arg0)
{
    Obj_00208A00 *obj;

    D_00522D00.counter++;
    obj = func_00177B00(D_00522D00.unk_8);
    func_001795F0(obj, &obj->unk_4, &D_00522D00.unk_C);
    func_00208910(obj->unk_3C, arg0);
    return obj;
}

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
    D_00522D00.counter -= 1;
    p = arg0->unk_C;
    arg0->flags = 0;
    arg0->unk_14 = 0;
    arg0->unk_3C[0] = 0;
    arg0->unk_10 = 0;
    func_00179380(&arg0->unk_4);
    func_00177580(D_00522D00.unk_8, (void **)arg0);
    return *p;
}

void func_00208A80(u16 arg0)
{
    s32 i;

    if (arg0) {
        D_00522D00.counter = 0;
        D_00522D00.unk_2 = arg0;
        D_00522D00.unk_4 = 0;
        D_00522D00.unk_8 = func_0020EC40(D_00522D00.unk_2, 0x7C);
        func_00178060(&D_00522D00.unk_C);
        func_00209830();
        for (i = 0; i < 0x10; i++) {
            D_00522CC0[i] = 0;
        }
        return;
    }
    D_00522D00.counter = 0;
    D_00522D00.unk_2 = 0;
    D_00522D00.unk_4 = 0;
    D_00522D00.unk_8 = 0;
    func_00178060(&D_00522D00.unk_C);
}

s32 func_00208B50(char *arg0, s32 arg1)
{
    Obj_00208A00 *obj;
    Obj_00208B50 *o;
    Obj_00208A00 *obj2;

    obj = func_002087C0(arg0);
    if (obj != 0) {
        return func_002095C0(obj);
    }
    o = func_00208200(arg0);
    if (o == 0) {
        obj2 = func_00208840(arg0);
        obj2->flags = 0x10;
        D_00522D00.unk_4 = 2;
        obj2->unk_14 = 2;
        obj2->unk_10 = 0;
        obj2->unk_18 = 0;
        obj2->unk_1C = 0;
        obj2->unk_20 = 0;
        obj2->unk_28 = arg1;
        return -1;
    }
    return o->unk_14;
}

Obj_00208A00 *func_00208BF0(char *arg0)
{
    Obj_00208A00 *p;
    s32 flags;

    p = func_002087C0(arg0);
    if (p == 0)
        return 0;
    flags = p->flags;
    if (flags & 0x200)
        return 0;
    if (flags & 0x100)
        return p;
    return 0;
}

/* Counts the listed objects that have flag 0x100 clear and share a bit of unk_28 with the low 24 bits of mask. */
s32 func_00208C40(u32 mask)
{
    Node_00178060 *node;
    s32 count;

    count = 0;
    if (D_00522D00.unk_8 != 0) {
        node = D_00522D00.unk_C.link;
        while (node->unk_0 != 1) {
            if ((((Obj_00208A00 *)node->unk_0)->unk_28 & (mask & 0x00FFFFFF)) && !(((Obj_00208A00 *)node->unk_0)->flags & 0x100))
                count++;
            node = node->link;
        }
    }
    return count;
}

s32 func_00208CB0(void)
{
    Node_00178060 *node;
    s32 count;

    count = 0;
    if (D_00522D00.unk_8 != 0) {
        node = D_00522D00.unk_C.link;
        while (node->unk_0 != 1) {
            if (!(((Obj_00208A00 *)node->unk_0)->flags & 0x100))
                count++;
            node = node->link;
        }
    }
    return count;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00208780", func_00208D10);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00208780", func_00208EA0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00208780", func_00209020);

/* one step of reading a file from the disc into memory; unk_20 holds the step. Returns 1 while the step is not finished */
s32 func_00209250(Sub_00209250 *arg0, Obj_00208A00 *arg1, s32 arg2)
{
    s32 busy;
    s32 i;
    s32 fd;
    s32 ready;
    char path[0x10C];
    Obj24 file;
    Obj4 mode;

    busy = 0;
    switch (arg1->unk_20) {
    case 0:
        if (func_00253BD0() != 0) {
            busy = 1;
        }
        for (i = 1; i < 4; i++) {
            if (func_002543F0(i) == 0) {
                busy = 1;
            }
        }
        if (busy == 0) {
            fd = func_002062D0(arg1->unk_3C);
            if (fd >= 0) {
                arg1->unk_30 = func_002062C0(fd);
                arg1->unk_1C = func_002062B0(fd);
                arg1->unk_34 = func_00206A80(func_002062B0(fd));
                busy = 1;
                arg0->unk_4 = 1;
            } else {
                arg1->unk_20++;
            }
        }
        break;
    case 1:
        if (arg1->unk_1C == 0) {
            func_00206AA0(path, arg1->unk_3C);
            if (func_00353FD0(&file, path) == 0) {
                busy = 1;
                break;
            }
            arg1->unk_30 = file.unk_0;
            arg1->unk_1C = (file.unk_4 + 0x7FF) & ~0x7FF;
            arg1->unk_34 = func_00206A80(file.unk_4);
            arg0->unk_4 = 0;
            func_002062E0(arg1->unk_3C);
        }
        arg1->unk_20++;
        break;
    case 2:
        func_00209750(arg1);
        arg1->unk_20++;
        /* fallthrough */
    case 3:
        if (arg0->unk_4 == 0 && sceCdSync(1) != 0) {
            busy = 1;
            break;
        }
        arg1->unk_20++;
        break;
    case 4:
        ready = sceCdStatus();
        if (ready == 1 || ready == 0x20) {
            busy = 1;
            break;
        }
        ready = sceCdDiskReady(0);
        if (ready != 2 && ready != 6) {
            *(long long *)1 = 0;
        }
        if (ready != 2) {
            busy = 1;
            break;
        }
        if (arg1->unk_18 < arg1->unk_34) {
            arg1->sectors = func_00206A80(0x32000);
            if (arg1->sectors > arg1->unk_34 - arg1->unk_18) {
                arg1->sectors = arg1->unk_34 - arg1->unk_18;
            }
            mode.unk_0 = 0;
            mode.unk_1 = 1;
            mode.unk_2 = 0;
            if (sceCdRead(arg1->unk_30 + arg1->unk_18, arg1->sectors, (void *)(arg1->unk_10 + (arg1->unk_18 << 11)), &mode) == 0) {
                busy = 1;
                break;
            }
            arg1->unk_20++;
        } else {
            arg1->unk_20 = 6;
            busy = 1;
        }
        break;
    case 5:
        if (sceCdSync(1) == 0) {
            arg1->unk_20 = 4;
            if (sceCdGetError() == 0) {
                arg1->unk_18 += arg1->sectors;
            }
        }
        break;
    case 6:
        func_00209600(arg1);
        arg1->flags |= 0x100;
        arg0->unk_10 = 0;
        break;
    case -1:
        func_002096A0(arg1);
        func_00208A00(arg1);
        arg0->unk_10 = 0;
        break;
    }
    return busy;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00208780", func_002095C0);

void func_00209600(Obj_00208A00 *arg0)
{
    if (arg0->flags & 0x20) {
        func_00208300(arg0->unk_3C, arg0->unk_10, arg0->unk_1C, arg0->unk_28);
        func_00208A00(arg0);
    } else if (arg0->flags & 0x10) {
        if (func_00208300(arg0->unk_3C, arg0->unk_10, arg0->unk_1C, arg0->unk_28) != 0) {
            func_0020F230(D_00522DB0, arg0->unk_10);
            arg0->unk_10 = 0;
        }
        func_00208A00(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00208780", func_002096A0);

// Sets the word at +0x10 from the table D_00522CC0 or from one of two calls, chosen by the bits of the first word.
// Modes 3 and 4 store to address 1, which faults on purpose.
void func_00209750(Obj_00208A00 *arg0)
{
    s32 flags = arg0->flags;

    if (flags & 0x20) {
        arg0->unk_10 = D_00522CC0[arg0->unk_24];
    } else if (flags & 0x10) {
        arg0->unk_10 = (s32)func_0020EFF0(D_00522DB0, arg0->unk_1C);
    } else {
        switch (flags & 0xF) {
        case 1:
            arg0->unk_10 = (s32)func_0020F130(D_00522DB0, arg0->unk_1C);
            break;
        case 2:
            arg0->unk_10 = (s32)func_0020EFF0(D_00522DB0, arg0->unk_1C);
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
    D_00522CA4 = 0;
    D_00522CA8 = 0x14;
    D_00522CAC = 0;
    D_00522CB0 = 0;
    return 1;
}

s32 func_00209870(s32 arg0)
{
    func_00208D10(D_00522CA0, 0);
    return 0;
}
