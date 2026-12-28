#include "common.h"
#include "libc.h"
#include "game_00/unit_0021A0D0.h"

typedef struct Unk_0021A870 {
    /* 0x00 */ u16 unk_0;
    /* 0x02 */ u16 count;
    /* 0x04 */ int unk_4;
    /* 0x08 */ int unk_8;
} Unk_0021A870;

typedef struct Elem_0021CA90 {
    /* 0x00 */ u8 pad_0[0xC];
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
} Elem_0021CA90;

typedef struct Elem_0021BFD0 {
    /* 0x00 */ Elem_0021CA90 *unk_0;
    u8 pad_4[0xC];
    char unk_10[1];
} Elem_0021BFD0;

typedef struct Sub_0021BFD0 {
    Elem_0021BFD0 *unk_0;
} Sub_0021BFD0;

typedef struct Obj_0021B140 {
    u8 pad_0[0x4];
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    u8 pad_C[0x64];
    /* 0x70 */ f32 unk_70;
    u8 pad_74[0x28];
    /* 0x9C */ f32 unk_9C;
    u8 pad_A0[0x54];
    /* 0xF4 */ f32 unk_F4;
    u8 pad_F8[0x1C];
    /* 0x114 */ f32 unk_114;
    u8 pad_118[0x5C];
    /* 0x174 */ f32 unk_174;
} Obj_0021B140;

typedef struct Obj96 {
    /* 0x00 */ f32 unk_0[4][4];
    /* 0x40 */ Sub_0021BFD0 *unk_40;
    /* 0x44 */ f32 unk_44;
    /* 0x48 */ f32 unk_48;
    /* 0x4C */ s32 flags;
    /* 0x50 */ s32 unk_50;
    /* 0x54 */ Obj_0021B140 *unk_54;
    u8 pad_58[8];
} Obj96;

typedef struct Obj_0021BFD0 {
    u8 pad_0[0x1690];
    Obj96 *unk_1690;
    /* 0x1694 */ s32 count;
} Obj_0021BFD0;

int strcmp(const char *, const char *);

typedef struct Sub_0021AF20 {
    u8 pad_0[0x38];
    /* 0x38 */ s32 unk_38;
} Sub_0021AF20;

typedef struct Elem_0021AF20 {
    u8 pad_0[0xC];
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 flags;
    /* 0x14 */ s32 unk_14;
} Elem_0021AF20;

typedef struct Obj12 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
} Obj12;

typedef struct Obj_0021AF20 {
    u8 pad_0[0x10];
    /* 0x0010 */ Sub_0021AF20 *unk_10;
    u8 pad_14[0x1788];
    /* 0x179C */ Obj12 unk_179C;
    /* 0x17A8 */ Obj12 unk_17A8;
    /* 0x17B4 */ Elem_0021AF20 *unk_17B4;
    /* 0x17B8 */ s32 counter_17B8;
    /* 0x17BC */ s32 counter_17BC;
} Obj_0021AF20;

typedef struct Obj8 {
    /* 0x00 */ Obj_0021AF20 *unk_0;
    /* 0x04 */ s32 unk_4;
} Obj8;

extern s32 D_00522DB0[];


void func_00178060(Obj12 *arg0);

void func_001795F0(Elem_0021AF20 *arg0, Elem_0021AF20 *arg1, Obj12 *arg2);

void *func_0020F180(s32 *arg0, s32 arg1);

#include "game_00/func_002B1E28.h"

s32 func_002B2760(s32 arg0);

extern Unk_0021A870 D_00525960[256];

void func_00200BB0();

void func_0020F230();

typedef struct Obj_0021C4F0 {
    u8 pad_0[0x169C];
    s32 unk_169C[0x40];
} Obj_0021C4F0;

s32 func_0021A640(s32 arg0, s32 arg1, void *arg2, s32 arg3);

typedef struct Obj_0021A4B0 {
    /* 0x00 */ u8 pad_0[0xC];
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
} Obj_0021A4B0;

typedef struct Sub_0021A4B0 {
    /* 0x00 */ Obj_0021A4B0 *unk_0;
    /* 0x04 */ u8 pad_4[0xC];
    /* 0x10 */ s32 unk_10;
} Sub_0021A4B0;

typedef struct Elem_0021A4B0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ Obj_0021A4B0 *unk_4;
    /* 0x08 */ Sub_0021A4B0 *unk_8;
    /* 0x0C */ u8 pad_C[4];
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ u8 pad_18[8];
    /* 0x20 */ s32 *unk_20;
} Elem_0021A4B0;

s32 func_002ED838(s32, s32);

#include "game_00/obj_0021A3F0.h"

extern f32 D_003DF5A8;

extern f32 D_003DF5AC;

extern f32 D_003DF5B0;

#include "game_00/obj_005231C0.h"


void func_0021BF20(Obj96 *arg0);

Elem_0021BFD0 *func_0026A590(Sub_0021BFD0 *arg0);

void func_0026A3D8(Sub_0021BFD0 *arg0, s32 arg1);

void func_002B6D08(Sub_0021BFD0 *arg0, s32 arg1);

void *func_0020BF30(f32 (*arg0)[4], f32 *arg1, s32 arg2);

void *func_0020C750(f32 (*arg0)[4], f32 *arg1, s32 arg2, f32 arg3);

void func_0020D0C0(f32 (*)[4]);

char *strstr(const char *, const char *);

extern char D_00501E08[];

extern char D_00501E38[];

s32 func_0026A1E8(Sub_0021BFD0 *arg0);

Elem_0021BFD0 *func_0026A810(Sub_0021BFD0 *arg0);

