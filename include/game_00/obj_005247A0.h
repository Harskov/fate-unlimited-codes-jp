#ifndef GAME_00_OBJ_005247A0_H
#define GAME_00_OBJ_005247A0_H
/* func_00219330 clears the 0x380-byte object at 0x0 and sets the count at 0x1C with the three
   arrays at 0x20. The object at 0x2C is the caller's or the one the first object holds at 0x334. */
typedef struct Obj_005247CC {
    /* 0x00 */ u8 unk_0[0x60];
    /* 0x60 */ s32 unk_60;
    /* 0x64 */ s32 unk_64;
    /* 0x68 */ u8 unk_68[0x18];
    /* 0x80 */ f32 unk_80;
    /* 0x84 */ u8 unk_84[4];
    /* 0x88 */ f32 unk_88;
} Obj_005247CC;

typedef struct Sub_005247A0 {
    /* 0x000 */ u8 unk_0[0x334];
    /* 0x334 */ Obj_005247CC *unk_334;
    /* 0x338 */ u8 unk_338[0x48];
} Sub_005247A0;

typedef struct Obj_005247A0 {
    /* 0x00 */ Sub_005247A0 *unk_0;
    /* 0x04 */ u8 unk_4[0xC];
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ Obj_005247CC *unk_2C;
} Obj_005247A0;

extern Obj_005247A0 D_005247A0;
#endif
