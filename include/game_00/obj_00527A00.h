#ifndef GAME_00_OBJ_00527A00_H
#define GAME_00_OBJ_00527A00_H
#include "game_00/node_00178060.h"

/* func_002240F0 clears the block and func_002240C0 empties its list. func_00223F70 links an object
   at 0xC and adds 1 at 0x8; func_00224030 adds 1 to the 8-bit counter at 0x4. */
typedef struct Obj_00527A00 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 counter;
    /* 0x0C */ Node_00178060 unk_C;
} Obj_00527A00;

extern Obj_00527A00 D_00527A00;
#endif