void func_0021A140(s32 arg0);

void func_002112A0(s32, s32);

void * func_00211490(s32, s32 (*)(), s32);

s32 func_0021BA90();

void func_0021C530(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * func_00211510(s32, s32 (*)(), s32);

void * func_002047D0(void *, s32);

typedef struct Obj_0021A720 {
    /* 0x00 */ void *unk_0;
    /* 0x04 */ s32 unk_4;
} Obj_0021A720;

typedef struct Node_0021A7B0 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
} Node_0021A7B0;

typedef struct Obj_0021A7B0 {
    /* 0x00 */ struct Node_0021A7B0 *unk_0;
    /* 0x04 */ u8 unk_4[0xC];
    /* 0x10 */ u8 unk_10[4];
} Obj_0021A7B0;

typedef struct Elem_0021A7B0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ struct Node_0021A7B0 *unk_4;
    /* 0x08 */ struct Obj_0021A7B0 *unk_8;
    /* 0x0C */ u8 unk_C[4];
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ f32 unk_1C;
    /* 0x20 */ s32 unk_20;
} Elem_0021A7B0;

typedef struct Sub_0021A7B0 {
    /* 0x00 */ struct Elem_0021A7B0 *unk_0;
    /* 0x04 */ s32 counter;
} Sub_0021A7B0;

s32 func_0021A7B0(Obj_0021A7B0 *arg0, Sub_0021A7B0 *arg1);

void func_002ED960(void *arg0, s32 (*arg1)(), void *arg2);

s32 func_0021A840(s32 arg0, s32 *arg1);

typedef struct Elem_0021BC90 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ u8 unk_10[4];
} Elem_0021BC90;

typedef struct Obj_0021BC90 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_0021BC90 *unk_4;
} Obj_0021BC90;

typedef struct Sub_0021BC90 {
    /* 0x000 */ u8 unk_0[0x334];
    /* 0x334 */ struct Obj_0021BC90 *unk_334;
} Sub_0021BC90;

void *func_0020CEB0(void *);

void func_0020D070(void *);

void func_001F9060(void *, void *);

void *func_0020CEA0(void *);

void func_0015D130(void *, void *);

void *func_0020CE90(void *);

extern Sub_0021BC90 *D_0051E444;

typedef struct Elem_0021C190 {
    /* 0x00 */ u8 unk_0[0x40];
    /* 0x40 */ void *unk_40;
    /* 0x44 */ u8 unk_44[0x10];
    /* 0x54 */ s32 unk_54;
    /* 0x58 */ u8 unk_58[8];
} Elem_0021C190;

typedef struct Obj_0021C190 {
    /* 0x0000 */ u8 unk_0[0x1690];
    /* 0x1690 */ struct Elem_0021C190 *unk_1690;
    /* 0x1694 */ s32 count;
} Obj_0021C190;

typedef struct Node_0021C190 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ u8 unk_10[4];
} Node_0021C190;

typedef struct Sub_0021C190 {
    /* 0x00 */ struct Node_0021C190 *unk_0;
} Sub_0021C190;

typedef struct Elem_0021C0E0 {
    /* 0x00 */ u8 unk_0[0x40];
    /* 0x40 */ void *unk_40;
    /* 0x44 */ u8 unk_44[0xC];
    /* 0x50 */ s32 unk_50;
    /* 0x54 */ u8 unk_54[0xC];
} Elem_0021C0E0;

typedef struct Obj_0021C0E0 {
    /* 0x0000 */ u8 unk_0[0x1690];
    /* 0x1690 */ struct Elem_0021C0E0 *unk_1690;
    /* 0x1694 */ s32 count;
} Obj_0021C0E0;

typedef struct Node_0021C0E0 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ u8 unk_10[4];
} Node_0021C0E0;

typedef struct Sub_0021C0E0 {
    /* 0x00 */ struct Node_0021C0E0 *unk_0;
} Sub_0021C0E0;

typedef struct Node_0021C920 {
    /* 0x00 */ u8 unk_0[0x40];
    /* 0x40 */ void *unk_40;
    /* 0x44 */ f32 unk_44;
    /* 0x48 */ f32 unk_48;
    /* 0x4C */ s32 unk_4C;
    /* 0x50 */ s32 unk_50;
    /* 0x54 */ s32 unk_54;
    /* 0x58 */ u8 unk_58[8];
} Node_0021C920;

typedef struct Obj_0021C920 {
    /* 0x00 */ struct Node_0021C920 *unk_0;
    /* 0x04 */ s32 counter;
} Obj_0021C920;

typedef struct Elem_0021C920 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
} Elem_0021C920;

typedef struct Sub_0021C920 {
    /* 0x00 */ struct Elem_0021C920 *unk_0;
} Sub_0021C920;

void func_0026A8C0(void *, f32 *, f32 *);

typedef struct Elem_0021C240
{
  u8 unk_0[0x40];
  void *unk_40;
  u8 unk_44[0x10];
  s32 unk_54;
  u8 unk_58[8];
} Elem_0021C240;

typedef struct Obj_0021C240
{
  u8 unk_0[0x10];
  void *unk_10;
  u8 unk_14[0x167C];
  Elem_0021C240 *unk_1690;
  /* 0x1694 */ s32 count;
} Obj_0021C240;

typedef struct Item_0021C240
{
  u8 unk_0[0x10];
  u8 unk_10[4];
} Item_0021C240;

typedef struct Sub_0021C240
{
  struct Item_0021C240 *unk_0;
} Sub_0021C240;

