#ifndef GAME_00_NODE_00178060_H
#define GAME_00_NODE_00178060_H
/* A list's end node: func_00178060 stores 1 in it and links it to itself. The loops over a list
   stop at the node whose first word is 1; in every other node that word is an entry's address. */
typedef struct Node_00178060 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ struct Node_00178060 *unk_4;
    /* 0x08 */ struct Node_00178060 *unk_8;
} Node_00178060;
#endif
