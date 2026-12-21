#ifndef GAME_MODEL_OBJ_005361A0_H
#define GAME_MODEL_OBJ_005361A0_H
#include "common.h"
/* The object whose pointer D_005361A0[0] holds; the functions of unit_0037E310.c and
   unit_0037F550.c reach it only through that pointer. */
typedef struct Obj_005361A0 {
    /* 0x000 */ u8 pad_0[0x38];
    /* 0x038 */ s32 unk_38;
    /* 0x03C */ u8 pad_3C[0xCC];
    /* 0x108 */ s32 unk_108;
    /* 0x10C */ s32 unk_10C;
    /* 0x110 */ u8 pad_110[8];
    /* 0x118 */ s32 unk_118;
    /* 0x11C */ f32 unk_11C;
    /* 0x120 */ u8 pad_120[0x5C];
    /* 0x17C */ s32 unk_17C;
} Obj_005361A0;

extern s32 D_005361A0[];
#endif