typedef struct Node_0021C240
{
  u8 unk_0[0x20];
  Sub_0021C240 **unk_20;
  /* 0x24 */ s32 count;
} Node_0021C240;

typedef struct Entry_0021C240
{
  u8 unk_0[0x18];
  struct Node_0021C240 *unk_18;
} Entry_0021C240;

typedef struct Rec_0021C240
{
  u8 unk_0[0xE0];
  struct Entry_0021C240 *unk_E0;
} Rec_0021C240;

void *func_0016D020(void *, s32);

typedef struct Sub_0021CA90 {
    /* 0x00 */ u8 pad_0[0x20];
    /* 0x20 */ Sub_0021BFD0 **unk_20;
    /* 0x24 */ s32 count;
} Sub_0021CA90;

typedef struct Obj_0021CA90 {
    /* 0x00 */ u8 pad_0[0x18];
    /* 0x18 */ Sub_0021CA90 *unk_18;
} Obj_0021CA90;

typedef struct Unk_0021CA90 {
    /* 0x00 */ Obj96 *unk_0;
    /* 0x04 */ s32 counter;
} Unk_0021CA90;

extern char D_00501E40[];

typedef struct Sub_0021A0D0 {
    u8 unk_0[0x3C];
} Sub_0021A0D0;

typedef struct Elem_0021A0D0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ Sub_0021A0D0 *unk_4;
} Elem_0021A0D0;

typedef struct Obj_0021A0D0 {
    /* 0x00 */ s32 count;
    u8 pad_4[0x18];
    /* 0x1C */ Elem_0021A0D0 *unk_1C;
} Obj_0021A0D0;

void func_002AD090(void *);

void func_002AD988(void *, f32);

void func_002ADA68(void *, f32);

typedef struct Elem_0021C530 {
    /* 0x00 */ u8 unk_0[0x60];
} Elem_0021C530;

typedef struct Unk_0021C530 {
    /* 0x00 */ Elem_0021C530 *unk_0;
    /* 0x04 */ s32 unk_4;
} Unk_0021C530;

typedef struct Node_0021C530 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 unk_4;
} Node_0021C530;

typedef struct Entry_0021C530 {
    /* 0x00 */ u8 unk_0[0x50];
    /* 0x50 */ Node_0021C530 *unk_50;
} Entry_0021C530;

typedef struct Rec_0021C530 {
    /* 0x00 */ u8 unk_0[0x14];
    /* 0x14 */ s32 unk_14;
} Rec_0021C530;

typedef struct Sub_0021C530 {
    /* 0x00 */ u8 unk_0[0x38];
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ Rec_0021C530 *unk_3C;
} Sub_0021C530;

typedef struct Obj_0021C530 {
    /* 0x0000 */ s32 unk_0;
    /* 0x0004 */ s32 unk_4;
    /* 0x0008 */ u8 unk_8[4];
    /* 0x000C */ s32 unk_C;
    /* 0x0010 */ Sub_0021C530 *unk_10;
    /* 0x0014 */ u8 unk_14[0xC];
    /* 0x0020 */ u8 unk_20[8];
    /* 0x0028 */ s32 unk_28;
    /* 0x002C */ u8 unk_2C[0x6C];
    /* 0x0098 */ Entry_0021C530 *unk_98;
    /* 0x009C */ u8 unk_9C[0x15E8];
    /* 0x1684 */ s32 *unk_1684;
    /* 0x1688 */ s32 unk_1688;
    /* 0x168C */ s32 unk_168C;
    /* 0x1690 */ Elem_0021C530 *unk_1690;
    /* 0x1694 */ s32 unk_1694;
    /* 0x1698 */ s32 unk_1698;
    /* 0x169C */ s32 unk_169C[0x40];
    /* 0x179C */ u8 unk_179C[0x24];
} Obj_0021C530;

void func_001FE2F0(void *, Sub_0021C530 *, s32, s32);

void func_0021CD10();

void func_002C2978(Rec_0021C530 *, void (*)(), void *);

Sub_0021BFD0 *func_0021C920(Sub_0021BFD0 *arg0, Obj_0021C920 *arg1);

Obj_0021CA90 *func_0021CA90(Obj_0021CA90 *arg0, Unk_0021CA90 *arg1);

extern s32 D_00525128;

extern Obj_0021A3F0 *D_00525130;

extern s32 D_00525140;

extern void (*D_0052C158)(s32, s32);

s32 func_00302240(void);

#define IS_DIGIT(c) ((c) >= '0' && (c) <= '9')

typedef struct Obj_0021A890 {
    /* 0x00 */ u8 unk_0[2];
    /* 0x02 */ u8 unk_2;
    /* 0x03 */ u8 unk_3[0x15];
    /* 0x18 */ s32 unk_18;
} Obj_0021A890;

s32 func_002AB3B0(s32, s32);

s32 func_002AB3E0(s32);

s32 func_002ABC60(s32);

s8 *func_002ABCA0(s32, s32);

int sscanf();

Obj_0021A890 *func_0021A890(Obj_0021A890 *arg0, Obj8 *arg1);

// Points unk_1C at the entries that follow the header, then points each entry at its
// run of records; the first run starts after the last entry.
Obj_0021A0D0 *func_0021A0D0(void *arg0)
{
    Obj_0021A0D0 *obj;
    Elem_0021A0D0 *elems;
    s32 i;

    elems = (Elem_0021A0D0 *)((Obj_0021A0D0 *)arg0 + 1);
    obj = arg0;
    obj->unk_1C = elems;
    arg0 = elems + obj->count;
    for (i = 0; i < obj->count; i++) {
        obj->unk_1C[i].unk_4 = arg0;
        arg0 = (Sub_0021A0D0 *)arg0 + obj->unk_1C[i].unk_0;
    }
    return obj;
}

