#ifndef GAME_00_OBJ_00522D00_H
#define GAME_00_OBJ_00522D00_H
#include "game_00/node_00178060.h"

/* func_00208A80 sets the whole block: func_0020EC40's result for the number of entries at 0x2 goes
   to 0x8. func_00208840 takes an entry from it, adds 1 at 0x0 and links the entry at 0xC. */
typedef struct Obj_00522D00 {
    /* 0x00 */ s16 counter;
    /* 0x02 */ s16 unk_2;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ void **unk_8;
    /* 0x0C */ Node_00178060 unk_C;
} Obj_00522D00;

extern Obj_00522D00 D_00522D00;
#endif
