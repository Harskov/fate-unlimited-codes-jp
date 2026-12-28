#ifndef GAME_00_OBJ_0051FDE0_H
#define GAME_00_OBJ_0051FDE0_H
#include "game_00/node_00178060.h"

/* func_00200E60 sets the whole block: func_0020EC40's result for the number of entries at 0xA goes
   to 0xC. func_00200580 takes an entry from it, adds 1 at 0x8 and links the entry at 0x10. */
typedef struct Obj_0051FDE0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s16 counter;
    /* 0x0A */ s16 unk_A;
    /* 0x0C */ void **unk_C;
    /* 0x10 */ Node_00178060 unk_10;
} Obj_0051FDE0;

extern Obj_0051FDE0 D_0051FDE0;
#endif
