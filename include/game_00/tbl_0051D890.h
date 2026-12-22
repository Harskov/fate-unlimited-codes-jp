#ifndef GAME_00_TBL_0051D890_H
#define GAME_00_TBL_0051D890_H
/* Eight accessors index 0x18-byte records from the base. At offset 0x58,
   func_003347F0 clears two 0x40-byte entries that func_001C7880 reads.
   The views overlap. func_001C85B0 clears 0xC40 bytes in all. */
typedef struct Rec0051D890 {
    /* 0x00 */ int flags;
    /* 0x04 */ int counter;
    unsigned char unk_8[0x8];
    int unk_10;
    int unk_14;
} Rec0051D890;

typedef struct Obj40 {
    u8 unk_0[0x4];
    /* 0x04 */ s32 unk_4;
    u8 unk_8[0x8];
    /* 0x10 */ s32 flags;
    /* 0x14 */ u32 unk_14;
    u8 unk_18[0x4];
    /* 0x1C */ u32 unk_1C;
    u8 unk_20[0x20];
} Obj40;

typedef struct Obj_0051D890 {
    u8 unk_0[0x58];
    /* 0x58 */ Obj40 unk_58[2];
} Obj_0051D890;

typedef union Sub_0051D890 {
    Rec0051D890 unk_0[0xC40 / 0x18];
    Obj_0051D890 w0;
    u8 b0[0xC40];
} Sub_0051D890;

extern Sub_0051D890 D_0051D890;
#endif
