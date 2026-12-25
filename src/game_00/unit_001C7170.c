#include "common.h"
#include "types.h"
#include "game_00/tbl_0051D890.h"

extern u32 D_0051D8A0[];

extern s32 D_0051E438[];

extern u32 D_00523AFC[];

#include "libc.h"

extern s32 D_00523850[];

extern s32 func_0020DF80(void *, s32, s32);

extern void func_0020E040(void *, s32, s32);

extern void func_0020DFE0(void *, s32, s32);

extern s32 D_005237A0[];

extern s32 D_005237B0[];

extern s32 D_005237E0[];

extern s32 D_00523860[];

extern s32 D_00523890[];

extern s32 func_0020DE10(void *, s32, s32, s32);

extern void func_0020DEC0(void *, s32, s32, s32, s32);

typedef struct Obj_00522E90 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 flags;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ u8 unk_20[0x44];
} Obj_00522E90;

extern Obj_00522E90 D_00522E90[];

extern s32 D_0051D894[];

extern s32 D_005239C8[];

typedef struct Obj_0051D8B0 {
    u8 unk_0[0x28];
    /* 0x28 */ s32 unk_28;
} Obj_0051D8B0;

extern Obj_0051D8B0 D_0051D8B0;


s32 func_001CF280(s32, s32);

typedef struct Obj_0019D040 {
    /* 0x0000 */ u8 unk_0[0x2448];
    /* 0x2448 */ s32 unk_2448;
} Obj_0019D040;

extern Obj_0019D040 *func_0019D040(s32 arg0);

extern void func_001C7B30(void *arg0);

extern s32 D_00522E20[];

extern s32 D_00522E30[];

extern s32 D_00522E34[];

extern s32 D_00522E38[];

extern s32 D_00522E3C[];

extern s16 D_00522E62[];

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C7170", func_001C7170);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C7170", func_001C7390);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C7170", func_001C7780);

// Reads entry arg0 of the 0x40-byte table at +0x58 of D_0051D890 and returns 1 when its word at +0x14
// reaches the limit D_005239C8 selects, or reaches the second limit with the word at +0x1C high enough.
s32 func_001C7880(s32 arg0)
{
    Obj_0051D8B0 *obj = &D_0051D8B0;
    Obj40 *e = &D_0051D890.w0.unk_58[arg0];
    s32 r;
    u32 limit;
    u32 count;

    if (D_0051D894[0] != 2)
        return 0;
    if (func_001CF280(2, obj->unk_28) == 13)
        return 0;
    if (!(e->flags & 0x10) && e->unk_4 == 0x12)
        return 0;

    r = 0;
    if (obj->unk_28 == 2) {
        switch (D_005239C8[0]) {
        case 0:
            limit = 0x43238;
            break;
        case 1:
            limit = 0x71868;
            break;
        case 2:
            limit = 0x9FE98;
            break;
        }
        if (e->unk_14 >= limit)
            r = 1;

        switch (D_005239C8[0]) {
        case 0:
            count = 2;
            limit = 0x320C8;
            break;
        case 1:
            count = 4;
            limit = 0x606F8;
            break;
        case 2:
            count = 6;
            limit = 0x900B0;
            break;
        }
        if (e->unk_14 >= limit && e->unk_1C >= count)
            r = 1;
    }
    return r != 0;
}

void func_001C7A00(void)
{
    s32 found;
    s32 i;
    Obj_00522E90 *entry;
    Obj_0019D040 *obj;

    found = 0;
    if (D_0051D8A0[0] & 2) {
        entry = D_00522E90;
        for (i = 0; i < 2; i++) {
            obj = func_0019D040(i);
            if (obj != 0 && obj->unk_2448 == 0) {
                if (found == 0) {
                    D_00522E38[0] = 0;
                    D_00522E3C[0] = 0;
                    D_00522E34[0] = 0;
                    D_00522E30[0] = 0;
                    D_00522E62[0] = 0;
                }
                D_00522E30[0] |= entry->unk_10;
                D_00522E34[0] |= entry->flags;
                D_00522E3C[0] |= entry->unk_1C;
                D_00522E38[0] |= entry->unk_18;
                found = 1;
            }
            entry++;
        }
    }
    func_001C7B30(D_00522E20);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C7170", func_001C7B30);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C7170", func_001C7D70);

void func_001C85B0(void)
{
    memset(D_0051D890.b0, 0, 0xC40);
    D_0051E438[0] = 1;
    if (!(D_00523AFC[0] & 4)) {
        D_0051D8A0[0] |= 0x10000000;
    }
}

s32 func_001C8620(s32 arg0, s32 arg1)
{
    return func_0020DE10(D_00523850, 0xB0, arg0, arg1);
}

void func_001C8640(s32 arg0, s32 arg1, s32 arg2)
{
    func_0020DEC0(D_00523850, 0xB0, arg0, arg1, arg2);
}

void func_001C8660(s32 arg0)
{
    func_0020E040(D_005237A0, 0xB0, arg0);
}

s32 func_001C8680(s32 arg0)
{
    return func_0020DF80(D_005237A0, 0xB0, arg0);
}

void func_001C86A0(void)
{
    memcpy(D_005237B0, D_00523860, 0x30);
    memcpy(D_005237E0, D_00523890, 0x70);
}

s32 func_001C86F0(s32 arg0)
{
    return func_0020DF80(D_00523850, 0xB0, arg0);
}

void func_001C8710(s32 arg0)
{
    func_0020DFE0(D_00523850, 0xB0, arg0);
}

void func_001C8730(s32 arg0)
{
    func_0020E040(D_00523850, 0xB0, arg0);
}

s32 func_001C8750(void)
{
    s32 i;
    Obj_00522E90 *p;

    p = D_00522E90;
    for (i = 0; i < 2; i++) {
        if (p->flags & 0x800) {
            return i;
        }
        p++;
    }
    return 0;
}
