#ifndef GAME_00_OBJ_005231C0_H
#define GAME_00_OBJ_005231C0_H
/* func_00210B30 sets every member but the last; func_002108E0 and func_001C7B30 read and set them
   together. Many callers read the first halfword alone. */
typedef struct Obj_005231C0 {
    /* 0x00 */ s16 unk_0;
    /* 0x02 */ s16 unk_2;
    /* 0x04 */ s16 unk_4;
    /* 0x06 */ s16 unk_6;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
} Obj_005231C0;

extern Obj_005231C0 D_005231C0;
#endif
