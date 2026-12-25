#ifndef GAME_00_OBJ_0019D1E0_H
#define GAME_00_OBJ_0019D1E0_H
#include "game_00/arr220.h"
/* The 0x2550-byte object func_0019D1E0 clears and fills. func_0019D880 allocates its node
   and links it into list unk_8 of D_0051C858, so the payload of every node reached
   through that table is one of these objects. func_001C6720 walks the same lists and
   passes each one to func_001C6580, which allocates the 0x248-byte child at unk_2448;
   the child points back at its owner from unk_C. func_001C0A60 reads one member of the
   owner or of the object at the owner's link_2508, so both are this type. */
struct Node0051C858;
struct Obj_00252220;
struct Sub_0019CBB0;

typedef struct Item150 {
    unsigned char pad_0[0x150];
    /* 0x150 */ int unk_150;
} Item150;

typedef struct Node23E8 {
    /* 0x00 */ Item150 *unk_0;
    /* 0x04 */ int unk_4;
    /* 0x08 */ struct Node23E8 *next;
} Node23E8;

typedef struct Sub2524 {
    /* 0x00 */ int unk_0;
    /* 0x04 */ int unk_4;
} Sub2524;

typedef struct Obj_001C0B08 {
    unsigned char pad_0[0x1C];
    /* 0x1C */ int unk_1C;
} Obj_001C0B08;

typedef struct Sub_001C0A60 {
    /* 0x000 */ int flags_0;
    /* 0x004 */ float unk_4;
    unsigned char pad_8[0x1C];
    /* 0x024 */ int flags_24;
    unsigned char pad_28[0x2F4];
} Sub_001C0A60;

typedef struct Obj_0019D1E0 {
    /* 0x0000 */ int unk_0;
    /* 0x0004 */ int unk_4;
    /* 0x0008 */ int unk_8;
    /* 0x000C */ int unk_C;
    /* 0x0010 */ int unk_10;
    /* 0x0014 */ struct Obj_00252220 *unk_14;
    unsigned char pad_18[0x24];
    /* 0x003C */ int unk_3C;
    /* 0x0040 */ Obj_001C0B08 *unk_40;
    unsigned char pad_44[0x198];
    /* 0x01DC */ int flags_1DC;
    /* 0x01E0 */ int flags;
    /* 0x01E4 */ int flags_1E4;
    /* 0x01E8 */ int unk_1E8;
    /* 0x01EC */ int flags_1EC;
    /* 0x01F0 */ int flags_1F0;
    /* 0x01F4 */ int flags_1F4;
    /* 0x01F8 */ int unk_1F8;
    unsigned char pad_1FC[0x24];
    /* 0x0220 */ Sub220 unk_220;
    /* 0x0238 */ int unk_238;
    /* 0x023C */ int unk_23C;
    /* 0x0240 */ int unk_240;
    unsigned char pad_244[8];
    /* 0x024C */ float unk_24C;
    unsigned char pad_250[0x210];
    /* 0x0460 */ float unk_460[3];
    unsigned char pad_46C[0x90];
    /* 0x04FC */ struct Sub_0019CBB0 *unk_4FC;
    unsigned char pad_500[0x3C];
    /* 0x053C */ int unk_53C;
    unsigned char pad_540[0x80];
    /* 0x05C0 */ unsigned char unk_5C0[0x650];
    /* 0x0C10 */ Sub_001C0A60 unk_C10;
    /* 0x0F2C */ unsigned char unk_F2C[0x160];
    /* 0x108C */ unsigned char unk_108C[0x1300];
    /* 0x238C */ int unk_238C;
    /* 0x2390 */ int unk_2390;
    unsigned char pad_2394[0x10];
    /* 0x23A4 */ int unk_23A4;
    /* 0x23A8 */ int unk_23A8;
    /* 0x23AC */ int unk_23AC[10];
    /* 0x23D4 */ int unk_23D4;
    unsigned char pad_23D8[8];
    /* 0x23E0 */ Node23E8 unk_23E0;
    unsigned char pad_23EC[0x10];
    /* 0x23FC */ int unk_23FC;
    unsigned char pad_2400[0x40];
    /* 0x2440 */ int unk_2440;
    unsigned char pad_2444[4];
    /* 0x2448 */ struct Obj_001C6580 *unk_2448;
    unsigned char pad_244C[8];
    /* 0x2454 */ s32 unk_2454;
    unsigned char pad_2458[4];
    /* 0x245C */ s32 unk_245C;
    unsigned char pad_2460[4];
    /* 0x2464 */ s32 unk_2464;
    unsigned char pad_2468[0x54];
    /* 0x24BC */ int unk_24BC;
    /* 0x24C0 */ int unk_24C0;
    unsigned char pad_24C4[0x2C];
    /* 0x24F0 */ struct Node0051C858 *unk_24F0;
    /* 0x24F4 */ struct Node0051C858 *unk_24F4;
    /* 0x24F8 */ struct Obj_0019D1E0 *link_24F8;
    /* 0x24FC */ struct Obj_0019D1E0 *link_24FC;
    /* 0x2500 */ struct Obj_0019D1E0 *link_2500;
    /* 0x2504 */ struct Obj_0019D1E0 *link_2504;
    /* 0x2508 */ struct Obj_0019D1E0 *link_2508;
    unsigned char pad_250C[0x18];
    /* 0x2524 */ Sub2524 unk_2524;
    unsigned char pad_252C[0x24];
} Obj_0019D1E0;

