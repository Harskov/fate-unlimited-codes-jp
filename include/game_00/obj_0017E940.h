#ifndef GAME_00_OBJ_0017E940_H
#define GAME_00_OBJ_0017E940_H
/* One object of the list whose first element D_0051AD48 holds and which unk_0 links.
   func_0017EA40 looks one up in that list and func_0017E7E0 takes it out. */
struct Elem_0017E7E0;
struct Sub_0017E7E0;

typedef struct Obj_0017E940 {
    /* 0x00 */ struct Obj_0017E940 *unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ u8 unk_C[4];
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ u8 unk_14[2];
    /* 0x16 */ u16 unk_16;
    /* 0x18 */ u16 unk_18;
    /* 0x1A */ u8 unk_1A[2];
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ u8 unk_20[0x7D];
    /* 0x9D */ u8 unk_9D;
    /* 0x9E */ u8 unk_9E[0x22];
    /* 0xC0 */ struct Elem_0017E7E0 *unk_C0;
    /* 0xC4 */ u8 unk_C4[8];
    /* 0xCC */ struct Sub_0017E7E0 *unk_CC;
} Obj_0017E940;
#endif