void func_0021A140(s32 arg0)
{
    if (D_00525960[arg0].unk_4 == 0) {
        return;
    }
    func_0020F230(D_00522DB0, D_00525960[arg0].unk_4);
    D_00525960[arg0].unk_4 = 0;
    D_00525960[arg0].count = 0;
}

void func_0021A1B0(s32 arg0)
{
    s32 i;
    Unk_0021A870 *e;

    for (i = 0, e = D_00525960; i < 0x100; i++, e++) {
        if (arg0 == e->unk_0 && e->unk_4 != 0) {
            func_0021A140(i);
            return;
        }
    }
}

void func_0021A870(Unk_0021A870 *arg0);

void func_0021A210(s32 arg0)
{
    if (D_00525960[arg0].unk_4 == 0)
        return;
    func_0020F230(D_00522DB0, D_00525960[arg0].unk_4);
    func_00200BB0(D_00525960[arg0].unk_8, 4, -1);
    func_0021A870(&D_00525960[arg0]);
}

void func_0021A290(s32 arg0)
{
    s32 i;
    Unk_0021A870 *e;

    for (i = 0, e = D_00525960; i < 0x100; i++, e++) {
        if (arg0 == e->unk_0 && e->unk_4 != 0) {
            func_0021A210(i);
            return;
        }
    }
}

// makes arg0 the current texture and hands its raster to D_0052C158: -1 is none, -2 the raster func_00302240 returns, any
// other number is looked up with func_0021A3F0. Nothing happens when arg0 is the current one already
void func_0021A2F0(s32 arg0)
{
    Obj_0021A3F0 *texture;

    if (D_00525128 != 0 && arg0 == D_00525140) {
        return;
    }
    D_00525128 = 1;
    if (arg0 == -1) {
        texture = 0;
        D_0052C158(1, 0);
    } else if (arg0 == -2) {
        texture = 0;
        D_0052C158(1, func_00302240());
    } else {
        texture = func_0021A3F0(arg0);
        if (texture != 0) {
            D_0052C158(1, texture->unk_4);
        } else {
            D_0052C158(1, 0);
        }
    }
    D_00525140 = arg0;
    D_00525130 = texture;
}

// arg0 holds a slot's key in its high half and an index in its low half. Returns the 0x24-byte
// element at that index of the slot's array, or 0.
Obj_0021A3F0 *func_0021A3F0(s32 arg0)
{
    s32 index;
    s32 i;

    if (arg0 == -1 || arg0 == -2) {
        return 0;
    }
    index = arg0 & 0xFFFF;
    for (i = 0; i < 0x100; i++) {
        if (((arg0 >> 16) & 0xFFFF) == D_00525960[i].unk_0 && D_00525960[i].unk_4 != 0) {
            break;
        }
    }
    if (i == 0x100) {
        return 0;
    }
    if (index >= D_00525960[i].count) {
        return 0;
    }
    return &((Obj_0021A3F0 *)D_00525960[i].unk_4)[index];
}

void func_0021A4B0(s32 arg0, s32 arg1, s32 arg2)
{
    Unk_0021A870 *e;
    Sub_0021A4B0 *r;
    Elem_0021A4B0 *elem;
    s32 i;

    for (i = 0, e = D_00525960; i < 0x100; i++, e++) {
        if (arg0 == e->unk_0 && e->unk_4 != 0) {
            break;
        }
    }
    if (i == 0x100) {
        return;
    }
    r = (Sub_0021A4B0 *)func_002ED838(D_00525960[i].unk_8, arg2);
    if (r == 0) {
        *(long long *)1 = 0;
    }
    if (D_00525960[i].count <= arg1) {
        *(long long *)1 = 0;
    }
    elem = &((Elem_0021A4B0 *)D_00525960[i].unk_4)[arg1];
    elem->unk_0 = 0;
    elem->unk_8 = r;
    elem->unk_4 = r->unk_0;
    elem->unk_10 = elem->unk_4->unk_C;
    elem->unk_14 = elem->unk_4->unk_10;
    elem->unk_20 = &r->unk_10;
}

void func_0021A5D0(s32 arg0, s32 arg1, s32 arg2)
{
    func_0021A640(arg0, arg2, func_0020F180(D_00522DB0, arg1 * 0x24), arg1);
}

// Fills the first free slot of D_00525960. Returns its index, -1 when arg2 is null or arg0 has a
// slot already, and 0 when all 256 are taken.
s32 func_0021A640(s32 arg0, s32 arg1, void *arg2, s32 arg3)
{
    s32 i;

    if (arg2 == 0) {
        return -1;
    }
    for (i = 0; i < 0x100; i++) {
        if (D_00525960[i].unk_4 != 0 && arg0 == D_00525960[i].unk_0) {
            return -1;
        }
    }
    for (i = 0; i < 0x100; i++) {
        if (D_00525960[i].unk_4 == 0) {
            break;
        }
    }
    if (i == 0x100) {
        return 0;
    }
    D_00525960[i].unk_4 = (int)arg2;
    D_00525960[i].unk_0 = arg0;
    D_00525960[i].count = arg3;
    D_00525960[i].unk_8 = arg1;
    return i;
}

