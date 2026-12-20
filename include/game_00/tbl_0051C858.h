#ifndef GAME_00_TBL_0051C858_H
#define GAME_00_TBL_0051C858_H
#include "game_00/obj_0019D1E0.h"
/* The per-index object lists reached through D_0051C858. Each entry points at a head node
   whose next chain holds the members; func_0019D880 allocates a 0x14-byte node per object
   and links it at the tail both ways, and func_0019D850 takes one out. */
typedef struct Node0051C858 {
    /* 0x00 */ Obj_0019D1E0 *unk_0;
    /* 0x04 */ struct Node0051C858 *link_4;
    /* 0x08 */ struct Node0051C858 *link_8;
    /* 0x0C */ struct Node0051C858 *next;
    /* 0x10 */ struct Node0051C858 *link_10;
} Node0051C858;

typedef struct Ctx0051C858 {
    unsigned char unk_0[8];
    /* 0x08 */ int unk_8;
} Ctx0051C858;

extern Node0051C858 *D_0051C858[];
#endif
