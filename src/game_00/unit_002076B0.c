#include "common.h"
#include "types.h"

extern s32 D_00522C78[];

s32 func_00207CE0(char *arg0, s32 arg1);

extern s16 D_00522C80[];

extern char *D_003D7BB0[];

#include "libc.h"
#include "game_00/unit_002076B0.h"

char *strstr(const char *, const char *);


typedef struct Obj_002084D0 {
    u8 unk_0[0x10];
    s32 unk_10;
} Obj_002084D0;

extern s32 D_00522C70[];

extern int strcmp(const char *a, const char *b);

extern s32 D_00522C84[];

typedef struct Obj_002077F0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u32 unk_4;
    /* 0x08 */ u8 unk_8;
    /* 0x09 */ u8 pad_9[0x7F];
} Obj_002077F0;

extern s32 D_00522C48[];

extern Obj_002077F0 *D_00522C60[];

typedef struct Obj_00208200 {
    u8 unk_0[0x10];
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    char unk_1C[4];
} Obj_00208200;

Obj_00208200 *func_00208200(char *arg0);

typedef struct Obj_00207830 {
    u8 unk_0[0x24];
    s32 unk_24;
    u8 unk_28[4];
    s32 unk_2C;
} Obj_00207830;


s32 func_00208700(void *arg0, s32 arg1, s32 arg2);

extern void **D_00522C8C[];

void func_00177580(void * *, void * *);

void func_00179380(void *);

typedef struct Obj_002084F0 {
    /* 0x00 */ s32 flags;
    u8 unk_4[8];
    s32 *unk_C;
    s32 unk_10;
    u8 unk_14[8];
    u8 unk_1C;
} Obj_002084F0;

typedef struct Sub_00208200 {
    Obj_00208200 *unk_0;
    s32 unk_4;
    /* 0x08 */ struct Sub_00208200 *next;
} Sub_00208200;

extern Sub_00208200 *D_00522C98[];

int func_00208410(char *arg0, char *arg1);

typedef struct Obj_00208280 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4[3];
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ char unk_1C[0x20];
} Obj_00208280;

extern s32 D_00522C90[];

void *func_00177B00(void **head);

void func_001795F0(void *arg0, void *arg1, void *arg2);

void func_00208470(char *dst, char *src);

extern Obj_002077F0 *D_00522C58[];

typedef struct Sub_00207830 {
    u8 unk_0[4];
    /* 0x04 */ s32 count;
    Obj_00207830 *unk_8;
} Sub_00207830;

extern s16 D_00522C82[];

extern s32 D_00522C88[];

void * func_0020EC40(s32, s32);

void func_00178060(void *arg0);

extern s32 D_00522DB0[];

void func_0020F230(s32 *arg0, void *arg1);

void func_00207E60(Obj_002077F0 *arg0);

typedef struct Elem_00207CE0 {
    /* 0x00 */ u8 unk_0[0x24];
    /* 0x24 */ u32 unk_24;
    /* 0x28 */ u8 unk_28[8];
} Elem_00207CE0;

typedef struct Obj_00207CE0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 count;
    /* 0x08 */ u32 unk_8;
} Obj_00207CE0;

typedef struct Obj_00522C60 {
    /* 0x00 */ Obj_002077F0 *unk_0;
    /* 0x04 */ s32 unk_4[3];
} Obj_00522C60;

extern char D_00501998[];

extern s32 D_00522C50[];

char *strcat(char *, const char *);

void func_002002E0();

u32 func_00206DC0();

s32 func_002084D0(Obj_002084D0 *arg0);

extern s32 D_00522C68[];

s32 func_00208740(s32 arg0, void *arg1, s32 arg2);

s32 func_002076B0(char *arg0)
{
    char *found = strstr(arg0, D_003D7BB0[0]);
    if (found != 0 && found == arg0) {
        return 1;
    }
    return 0;
}

char *func_00207700(char *dst)
{
    if (dst != 0) {
        strcpy(dst, D_003D7BB0[0]);
    }
    return D_003D7BB0[0];
}

int func_00207730(char *a, char *b)
{
    int len;

    len = strlen(b);
    if (len > 0x1F)
        b += len - 0x1F;
    return strcmp(a, b);
}

void func_00207790(char *dst, char *src)
{
    int len;

    len = strlen(src);
    if (len > 0x7F)
        src += len - 0x7F;
    strcpy(dst, src);
}

int func_002077F0(void)
{
    int i;
    int n;
    Obj_002077F0 *p;

    i = 0;
    n = D_00522C48[0];
    if (0 < n) {
        p = D_00522C60[0];
        do {
            if (p->unk_4 == 0)
                break;
            i++;
            p++;
        } while (i < n);
    }
    return i;
}