// Finds an object, then calls func_002ED960 twice on it. The first pass adds one to count
// for each call of func_0021A840, and the function takes count * 0x24 bytes from D_00522DB0.
// The second pass, probably the fill, hands arg2 to func_0021A7B0.
void *func_0021A720(void *arg0, s32 arg1, Obj_0021A720 *arg2)
{
    void *obj;
    s32 count;

    obj = func_002047D0(arg0, arg1);
    if (obj == 0)
        return 0;
    count = 0;
    func_002ED960(obj, func_0021A840, &count);
    arg2->unk_0 = func_0020F180(D_00522DB0, count * 0x24);
    arg2->unk_4 = 0;
    func_002ED960(obj, func_0021A7B0, arg2);
    return obj;
}

s32 func_0021A7B0(Obj_0021A7B0 *arg0, Sub_0021A7B0 *arg1)
{
    Elem_0021A7B0 *p;

    p = &arg1->unk_0[arg1->counter];
    p->unk_0 = 0;
    p->unk_8 = arg0;
    p->unk_4 = arg0->unk_0;
    p->unk_10 = p->unk_4->unk_C;
    p->unk_14 = p->unk_4->unk_10;
    p->unk_18 = p->unk_10 / 2.0f;
    p->unk_1C = p->unk_14 / 2.0f;
    p->unk_20 = (s32)arg0->unk_10;
    arg1->counter++;
    return (s32)arg0;
}

s32 func_0021A840(s32 arg0, s32 *arg1)
{
    *arg1 += 1;
    return arg0;
}

void func_0021A860(Unk_0021A860 *arg0)
{
    arg0->unk_0 = 0;
    arg0->unk_4 = 0;
}

void func_0021A870(Unk_0021A870 *arg0)
{
    arg0->unk_0 = 0;
    arg0->count = 0;
    arg0->unk_4 = 0;
    arg0->unk_8 = 0;
}

// takes the atomic arg0 into the next free entry of the list arg1 and reads its flags from the names of its materials:
// each of the five texts of tags stands for a kind of flag, and two digits behind it for the value. A material
// without the second text sets both bits 2 and 4
Obj_0021A890 *func_0021A890(Obj_0021A890 *arg0, Obj8 *arg1)
{
    Obj_0021AF20 *o;
    const char *tags[5] = { "_a", "_z", "_b", "_t", "_c" };
    s32 value;
    s32 geo;
    s32 count;
    s32 mat;
    s32 i;
    char *p;
    s32 j;
    char *name;

    o = arg1->unk_0;
    o->unk_17B4[arg1->unk_4].unk_14 = (s32)arg0;
    if (arg0->unk_2 & 4) {
        geo = arg0->unk_18;
        count = func_002AB3E0(geo);
        for (i = 0; i < count; i++) {
            mat = func_002AB3B0(geo, i);
            switch (func_002ABC60(mat)) {
            case 3:
                o->unk_17B4[arg1->unk_4].flags |= 2;
                o->unk_17B4[arg1->unk_4].flags |= 4;
                name = (char *) func_002ABCA0(mat, i);
                for (j = 0; j < 5; j++) {
                    p = strstr(name, tags[j]);
                    if (p != 0) {
                        switch (j) {
                        case 0:
                            o->unk_17B4[arg1->unk_4].flags |= 1;
                            if (IS_DIGIT(p[2]) && IS_DIGIT(p[3])) {
                                sscanf(p + 2, "%d", &o->unk_17B4[arg1->unk_4].unk_C);
                            }
                            break;

                        case 1:
                            if (IS_DIGIT(p[2]) && IS_DIGIT(p[3])) {
                                sscanf(p + 2, "%d", &value);
                                switch (value) {
                                case 0:
                                    o->unk_17B4[arg1->unk_4].flags &= ~2;
                                    o->unk_17B4[arg1->unk_4].flags &= ~4;
                                    break;

                                case 1:
                                    o->unk_17B4[arg1->unk_4].flags |= 2;
                                    o->unk_17B4[arg1->unk_4].flags &= ~4;
                                    break;

                                case 2:
                                    o->unk_17B4[arg1->unk_4].flags &= ~2;
                                    o->unk_17B4[arg1->unk_4].flags |= 4;
                                    break;

                                case 3:
                                    o->unk_17B4[arg1->unk_4].flags |= 2;
                                    o->unk_17B4[arg1->unk_4].flags |= 4;
                                    break;
                                }
                            }
                            break;

                        case 2:
                            if (IS_DIGIT(p[2]) && IS_DIGIT(p[3])) {
                                sscanf(p + 2, "%d", &value);
                                switch (value) {
                                case 0:
                                    break;

                                case 1:
                                    o->unk_17B4[arg1->unk_4].flags |= 8;
                                    break;

                                case 2:
                                    o->unk_17B4[arg1->unk_4].flags |= 0x10;
                                    break;

                                case 3:
                                    o->unk_17B4[arg1->unk_4].flags |= 0x20;
                                    break;
                                }
                            }
                            break;

                        case 3:
                            o->unk_17B4[arg1->unk_4].flags |= 0x40;
                            break;

                        case 4:
                            if (IS_DIGIT(p[2]) && IS_DIGIT(p[3])) {
                                sscanf(p + 2, "%d", &value);
                                switch (value) {
                                case 0:
                                    break;

                                case 1:
                                    o->unk_17B4[arg1->unk_4].flags |= 0x80;
                                    break;

                                case 2:
                                    o->unk_17B4[arg1->unk_4].flags |= 0x100;
                                    break;

                                case 3:
                                    o->unk_17B4[arg1->unk_4].flags |= 0x200;
                                    break;
                                }
                            }
                            break;
                        }
                    }
                }

                break;
            }
        }
    }
    arg1->unk_4++;
    return arg0;
}

