#include "common.h"

typedef struct Obj {
    int unk_0;
    int unk_4;
} Obj;

typedef struct Obj_001F8E00 {
    int unk_0;
    f32 unk_4;
} Obj_001F8E00;

extern void func_001F8E30(int arg0, Obj_001F8E00 *arg1, Obj_001F8E00 *arg2, f32 arg3);

typedef struct Obj_001F8830 {
    /* 0x00 */ int unk_0;
    /* 0x04 */ int unk_4;
    /* 0x08 */ u8 pad_8[0x8];
    /* 0x10 */ f32 unk_10[4];
    /* 0x20 */ f32 unk_20[4];
    /* 0x30 */ f32 unk_30[4];
    /* 0x40 */ f32 unk_40[4];
    /* 0x50 */ u8 pad_50[0x10];
    /* 0x60 */ f32 unk_60[4][4];
    /* 0xA0 */ f32 unk_A0[4][4];
} Obj_001F8830;

extern f32 D_003D7610[];

extern f32 D_003D7620[];

extern f32 D_003D7630[];

extern f32 D_003D7640[];

void func_0020D070(f32 (*)[4]);

void func_0016F640(f32 *arg0, f32 *arg1);

struct Obj_001F8C80;

typedef struct Obj_001F88C0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ void (*unk_C)();
    /* 0x10 */ void (*unk_10)(int, Obj_001F8E00 *, Obj_001F8E00 *, f32);
    /* 0x14 */ void (*unk_14)(int, Obj_001F8E00 *, Obj_001F8E00 *, f32);
    /* 0x18 */ void (*unk_18)();
    /* 0x1C */ void (*unk_1C)();
    /* 0x20 */ struct Obj_001F8C80 *(*unk_20)(s32, struct Obj_001F8C80 *);
    /* 0x24 */ s32 (*unk_24)(struct Obj_001F8C80 *, s32);
    /* 0x28 */ int (*unk_28)(Obj *);
    /* 0x2C */ s32 unk_2C;
} Obj_001F88C0;

void func_001F8960();

void func_001F8AE0();

struct Obj_001F8C80 *func_001F8C80(s32, struct Obj_001F8C80 *);

s32 func_001F8D40(struct Obj_001F8C80 *, s32);

void func_001F9090();

s32 func_002D0668(Obj_001F88C0 *arg0);

int func_001F8C60(Obj *arg0);

void func_001F8E00(int arg0, Obj_001F8E00 *arg1, Obj_001F8E00 *arg2, f32 arg3);

typedef struct Elem_001F8C80 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0x2C];
} Elem_001F8C80;

typedef struct Obj_001F8C80 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 count;
    /* 0x08 */ u8 pad_8[0x8];
    /* 0x10 */ Elem_001F8C80 *unk_10;
} Obj_001F8C80;

s32 func_002DA380(s32 arg0, void *arg1, s32 arg2);

s32 func_002DA3D0(s32 arg0, void *arg1, s32 arg2);

extern s32 func_002DA298(s32 arg0, void *arg1, s32 arg2);

extern s32 func_002DA330(s32 arg0, void *arg1, s32 arg2);

/* resets the object: clears the first two words, sets bits 0xE00 of the first,
   prepares the two 4x4 blocks and fills the four vectors from the constant tables */
void func_001F8830(Obj_001F8830 *arg0, s32 arg1)
{
    arg0->unk_0 = 0;
    arg0->unk_4 = 0;
    arg0->unk_0 |= 0xE00;
    func_0020D070(arg0->unk_A0);
    func_0020D070(arg0->unk_60);
    func_0016F640(arg0->unk_10, D_003D7610);
    func_0016F640(arg0->unk_20, D_003D7620);
    func_0016F640(arg0->unk_40, D_003D7630);
    func_0016F640(arg0->unk_30, D_003D7640);
}

// fills a descriptor with an id, the element size 0x30 (the size func_001F8C60 multiplies a count by)
// and eight callbacks, and passes it to func_002D0668; returns 1 when that call returns non-zero
s32 func_001F88C0(void)
{
    Obj_001F88C0 desc;

    desc.unk_0 = 0x44A07195;
    desc.unk_4 = desc.unk_8 = 0x30;
    desc.unk_C = func_001F9090;
    desc.unk_10 = func_001F8E30;
    desc.unk_14 = func_001F8E00;
    desc.unk_18 = func_001F8960;
    desc.unk_1C = func_001F8AE0;
    desc.unk_20 = func_001F8C80;
    desc.unk_24 = func_001F8D40;
    desc.unk_28 = func_001F8C60;
    desc.unk_2C = 0;
    return func_002D0668(&desc) != 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F8830", func_001F8960);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F8830", func_001F8AE0);

int func_001F8C60(Obj *arg0)
{
    return arg0->unk_4 * 48;
}

// fills each 0x30-byte element of arg1's array: func_002DA380 copies 0x2C bytes from arg0 into the element
// after its first word, func_002DA3D0 copies a 4-byte offset, and the first word gets the array's base plus
// that offset (probably a relocation of a loaded block); returns 0 as soon as either call returns 0, else arg1
Obj_001F8C80 *func_001F8C80(s32 arg0, Obj_001F8C80 *arg1)
{
    Elem_001F8C80 *elems = arg1->unk_10;
    s32 i;
    s32 ofs;

    for (i = 0; i < arg1->count; i++) {
        if (func_002DA380(arg0, elems[i].unk_4, 0x2C) == 0 || func_002DA3D0(arg0, &ofs, 4) == 0)
            return 0;
        elems[i].unk_0 = (s32)elems + ofs;
    }
    return arg1;
}

/* Passes each 0x30-byte entry of the table at +0x10 to arg1: first the 0x2C bytes after
   the entry's first word, then that word less the table's address. Returns 0 when either
   call returns 0, else 1; the table is probably written to a stream. */
s32 func_001F8D40(Obj_001F8C80 *arg0, s32 arg1)
{
    Elem_001F8C80 *base = arg0->unk_10;
    s32 i;
    s32 offset;

    for (i = 0; i < arg0->count; i++) {
        offset = base[i].unk_0 - (s32)base;
        if (func_002DA298(arg1, base[i].unk_4, 0x2C) == 0 || func_002DA330(arg1, &offset, 4) == 0)
            return 0;
    }
    return 1;
}

void func_001F8E00(int arg0, Obj_001F8E00 *arg1, Obj_001F8E00 *arg2, f32 arg3)
{
    f32 base = arg1->unk_4;
    func_001F8E30(arg0, arg1, arg2, (arg3 - base) / (arg2->unk_4 - base));
}
