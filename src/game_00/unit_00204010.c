#include "common.h"
#include "libc.h"
#include "game_00/unit_001FE660.h"

void *func_00204740(void *arg0, s32 arg1, s32 arg2);

extern s32 D_003D7B18[];

extern s32 D_00522B08;

extern s32 *D_00522B0C;

extern s32 D_00520060[];

extern s32 D_00520064[];

extern s32 D_00520070;

extern s32 D_00520074;

extern s32 D_00520078;

extern s32 D_0052007C;

extern f32 D_003D7AD0;

extern f32 D_003D7AD4;

extern f32 D_003D7AD8;

extern f32 D_003D7ADC;

extern f32 D_003D7AE0;

extern f32 D_003D7AE4;

extern f32 D_003D7AE8;

extern f32 D_003D7AF0;

extern f32 D_003D7AF4;

extern f32 D_003D7AF8;

extern f32 D_003D7B00;

extern f32 D_003D7B04;

extern f32 D_003D7B08;


void func_00178060(s32 *arg0);

s32 func_002B5D58(s32 arg0);

void func_002B5EE0(s32 arg0, f32 *arg1);

s32 func_002C1CE0(f32 *arg0);

void func_002E6460(s32 arg0, f32 *arg1, s32 arg2);

void func_002E64E0(s32 arg0, f32 *arg1, s32 arg2, f32 arg3);

void func_002E66E0(s32 arg0);

void func_002E6C50(s32 arg0);

s32 func_002E6CC0(void);

void func_002EDCA8(s32 arg0, s32 arg1);

extern s32 D_00522B10;

extern s32 D_00522B14;

void func_002B5E40();

void func_002E6D18();

void func_002C1A78();

typedef struct Obj_00204740 {
    u8 pad_0[0x38];
    void *unk_38;
} Obj_00204740;

void func_002ED940(void *arg0);

typedef struct Obj_002043E0 {
    const char *unk_0;
    f32 unk_4;
} Obj_002043E0;

void func_002ED960(void *arg0, void *(*arg1)(), void *arg2);

void *func_00204420();

typedef struct Obj_00204800 {
    /* 0x000 */ u8 pad_0[0x188];
    /* 0x188 */ void *unk_188;
    /* 0x18C */ void *unk_18C;
} Obj_00204800;

/* four bytes written one at a time and passed on as one word */
typedef union Obj4 {
    u8 b0[4];
    s32 w0;
} Obj4;

void func_002A71D8(void *arg0, s32 arg1);

typedef struct Obj_00204860 {
    u8 unk_0[0x18];
    void *unk_18;
} Obj_00204860;

extern void *D_00522AE0;

extern void *D_00522AF0;

void *func_002A9D50(void *);

void *func_002A91D0(void *arg0);

void func_002A91E0(void *arg0, void *arg1);

typedef struct Obj_00204420 {
    u8 unk_0[0x10];
    char unk_10[1]; /* the length is not known */
} Obj_00204420;

extern s32 D_00522AD8;

int strcmp(const char *, const char *);

void func_002044A0(char *arg0);

void func_00302020(Obj_00204420 *arg0, f32 arg1);

typedef struct Obj_00204650 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0x34];
    /* 0x38 */ void *unk_38;
} Obj_00204650;

extern char D_00501940[];

s32 func_001FFDC0(char *);

void func_002002E0(char *dst, char *src, char *ext);

void *func_002004B0(char *arg0);

void *func_00200580(char *arg0);

s32 func_00204270(char *arg0);

void *func_002ED4C0(void);

extern void *D_00522AF4;

extern void *D_00522AF8;

extern void *D_00522AFC;

extern void *D_00522B00;

extern void *D_00522B04;

extern s32 D_00522DB0[];

void func_00200BB0(void *, s32, s32);

void func_0020F230(s32 *, void *);

void func_002A7038(void *);

void func_002A7C48(void *);

void func_00204A10(void);

extern s32 (*D_0052C22C)(char *);

extern char *(*D_0052C20C)(char *, char *);

char *strcat(char *, const char *);

extern int sprintf(char *, const char *, ...);

s32 func_002E9358(char *);

// releases the handles func_00204090 sets up; the last one only while flag 0x800 is set
void func_00204010(void)
{
    if (D_00520074 != 0) {
        if (D_00520078 != 0) {
            func_002E6D18(D_00520078);
        }
        func_002B5E40(D_00520074);
    }
    if (D_0052007C != 0 && (D_00520060[0] & 0x800)) {
        func_002C1A78(D_0052007C);
        D_0052007C = 0;
    }
}

