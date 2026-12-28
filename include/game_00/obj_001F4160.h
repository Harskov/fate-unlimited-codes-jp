#ifndef GAME_00_OBJ_001F4160_H
#define GAME_00_OBJ_001F4160_H

#include "common.h"

typedef struct Sub_001F4160 {
    /* 0x00 */ u8 unk_0[0x20];
    /* 0x20 */ void **unk_20;
    /* 0x24 */ s32 unk_24;
} Sub_001F4160;

typedef struct Obj_001F4160 {
    /* 0x00 */ u8 unk_0[0x18];
    /* 0x18 */ Sub_001F4160 *unk_18;
} Obj_001F4160;

typedef struct Ctx_001F4160 {
    /* 0x0 */ void *unk_0;
    /* 0x4 */ s32 unk_4;
} Ctx_001F4160;

Obj_001F4160 *func_001F4160(Obj_001F4160 *arg0, Ctx_001F4160 *arg1);

#endif
