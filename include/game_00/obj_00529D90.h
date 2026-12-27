#ifndef GAME_00_OBJ_00529D90_H
#define GAME_00_OBJ_00529D90_H
/* The 0x20 bytes that func_00254E80's unit clears in one memset: func_002548D0 and func_00254940 use the
   words at 0x4 and 0x8; func_00254B90 and func_00254C20 read and write the floats. */
typedef struct Obj_00529D90 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ f32 unk_C;
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ f32 unk_1C;
} Obj_00529D90;

extern Obj_00529D90 D_00529D90;
#endif