// registers: s1 = the entry count func_002B2760 returns (n), sp+0x68 = the block handed to func_002B1E28 with func_0021A890 (ctx), a0 = the entry being visited (e)
// builds the 24-byte entry table, then walks it by the key at +0xC from 0 to 99 twice:
// entries with bit 0x1 clear go to the first list, entries with it set to the second
void func_0021AF20(Obj_0021AF20 *arg0)
{
    Obj8 ctx;
    Elem_0021AF20 *e;
    s32 n;
    s32 size;
    s32 j;
    s32 i;

    n = func_002B2760(arg0->unk_10->unk_38);
    size = n * (s32)sizeof(Elem_0021AF20);
    arg0->unk_17B4 = func_0020F180(D_00522DB0, size);
    memset(arg0->unk_17B4, 0, size);
    ctx.unk_0 = arg0;
    ctx.unk_4 = 0;
    func_002B1E28((void *)arg0->unk_10->unk_38, (void *)func_0021A890, &ctx);

    func_00178060(&arg0->unk_179C);
    arg0->counter_17B8 = 0;
    for (i = 0; i < 100; i++) {
        for (j = 0; j < n; j++) {
            e = &arg0->unk_17B4[j];
            if (e->unk_14 != 0 && i == e->unk_C && !(e->flags & 0x1)) {
                func_001795F0(e, e, &arg0->unk_179C);
                arg0->counter_17B8++;
            }
        }
    }

    func_00178060(&arg0->unk_17A8);
    arg0->counter_17BC = 0;
    for (i = 0; i < 100; i++) {
        for (j = 0; j < n; j++) {
            e = &arg0->unk_17B4[j];
            if (e->unk_14 != 0 && i == e->unk_C && (e->flags & 0x1)) {
                func_001795F0(e, e, &arg0->unk_17A8);
                arg0->counter_17BC++;
            }
        }
    }
}

s32 func_0021B0D0(Obj_0021BFD0 *arg0)
{
    Obj96 *o;
    Obj_0021B140 *p;
    s32 i;

    for (i = 0; i < arg0->count; i++) {
        o = &arg0->unk_1690[i];
        p = o->unk_54;
        if (p != 0 && (o->flags & 0x4)) {
            p->unk_4 = -1;
            p->unk_8 = -1;
        }
    }
    return 0;
}