typedef struct Sub_001C1290 {
    unsigned char pad_0[0x10];
    /* 0x10 */ int unk_10;
    unsigned char pad_14[0x50];
    /* 0x64 */ int unk_64;
    /* 0x68 */ int unk_68;
    unsigned char pad_6C[0x10];
    /* 0x7C */ int unk_7C;
    /* 0x80 */ short unk_80;
    /* 0x82 */ short unk_82;
    /* 0x84 */ int unk_84;
    /* 0x88 */ int unk_88;
} Sub_001C1290;

typedef struct Sub14C {
    unsigned char pad_0[0x1C];
    /* 0x1C */ float unk_1C;
    /* 0x20 */ float unk_20;
    /* 0x24 */ float unk_24;
    unsigned char pad_28[0x44];
    /* 0x6C */ float unk_6C;
    unsigned char pad_70[0xC];
    /* 0x7C */ float unk_7C;
    /* 0x80 */ int unk_80;
} Sub14C;

typedef struct Obj_001C6580 {
    /* 0x000 */ int unk_0;
    /* 0x004 */ int unk_4;
    /* 0x008 */ int unk_8;
    /* 0x00C */ Obj_0019D1E0 *unk_C;
    /* 0x010 */ Obj_0019D1E0 *unk_10;
    /* 0x014 */ Sub_001C1290 unk_14;
    /* 0x0A0 */ int unk_A0;
    /* 0x0A4 */ int unk_A4;
    /* 0x0A8 */ int unk_A8;
    /* 0x0AC */ short unk_AC;
    /* 0x0AE */ short unk_AE;
    /* 0x0B0 */ short counter;
    /* 0x0B2 */ short unk_B2;
    /* 0x0B4 */ unsigned char unk_B4;
    /* 0x0B5 */ unsigned char unk_B5;
    /* 0x0B6 */ short unk_B6;
    /* 0x0B8 */ int unk_B8;
    /* 0x0BC */ int unk_BC;
    /* 0x0C0 */ int unk_C0[16];
    unsigned char pad_100[0xC];
    /* 0x10C */ short unk_10C;
    /* 0x10E */ short unk_10E;
    /* 0x110 */ int unk_110;
    unsigned char pad_114[0x38];
    /* 0x14C */ Sub14C unk_14C;
    unsigned char pad_1D0[0x78];
} Obj_001C6580;
#endif
