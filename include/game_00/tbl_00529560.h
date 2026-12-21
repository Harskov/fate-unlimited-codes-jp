#ifndef GAME_00_TBL_00529560_H
#define GAME_00_TBL_00529560_H
#include "common.h"
/* The ring of 32 queued 8-byte entries at D_00529560. func_00252D10, func_002530F0 and
   func_00253160 write an entry at the index in D_00529548; func_00252B80 drains entries from
   the index in D_00529550. An entry whose first word is negative is free. */
typedef struct Obj_00529560 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
} Obj_00529560;

extern Obj_00529560 D_00529560[];
#endif
