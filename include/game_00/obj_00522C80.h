#ifndef GAME_00_OBJ_00522C80_H
#define GAME_00_OBJ_00522C80_H
#include "game_00/node_00178060.h"

/* func_00208660 sets the whole block: func_0020EC40's result for the number of entries at 0x2 goes
   to 0xC. func_00208280 takes an entry from it, adds 1 at 0x0 and links the entry at 0x10. */
typedef struct Obj_00522C80 {
    /* 0x00 */ s16 counter;
    /* 0x02 */ s16 unk_2;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ void **unk_C;
    /* 0x10 */ Node_00178060 unk_10;
} Obj_00522C80;

extern Obj_00522C80 D_00522C80;
#endif