// clears the 0x24-byte block at D_00520060, sets up its handles, then sets flag 0x800
void func_00204090(void)
{
    f32 extent[6];
    f32 init[4];
    f32 vecA[3];
    f32 vecB[3];
    f32 vecC[3];

    memset(D_00520060, 0, 0x24);
    func_00178060(D_00520064);
    D_00520070 = 0;
    D_00520060[0] = 0;
    D_00520074 = func_002B5D58(1);
    if (D_00520074 != 0) {
        init[0] = D_003D7AD0;
        init[1] = D_003D7AD4;
        init[2] = D_003D7AD8;
        init[3] = D_003D7ADC;
        vecA[0] = D_003D7AE0;
        vecA[1] = D_003D7AE4;
        vecA[2] = D_003D7AE8;
        vecB[0] = D_003D7AF0;
        vecB[1] = D_003D7AF4;
        vecB[2] = D_003D7AF8;
        vecC[0] = D_003D7B00;
        vecC[1] = D_003D7B04;
        vecC[2] = D_003D7B08;
        D_00520078 = func_002E6CC0();
        func_002E66E0(D_00520078);
        func_002E6460(D_00520078, vecA, 0);
        func_002E64E0(D_00520078, vecB, 2, 90.0f);
        func_002E64E0(D_00520078, vecC, 2, 90.0f);
        func_002E6C50(D_00520078);
        func_002EDCA8(D_00520074, D_00520078);
        func_002B5EE0(D_00520074, init);
    }
    D_00520060[0] |= 0x800;
    extent[5] = -150.0f;
    extent[4] = -150.0f;
    extent[3] = -150.0f;
    extent[2] = 150.0f;
    extent[1] = 150.0f;
    extent[0] = 150.0f;
    D_0052007C = func_002C1CE0(extent);
}

// sets the list of folders that textures are read from to the ones of arg0, a folder below data/: the folder itself, named by
// arg0 up to its first '.' or '_', the folder of the file arg0 and textures/
s32 func_00204270(char *arg0)
{
    char path[0x400];
    char dir[0x400];
    char mask[0x10];
    s32 length;
    s32 i;

    strcpy(path, "data/");
    strcat(path, arg0);
    {
        s32 (**const size)(char *) = &D_0052C22C;

        length = (*size)(path);
        for (i = 0; i <= length; i++) {
            if (path[i] == '.' || path[i] == '_' || path[i] == 0) {
                path[i] = '/';
                path[i + 1] = ';';
                path[i + 2] = 0;
                break;
            }
        }
        strcpy(dir, "data/");
        strcat(dir, arg0);
        for (i = (*size)(dir) - 1; i >= 0; i--) {
            if (dir[i] == '/') {
                dir[i + 1] = 0;
                break;
            }
        }
        if (i > 0) {
            D_0052C20C(path, dir);
        }
        sprintf(mask, "textures%c", '/');
        D_0052C20C(path, mask);
        func_002E9358(path);
    }
    return 1;
}

// passes the string arg1 and the float arg2 as one record to func_00204420, which func_002ED960
// calls on arg0; func_00204420 compares the string with strcmp and uses the float where it is equal
s32 func_002043E0(void *arg0, char *arg1, f32 arg2)
{
    Obj_002043E0 args;

    if (arg0 == 0) {
        return 0;
    }
    args.unk_0 = arg1;
    args.unk_4 = arg2;
    func_002ED960(arg0, func_00204420, &args);
    return 0;
}