/* Searches each table entry's 0x30-byte records for the first one whose name compares equal to arg0 and whose word at +0x24 is set; the entry being searched is left in D_00522C58. */
Obj_00207830 *func_00207830(char *arg0)
{
    int i;
    int j;
    Obj_002077F0 *p;
    Sub_00207830 *sub;
    Obj_00207830 *e;

    for (i = 0; i < D_00522C48[0]; i++) {
        p = &D_00522C60[0][i];
        D_00522C58[0] = p;
        sub = (Sub_00207830 *)p->unk_4;
        if (sub != 0) {
            for (j = 0; j < sub->count; j++) {
                e = &sub->unk_8[j];
                if (func_00207730((char *)e, arg0) == 0 && e->unk_24 != 0)
                    return e;
            }
        }
    }
    return 0;
}

s32 func_00207940(char *arg0)
{
    Obj_00207830 *p;

    p = func_00207830(arg0);
    if (p != 0)
        return (p->unk_2C + 0x1F) & ~0x1F;
    return 0;
}

/* Reads the low four bits of entry arg0's word at +0x0 and acts on the entry's record block by them.
   Kind 15 turns the block's absolute pointers into offsets from the block, once;
   kinds 1, 3 and 4 pass the block to func_0020F230. */
void func_00207980(s32 arg0)
{
    Sub_00207830 *sub;
    s32 j;

    sub = (Sub_00207830 *)D_00522C60[0][arg0].unk_4;
    if (sub != 0) {
        switch (D_00522C60[0][arg0].unk_0 & 0xF) {
        case 0:
            break;
        case 1:
            func_0020F230(D_00522DB0, sub);
            break;
        case 2:
            break;
        case 3:
            func_0020F230(D_00522DB0, sub);
            break;
        case 4:
            func_0020F230(D_00522DB0, sub);
            break;
        case 15:
            if ((u32)sub->unk_8 >= (u32)sub) {
                for (j = 0; j < sub->count; j++)
                    sub->unk_8[j].unk_24 -= (s32)sub;
                sub->unk_8 = (Obj_00207830 *)((s32)sub->unk_8 - (s32)sub);
            }
            break;
        }
    }
    func_00207E60(&D_00522C60[0][arg0]);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002076B0", func_00207AC0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002076B0", func_00207B70);

s32 func_00207CD0(char *arg0, s32 arg1)
{
    return func_00207CE0(arg0, arg1);
}

s32 func_00207CE0(char *arg0, s32 arg1)
{
    char buf[256];
    u32 p;
    Obj_00207CE0 *hdr;
    s32 idx;
    s32 kind;
    s32 i;

    idx = func_002077F0();
    if (idx >= D_00522C48[0]) {
        *(long long *)1 = 0;
    }
    if (func_002076B0(arg0) != 0) {
        buf[0] = 0;
    } else {
        func_00207700(buf);
    }
    strcat(buf, arg0);
    func_002002E0(buf, buf, D_00501998);
    if ((p = (s32)func_00208200(buf)) != 0) {
        p = func_002084D0((void *)p);
        kind = 15;
    } else {
        p = func_00206DC0(buf, 2);
        kind = 1;
    }
    if (p == 0) {
        return 0;
    }
    hdr = (Obj_00207CE0 *)p;
    if (hdr->unk_8 < p) {
        hdr->unk_8 += p;
        for (i = 0; i < hdr->count; i++) {
            ((Elem_00207CE0 *)hdr->unk_8)[i].unk_24 += p;
        }
    }
    ((Obj_00522C60 *)D_00522C60)->unk_0[idx].unk_0 = kind;
    ((Obj_00522C60 *)D_00522C60)->unk_0[idx].unk_4 = p;
    func_00207790((char *)&((Obj_00522C60 *)D_00522C60)->unk_0[idx].unk_8, buf);
    D_00522C50[0]++;
    return idx + 1;
}

