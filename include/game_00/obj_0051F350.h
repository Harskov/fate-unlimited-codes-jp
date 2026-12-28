#ifndef GAME_00_OBJ_0051F350_H
#define GAME_00_OBJ_0051F350_H
/* func_001E8C60 passes the block to func_002C2AD8 with func_001E8DE0, which stores up to eight
   words at 0xC and counts them at 0x4. */
typedef struct Obj_0051F350 {
    /* 0x00 */ s16 unk_0;
    /* 0x02 */ s16 unk_2;
    /* 0x04 */ s32 count;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C[8];
} Obj_0051F350;

extern Obj_0051F350 D_0051F350;
#endif