// Passes the string at +0x10 of arg0 to func_002044A0. When D_00522AD8 is set and that string equals
// the one in arg1, calls func_00302020 on arg0 with the float in arg1
void *func_00204420(Obj_00204420 *arg0, void *arg1)
{
    char *name = arg0->unk_10;
    Obj_002043E0 *args = arg1;

    func_002044A0(name);
    if (D_00522AD8 != 0) {
        if (strcmp(args->unk_0, name) == 0) {
            func_00302020(arg0, args->unk_4);
        }
    }
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00204010", func_002044A0);

// returns the texture dictionary for the file arg0, a new one that func_00204270 fills or the one that is loaded already,
// and adds one to its count of users; bit 0x100000 of flags asks for a new one
void *func_00204650(char *arg0, s32 flags)
{
    char path[0x100];
    Obj_00204650 *res;
    void *dict;

    flags |= 4;
    func_002002E0(path, arg0, D_00501940);
    if (!(flags & 0x100000)) {
        if ((res = func_002004B0(path))) {
            func_002ED940(res->unk_38);
            return res->unk_38;
        }
    }
    if (!(flags & 0x20F7FFF)) {
        flags |= func_001FFDC0(arg0);
    }
    dict = func_002ED4C0();
    func_00204270(arg0);
    res = func_00200580(path);
    res->unk_38 = dict;
    res->unk_0 = flags;
    if (res->unk_38 != 0) {
        func_002ED940(res->unk_38);
    }
    return res->unk_38;
}

void *func_00204730(void *arg0, s32 arg1)
{
    return func_00204740(arg0, arg1, 1);
}

// looks the object up with bit 2 added to the flags; arg2 selects the result:
// 0 returns the object's unk_38, 1 the object itself
void *func_00204740(void *arg0, s32 arg1, s32 arg2)
{
    Obj_00204740 *obj;
    void *result = 0;

    obj = func_001FF000(arg0, arg1 | 4);
    if (obj == 0) {
        return 0;
    }
    if (obj->unk_38 != 0) {
        func_002ED940(obj->unk_38);
    }
    switch (arg2) {
    case 0:
        result = obj->unk_38;
        break;
    case 1:
        result = obj;
        break;
    }
    return result;
}

void *func_002047D0(void *arg0, s32 arg1)
{
    return func_00204740(arg0, arg1, 0);
}

int func_002047E0(void *arg0)
{
    return 0;
}

s32 *func_002047F0(void)
{
    return D_003D7B18;
}

void func_00204800(Obj_00204800 *arg0, u32 arg1)
{
    Obj4 bytes;

    bytes.b0[0] = arg1;
    bytes.b0[1] = arg1 >> 8;
    bytes.b0[2] = arg1 >> 16;
    bytes.b0[3] = arg1 >> 24;
    if (arg0->unk_188 != 0) {
        func_002A71D8(arg0->unk_188, bytes.w0);
    }
    if (arg0->unk_18C != 0) {
        func_002A71D8(arg0->unk_18C, bytes.w0);
    }
}

// With arg1 clear, keeps the object's current value in D_00522AE0 and gives the object D_00522AF0.
// With arg1 set, gives the object the kept value back
void func_00204860(Obj_00204860 *arg0, s32 arg1)
{
    void *obj;

    if (arg0->unk_18 == 0) {
        return;
    }
    obj = func_002A9D50(arg0->unk_18);
    if (obj == 0) {
        return;
    }
    if (arg1 != 0) {
        if (D_00522AE0 != 0) {
            func_002A91E0(obj, D_00522AE0);
        }
        D_00522AE0 = 0;
    } else {
        D_00522AE0 = func_002A91D0(obj);
        func_002A91E0(obj, D_00522AF0);
    }
}

// undoes func_00204090: frees the font, its four textures' state and the buffer at D_00522B0C
void func_00204900(void)
{
    func_00204A10();
    if (D_00522B04 != 0) {
        func_00200BB0(D_00522B04, 4, -1);
        D_00522B04 = 0;
    }
    if (D_00522AF8 != 0) {
        func_002A7C48(D_00522AF8);
        D_00522AF8 = 0;
    }
    if (D_00522AF0 != 0) {
        func_002A7038(D_00522AF0);
        D_00522AF0 = 0;
    }
    if (D_00522AF4 != 0) {
        func_002A7038(D_00522AF4);
        D_00522AF4 = 0;
    }
    if (D_00522AFC != 0) {
        func_002A7038(D_00522AFC);
        D_00522AFC = 0;
    }
    if (D_00522B00 != 0) {
        func_002A7038(D_00522B00);
        D_00522B00 = 0;
    }
    D_00522B08 = 0;
    if (D_00522B0C != 0) {
        func_0020F230(D_00522DB0, D_00522B0C);
        D_00522B0C = 0;
    }
}

void func_00204A10(void)
{
    if (D_00522B10 == 0) {
        return;
    }
    func_002EDCA8(D_00522B10, 0);
    func_002E6D18(D_00522B14);
    func_002B5E40(D_00522B10);
    D_00522B10 = 0;
    D_00522B14 = 0;
}

void func_00204A70(s32 arg0)
{
}

s32 func_00204A80(s32 idx)
{
    s32 *tbl = D_00522B0C;
    s32 r;

    if (idx > 0 && idx < D_00522B08) {
        r = tbl[idx];
    } else {
        r = tbl[2];
    }
    return r;
}
