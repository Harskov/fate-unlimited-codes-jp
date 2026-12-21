#include "common.h"

typedef struct Obj_001BC440 {
    f32 unk_0;
    u8 pad_4[4];
    f32 unk_8;
} Obj_001BC440;

int func_0020DBB0(f32, f32);

typedef struct Sub_001BBEB0 {
    u8 pad_0[0x1DC];
    /* 0x1DC */ int unk_1DC;
    /* 0x1E0 */ int unk_1E0;
    /* 0x1E4 */ int unk_1E4;
    /* 0x1E8 */ int unk_1E8;
    /* 0x1EC */ int unk_1EC;
    u8 pad_1F0[0x4];
    /* 0x1F4 */ int unk_1F4;
    /* 0x1F8 */ int unk_1F8;
    u8 pad_1FC[0xA14];
    /* 0xC10 */ int unk_C10;
    u8 pad_C14[0x20];
    /* 0xC34 */ int unk_C34;
    /* 0xC38 */ int unk_C38;
    u8 pad_C3C[0x18CC];
    /* 0x2508 */ struct Sub_001BBEB0 *unk_2508;
} Sub_001BBEB0;

typedef struct Elem_001BBEB0 {
    u8 pad_0[0xC];
    /* 0x0C */ Sub_001BBEB0 *unk_C;
} Elem_001BBEB0;

typedef struct Obj_001BBEB0 {
    u8 pad_0[0x2448];
    /* 0x2448 */ Elem_001BBEB0 *unk_2448;
} Obj_001BBEB0;

int func_00333670(Sub_001BBEB0 *, int);

int func_00333630(Sub_001BBEB0 *, int);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BBCB0", func_001BBCB0);

/* Selects one of twelve words of the object (or of the object it links at +0x2508 when arg3 is set)
   by arg2 and returns it masked with arg1; kinds 8 and 9 ask a function instead. */
int func_001BBEB0(Obj_001BBEB0 *arg0, int arg1, int arg2, int arg3)
{
    Sub_001BBEB0 *sub;
    Sub_001BBEB0 *obj;
    int r;

    r = 0;
    if (arg0 != 0 && arg0->unk_2448 != 0 && (sub = arg0->unk_2448->unk_C) != 0 && sub->unk_2508 != 0) {
        obj = arg3 ? sub->unk_2508 : sub;
        if (obj == 0)
            return 0;
        switch (arg2) {
        case 0:
            r = obj->unk_1DC & arg1;
            break;
        case 1:
            r = obj->unk_1E0 & arg1;
            break;
        case 2:
            r = obj->unk_C34 & arg1;
            break;
        case 3:
            r = obj->unk_1E4 & arg1;
            break;
        case 4:
            r = obj->unk_1E8 & arg1;
            break;
        case 5:
            r = obj->unk_1F4 & arg1;
            break;
        case 7:
            r = obj->unk_1F8 & arg1;
            break;
        case 6:
            r = obj->unk_1EC & arg1;
            break;
        case 8:
            r = func_00333670(obj, arg1);
            break;
        case 9:
            r = func_00333630(obj, arg1);
            break;
        case 10:
            r = obj->unk_C10 & arg1;
            break;
        case 11:
            r = obj->unk_C38 & arg1;
            break;
        }
    }
    return r;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BBCB0", func_001BBFD0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BBCB0", func_001BC150);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BBCB0", func_001BC330);

int func_001BC440(Obj_001BC440 *arg0)
{
    if (arg0 != 0)
        return func_0020DBB0(arg0->unk_0, -arg0->unk_8);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BBCB0", func_001BC480);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BBCB0", func_001BC530);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BBCB0", func_001BC630);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BBCB0", func_001BC6C0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BBCB0", func_001BC870);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BBCB0", func_001BC970);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BBCB0", func_001BCA80);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BBCB0", func_001BCC10);
