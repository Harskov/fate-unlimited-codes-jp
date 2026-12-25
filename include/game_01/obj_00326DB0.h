#ifndef GAME_01_OBJ_00326DB0_H
#define GAME_01_OBJ_00326DB0_H

/* One entry of the table func_00327A00 indexes, 0x370 bytes each. func_0024D9E0 to
   func_00250220 pass entries of that table to the functions of unit_00326DB0,
   unit_00327120, unit_00327350 and unit_003278C0; func_0032D1C0 passes its own parameter
   to functions of two of them. The five arrays lie end to end, three elements each, and
   func_0037ED90 passes the indices 0, 1 and 2 for the first and the third. */

typedef struct Elem_003273C0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ f32 unk_1C;
    /* 0x20 */ f32 unk_20;
    /* 0x24 */ f32 unk_24;
    /* 0x28 */ f32 unk_28;
} Elem_003273C0;

typedef struct Elem_00327390 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ f32 unk_18;
    u8 pad_1C[0x4];
} Elem_00327390;

typedef struct Elem_00327250 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
    /* 0x0C */ f32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
} Elem_00327250;

typedef struct Elem_003270E0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ s32 unk_1C;
} Elem_003270E0;

typedef struct Elem_00326F80 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ union {
        u32 w0;
        u8 b0[4];
    } unk_24;
} Elem_00326F80;

typedef struct Obj_00326DB0 {
    /* 0x000 */ s32 flags_0;
    /* 0x004 */ s32 unk_4;
    u8 pad_8[0xC];
    /* 0x014 */ s32 unk_14;
    /* 0x018 */ s32 unk_18;
    /* 0x01C */ s32 unk_1C;
    /* 0x020 */ s32 unk_20;
    /* 0x024 */ s32 unk_24;
    /* 0x028 */ s32 unk_28;
    /* 0x02C */ f32 unk_2C;
    /* 0x030 */ f32 unk_30;
    /* 0x034 */ f32 unk_34;
    /* 0x038 */ f32 unk_38;
    /* 0x03C */ f32 unk_3C;
    /* 0x040 */ f32 unk_40;
    /* 0x044 */ f32 unk_44;
    /* 0x048 */ f32 unk_48;
    /* 0x04C */ f32 unk_4C;
    /* 0x050 */ f32 unk_50;
    /* 0x054 */ Elem_003273C0 unk_54[3];
    /* 0x0D8 */ Elem_00327390 unk_D8[3];
    /* 0x138 */ Elem_00327250 unk_138[3];
    /* 0x18C */ Elem_003270E0 unk_18C[3];
    /* 0x1EC */ Elem_00326F80 unk_1EC[3];
    u8 pad_264[0x6C];
    /* 0x2D0 */ s32 unk_2D0;
    u8 pad_2D4[0x4];
    /* 0x2D8 */ s32 unk_2D8;
    /* 0x2DC */ s32 *flags;
    u8 pad_2E0[0x90];
} Obj_00326DB0;

#endif