void func_00207E60(Obj_002077F0 *arg0)
{
    arg0->unk_0 = 0;
    arg0->unk_4 = 0;
    arg0->unk_8 = 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002076B0", func_00207E70);

void func_00207F00(s32 arg0)
{
    Sub_00208200 *node;

    if (arg0 != 0) {
        node = D_00522C98[0];
        while (node->unk_0 != (Obj_00208200 *)1) {
            node = node->next;
        }
    }
}

s32 func_00207F50(void)
{
    return D_00522C78[0] - D_00522C84[0];
}

s32 func_00207F70(void)
{
    return D_00522C78[0];
}

s16 *func_00207F80(void)
{
    return D_00522C80;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002076B0", func_00207F90);

s32 func_00208120(char *arg0, void *arg1, s32 arg2, s32 arg3)
{
    Obj_00208200 *p = func_00208200(arg0);
    if (p != 0) {
        func_00208700(arg1, p->unk_10 + arg2, arg3);
        return arg3;
    }
    return 0;
}

s32 func_00208180(char *arg0, void *arg1)
{
    Obj_00208200 *p = func_00208200(arg0);
    if (p != 0) {
        func_00208700(arg1, p->unk_10, p->unk_14);
        return p->unk_14;
    }
    return 0;
}

s32 func_002081D0(char *arg0)
{
    Obj_00208200 *p = func_00208200(arg0);
    if (p != 0)
        return p->unk_14;
    return 0;
}

Obj_00208200 *func_00208200(char *arg0)
{
    Sub_00208200 *node = D_00522C98[0];
    Obj_00208200 *p = node->unk_0;
    while (p != (Obj_00208200 *)1) {
        if (func_00208410(p->unk_1C, arg0) == 0)
            return p;
        node = node->next;
        p = node->unk_0;
    }
    return 0;
}

Obj_00208280 *func_00208280(s32 arg0, char *arg1)
{
    Obj_00208280 *p;

    D_00522C80[0]++;
    p = func_00177B00(D_00522C8C[0]);
    func_001795F0(p, p->unk_4, D_00522C90);
    func_00208470(p->unk_1C, arg1);
    p->unk_10 = arg0;
    return p;
}

Obj_00208280 *func_00208300(char *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    Obj_00208280 *p;
    s32 v;
    u32 w;

    arg2 = (arg2 + 0x1F) & ~0x1F;
    if (*D_00522C80 + 1 >= D_00522C82[0]) {
        return 0;
    }
    v = D_00522C84[0];
    if (v + arg2 >= ((u32 *)D_00522C78)[0]) {
        p = func_00208280(arg1, arg0);
        p->unk_14 = arg2;
        p->unk_0 = arg3 | 0x10000;
        p->unk_18 = 0;
        func_00207F00(1);
        return 0;
    }
    func_00208740(v, (void *)arg1, arg2);
    w = D_00522C84[0] + arg2;
    D_00522C84[0] = w;
    if (D_00522C68[0] < w) {
        D_00522C68[0] = w;
    }
    p = func_00208280(v, arg0);
    p->unk_14 = arg2;
    p->unk_0 = arg3;
    p->unk_18 = 0;
    return p;
}

int func_00208410(char *arg0, char *arg1)
{
    int len;

    len = strlen(arg1);
    if (len > 0x1F)
        arg1 += len - 0x1F;
    return strcmp(arg0, arg1);
}

void func_00208470(char *dst, char *src)
{
    int len;

    len = strlen(src);
    if (len > 0x1F)
        src += len - 0x1F;
    strcpy(dst, src);
}

s32 func_002084D0(Obj_002084D0 *arg0)
{
    return arg0->unk_10 + D_00522C70[0];
}

s32 func_002084F0(Obj_002084F0 *arg0)
{
    s32 *p;

    if (arg0 != 0) {
        D_00522C80[0] -= 1;
        p = arg0->unk_C;
        arg0->flags = 0;
        arg0->unk_1C = 0;
        arg0->unk_10 = 0;
        func_00179380(arg0->unk_4);
        func_00177580(D_00522C8C[0], (void **)arg0);
        return *p;
    }
    return 0;
}

s32 func_00208570(s32 arg0, s32 arg1)
{
    Sub_00208200 *node;
    Obj_002084F0 *obj;
    Sub_00208200 *next;
    s32 count;

    count = 0;
    if (D_00522C8C[0] == 0) {
        return 0;
    }
    for (node = D_00522C98[0]; node->unk_0 != (Obj_00208200 *)1; node = next) {
        next = node->next;
        obj = (Obj_002084F0 *)node->unk_0;
        if ((arg0 == 0 || (obj->flags & arg0)) && !(obj->flags & arg1)) {
            if ((obj->flags & 0x10000) && obj->unk_10 != 0) {
                func_0020F230(D_00522DB0, (void *)obj->unk_10);
            }
            func_002084F0(obj);
            count++;
        }
    }
    return count;
}

// clears the words at D_00522C84 and D_00522C88 and the halfwords at D_00522C80 and D_00522C82;
// a nonzero arg0 goes into D_00522C82, and func_0020EC40's result for it into D_00522C8C;
// both paths then call func_00178060 on D_00522C90
void func_00208660(s32 arg0)
{
    if (arg0 != 0) {
        D_00522C88[0] = 0;
        D_00522C84[0] = 0;
        D_00522C80[0] = 0;
        D_00522C82[0] = arg0;
        D_00522C8C[0] = func_0020EC40(D_00522C82[0], 0x3C);
        func_00178060(D_00522C90);
        return;
    }
    D_00522C88[0] = 0;
    D_00522C84[0] = 0;
    D_00522C80[0] = 0;
    D_00522C82[0] = 0;
    D_00522C8C[0] = 0;
    func_00178060(D_00522C90);
}

s32 func_00208700(void *arg0, s32 arg1, s32 arg2)
{
    memcpy(arg0, (void *)(D_00522C70[0] + arg1), arg2);
    return arg2;
}

s32 func_00208740(s32 arg0, void *arg1, s32 arg2)
{
    memcpy((void *)(D_00522C70[0] + arg0), arg1, arg2);
    return arg2;
}
