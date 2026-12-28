#ifndef GAME_00_OBJ_0021A3F0_H
#define GAME_00_OBJ_0021A3F0_H
#include "common.h"

typedef struct Sub_0021A3F0 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
} Sub_0021A3F0;

typedef struct Obj_0021A3F0 {
    u8 pad_0[4];
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    u8 pad_C[4];
    /* 0x10 */ Sub_0021A3F0 unk_10;
    u8 pad_18[8];
    /* 0x20 */ char *unk_20;
} Obj_0021A3F0;

Obj_0021A3F0 *func_0021A3F0(s32 arg0);
void func_0032D780(f32 *arg0, Sub_0021A3F0 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5);

#endif