// for each entry with an object at +0x54: re-applies the records its keys at +0x4 and +0x8 select when their names differ,
// then probably rebuilds the entry's matrix from the object's values; flagged entries go to func_0021BF20 while the first halfword of D_005231C0 is 0
s32 func_0021B140(Obj_0021BFD0 *arg0)
{
    f32 vec1[4];
    f32 vec0[4];
    Obj_0021B140 *p;
    Obj_0021A3F0 *q;
    s32 i;

    for (i = 0; i < arg0->count; i++) {
        p = arg0->unk_1690[i].unk_54;
        if (p != 0) {
            if (!(arg0->unk_1690[i].flags & 0x4)) {
                if (p->unk_4 != -1) {
                    q = func_0021A3F0(p->unk_4);
                    if (q != 0 && strcmp(arg0->unk_1690[i].unk_40->unk_0->unk_10, q->unk_20) != 0)
                        func_002B6D08(arg0->unk_1690[i].unk_40, q->unk_8);
                }
                if (p->unk_8 != -1) {
                    q = func_0021A3F0(p->unk_8);
                    if (q != 0 && strcmp(func_0026A590(arg0->unk_1690[i].unk_40)->unk_10, q->unk_20) != 0)
                        func_0026A3D8(arg0->unk_1690[i].unk_40, q->unk_8);
                }
            }
            if (!(arg0->unk_1690[i].flags & 0x1) || (arg0->unk_1690[i].flags & 0x2)) {
                vec1[0] = D_003DF5A8;
                vec1[1] = D_003DF5AC;
                vec1[2] = D_003DF5B0;
                vec0[0] = -0.5f;
                vec0[1] = -0.5f;
                vec0[2] = 0.0f;
                func_0020BF30(arg0->unk_1690[i].unk_0, vec0, 0);
                func_0020C750(arg0->unk_1690[i].unk_0, vec1, 2, p->unk_174);
                vec0[0] = 0.5f + p->unk_70 / arg0->unk_1690[i].unk_44;
                vec0[1] = 0.5f + p->unk_9C / arg0->unk_1690[i].unk_48;
                func_0020BF30(arg0->unk_1690[i].unk_0, vec0, 2);
                arg0->unk_1690[i].unk_0[0][0] *= p->unk_F4;
                arg0->unk_1690[i].unk_0[1][1] *= p->unk_114;
                func_0020D0C0(arg0->unk_1690[i].unk_0);
            }
        }
        if (D_005231C0.unk_0 == 0) {
            if ((arg0->unk_1690[i].flags & 0x1) && !(arg0->unk_1690[i].flags & 0x2))
                func_0021BF20(&arg0->unk_1690[i]);
        }
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021A0D0", func_0021B440);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021A0D0", func_0021BA90);

void func_0021BC90(void *arg0)
{
    void *sub;

    if (D_0051E444 != 0) {
        sub = D_0051E444->unk_334->unk_4->unk_10;
        func_0020D070(arg0);
        func_001F9060(func_0020CEB0(arg0), func_0020CEB0(sub));
        func_0015D130(func_0020CEA0(arg0), func_0020CEA0(sub));
        func_001F9060(func_0020CE90(arg0), func_0020CE90(sub));
        return;
    }
    func_0020D070(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021A0D0", func_0021BD50);

/* gets a 0x17C0-byte object from func_00211490 with func_0021BA90 as its callback, then
   passes it to func_002112A0 with 3 and sets it up through func_0021C530; returns 0 when
   func_00211490 gives nothing */
void *func_0021BE00(s32 arg0, s32 arg1, s32 arg2)
{
    void *obj;

    obj = func_00211490(arg1, func_0021BA90, 0x17C0);
    if (obj == 0)
        return 0;
    func_002112A0((s32)obj, 3);
    func_0021C530(obj, arg0, arg1, arg2);
    return obj;
}

/* gets a 0x17C0-byte object from func_00211510 with func_0021BA90 as its callback, then
   passes it to func_002112A0 with 3 and sets it up through func_0021C530; returns 0 when
   func_00211510 gives nothing */
void *func_0021BE90(s32 arg0, s32 arg1, s32 arg2)
{
    void *obj;

    obj = func_00211510(arg1, func_0021BA90, 0x17C0);
    if (obj == 0)
        return 0;
    func_002112A0((s32)obj, 3);
    func_0021C530(obj, arg0, arg1, arg2);
    return obj;
}

// advances the animation at unk_40 by a sixtieth of a second when bit 0 of flags is set and bit 1 is clear:
// forward through func_002AD988 for unk_50 1, through func_002ADA68 (probably backward) for 2
void func_0021BF20(Obj96 *arg0)
{
    Sub_0021BFD0 *anim = arg0->unk_40;

    if (anim == 0) {
        return;
    }
    if (!(arg0->flags & 1)) {
        return;
    }
    if (arg0->flags & 2) {
        return;
    }
    switch (arg0->unk_50) {
    case 0:
        break;
    case 1:
        func_002AD988(anim, 1.0f / 60.0f);
        func_002AD090(anim);
        break;
    case 2:
        func_002ADA68(anim, 1.0f / 60.0f);
        func_002AD090(anim);
        break;
    }
}

void func_0021BFD0(Obj_0021BFD0 *arg0, s32 arg1, s32 arg2, char *arg3)
{
    s32 i;

    for (i = 0; i < arg0->count; i++) {
        if (arg0->unk_1690[i].unk_40 != 0 && strcmp(arg3, arg0->unk_1690[i].unk_40->unk_0->unk_10) == 0) {
            switch (arg2) {
            case 0:
                arg0->unk_1690[i].flags = arg0->unk_1690[i].flags & ~arg1;
                break;
            case 1:
                arg0->unk_1690[i].flags = arg0->unk_1690[i].flags | arg1;
                break;
            }
        }
    }
}

void func_0021C0E0(Obj_0021C0E0 *arg0, s32 arg1, char *arg2)
{
    Sub_0021C0E0 *sub;
    s32 i;

    for (i = 0; i < arg0->count; i++) {
        sub = arg0->unk_1690[i].unk_40;
        if (sub != 0 && strcmp(arg2, (char *)sub->unk_0->unk_10) == 0) {
            arg0->unk_1690[i].unk_50 = arg1;
        }
    }
}

void func_0021C190(Obj_0021C190 *arg0, char *arg1)
{
    Sub_0021C190 *sub;
    s32 i;

    for (i = 0; i < arg0->count; i++) {
        sub = arg0->unk_1690[i].unk_40;
        if (sub != 0 && strcmp(arg1, (char *)sub->unk_0->unk_10) == 0) {
            arg0->unk_1690[i].unk_54 = 0;
        }
    }
}

void func_0021C240(Obj_0021C240 *arg0, s32 arg1, s32 arg2, char *arg3)
{
    Rec_0021C240 *rec;
    Node_0021C240 *node;
    Sub_0021C240 *sub;
    s32 n;
    s32 i;
    s32 j;

    rec = func_0016D020(arg0->unk_10, arg2);
    if (rec != 0 && rec->unk_E0 != 0) {
        node = rec->unk_E0->unk_18;
        n = node->count;
        for (i = 0; i < n; i++) {
            sub = node->unk_20[i];
            if (sub != 0 && strcmp(arg3, (char *)sub->unk_0->unk_10) == 0) {
                for (j = 0; j < arg0->count; j++) {
                    if (arg0->unk_1690[j].unk_40 == sub) {
                        arg0->unk_1690[j].unk_54 = arg1;
                    }
                }
                return;
            }
        }
    }
}

/* stores arg1 at +0x54 of each entry whose string equals arg2; failing that, the value
   func_0026A1E8 returns (6 or 2) picks another string to search for a fixed substring */
void func_0021C360(Obj_0021BFD0 *arg0, Obj_0021B140 *arg1, char *arg2)
{
    s32 i;
    Elem_0021BFD0 *elem;

    for (i = 0; i < arg0->count; i++) {
        if (arg0->unk_1690[i].unk_40 != 0) {
            if (strcmp(arg2, arg0->unk_1690[i].unk_40->unk_0->unk_10) == 0) {
                arg0->unk_1690[i].unk_54 = arg1;
            } else {
                switch (func_0026A1E8(arg0->unk_1690[i].unk_40)) {
                case 6:
                    elem = func_0026A810(arg0->unk_1690[i].unk_40);
                    if (strstr(elem->unk_10, D_00501E38) != 0)
                        arg0->unk_1690[i].unk_54 = arg1;
                    else if (strcmp(arg2, elem->unk_10) == 0)
                        arg0->unk_1690[i].unk_54 = arg1;
                    break;
                case 2:
                    if (strstr(func_0026A590(arg0->unk_1690[i].unk_40)->unk_10, D_00501E08) != 0)
                        arg0->unk_1690[i].unk_54 = arg1;
                    break;
                }
            }
        }
    }
}

void func_0021C4F0(Obj_0021C4F0 *arg0)
{
    s32 i;

    for (i = 0; i < 0x40; i++) {
        arg0->unk_169C[i] = 1;
    }
}

// clears the object arg0 and makes its list of 0x60-byte elements, one for each part of the model or of the world arg1
// that func_0021CD10 or unk_14 counts; a model also gets two words for each of its bones
void func_0021C530(void *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    Obj_0021C530 *o = arg0;
    Sub_0021C530 *source = (Sub_0021C530 *)arg1;
    Unk_0021C530 fill;
    s32 count;
    s32 i;

    memset(o, 0, sizeof(Obj_0021C530));
    o->unk_0 = 0;
    o->unk_C = arg3;
    o->unk_4 = 0;
    o->unk_1690 = 0;
    o->unk_168C = -1;
    o->unk_1688 = -1;
    o->unk_10 = source;
    o->unk_1698 = 0;
    if (source->unk_38 != 0) {
        func_001FE2F0(o->unk_20, source, 0, 1);
        o->unk_28 |= 8;
        count = o->unk_98->unk_50->unk_4 + 1;
        o->unk_1684 = func_0020F180(D_00522DB0, count * 4);
        for (i = 0; i < count; i++) {
            o->unk_1684[i] = 0;
        }
        o->unk_1694 = 0;
        func_002B1E28((void *)source->unk_38, func_0021CD10, &o->unk_1694);
        if (o->unk_1694 != 0) {
            o->unk_1690 = func_0020F180(D_00522DB0, o->unk_1694 * 0x60);
            memset(o->unk_1690, 0, o->unk_1694 * 0x60);
            fill.unk_0 = o->unk_1690;
            fill.unk_4 = 0;
            func_002B1E28((void *)source->unk_38, (void (*)())func_0021CA90, &fill);
        }
        for (i = 0; i < count; i++) {
            o->unk_169C[i] = 1;
        }
        func_0021AF20((Obj_0021AF20 *)o);
        o->unk_4 |= 0x2000;
    } else {
        o->unk_1694 = source->unk_3C->unk_14;
        if (o->unk_1694 != 0) {
            o->unk_1690 = func_0020F180(D_00522DB0, o->unk_1694 * 0x60);
            memset(o->unk_1690, 0, o->unk_1694 * 0x60);
            fill.unk_0 = o->unk_1690;
            fill.unk_4 = 0;
            func_002C2978(source->unk_3C, (void (*)())func_0021C920, &fill);
        }
        o->unk_4 |= 0x4000;
    }
}

Sub_0021BFD0 *func_0021C920(Sub_0021BFD0 *arg0, Obj_0021C920 *arg1)
{
    s32 result;
    Sub_0021C920 *sub;
    Elem_0021C920 *sub2;

    sub = (void *)arg0->unk_0;
    if (sub != 0) {
        sub2 = sub->unk_0;
        arg1->unk_0[arg1->counter].unk_54 = 0;
        arg1->unk_0[arg1->counter].unk_40 = arg0;
        arg1->unk_0[arg1->counter].unk_44 = sub2->unk_C;
        arg1->unk_0[arg1->counter].unk_48 = sub2->unk_10;
        arg1->unk_0[arg1->counter].unk_4C = 0;
        arg1->unk_0[arg1->counter].unk_50 = 0;
        func_0020D070(&arg1->unk_0[arg1->counter]);
        if ((result = func_0026A1E8(arg0)) == 6 || result == 5) {
            func_0026A8C0(arg0, (f32 *)&arg1->unk_0[arg1->counter], 0);
        }
        arg1->counter++;
    }
    return arg0;
}

Obj_0021CA90 *func_0021CA90(Obj_0021CA90 *arg0, Unk_0021CA90 *arg1)
{
    Sub_0021CA90 *sub;
    s32 count;
    s32 i;
    Sub_0021BFD0 *ent;
    Elem_0021BFD0 *elem;
    Elem_0021CA90 *sub2;

    sub = arg0->unk_18;
    count = sub->count;
    for (i = 0; i < count; i++) {
        ent = sub->unk_20[i];
        if (ent) {
            elem = ent->unk_0;
            if (elem) {
                sub2 = elem->unk_0;
                arg1->unk_0[arg1->counter].unk_54 = 0;
                arg1->unk_0[arg1->counter].unk_40 = ent;
                arg1->unk_0[arg1->counter].unk_44 = sub2->unk_C;
                arg1->unk_0[arg1->counter].unk_48 = sub2->unk_10;
                arg1->unk_0[arg1->counter].flags = 0;
                arg1->unk_0[arg1->counter].unk_50 = 0;
                func_0020D070(arg1->unk_0[arg1->counter].unk_0);
                switch (func_0026A1E8(ent)) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                    break;
                case 5:
                    func_0026A8C0(ent, arg1->unk_0[arg1->counter].unk_0[0], 0);
                    break;
                case 6:
                    if (strstr(elem->unk_10, D_00501E38)) {
                        func_0026A8C0(ent, arg1->unk_0[arg1->counter].unk_0[0], 0);
                        break;
                    }
                    strstr(elem->unk_10, D_00501E40);
                    func_0026A8C0(ent, 0, arg1->unk_0[arg1->counter].unk_0[0]);
                    func_0026A810(ent);
                    break;
                }
                arg1->counter++;
            }
        }
    }
    return arg0;
}
