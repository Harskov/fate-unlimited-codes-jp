#ifndef GAME_00_TBL_0051E444_H
#define GAME_00_TBL_0051E444_H
/* The object pointer table at D_0051E444 and the object its entry 0 points to.
   func_00166F60 and func_0019AE60 read that entry and, when it is set, return the word at
   +0x334 of the object; when it is null they return D_00524798[0] instead. The functions
   of unit_00199770 take the same object: callers pass them D_0051E444[0], and
   func_0019BA00 and func_0019BDD0 pass their own parameter on to the others. */
typedef struct Elem_0019A9A0 {
    /* 0x00 */ int unk_0;
    unsigned char pad_4[0x24];
} Elem_0019A9A0;

typedef struct Obj0051E444 {
    /* 0x000 */ int flags;
    /* 0x004 */ int unk_4;
    /* 0x008 */ int unk_8;
    /* 0x00C */ int unk_C;
    /* 0x010 */ int unk_10;
    unsigned char pad_14[0x14];
    /* 0x028 */ float unk_28;
    unsigned char pad_2C[0x38];
    /* 0x064 */ float unk_64;
    unsigned char pad_68[0x8];
    /* 0x070 */ int unk_70;
    unsigned char pad_74[0x4];
    /* 0x078 */ float unk_78[3];
    /* 0x084 */ float unk_84[3];
    /* 0x090 */ float unk_90[3];
    /* 0x09C */ int unk_9C;
    /* 0x0A0 */ int unk_A0;
    /* 0x0A4 */ int unk_A4;
    /* 0x0A8 */ float unk_A8;
    /* 0x0AC */ float unk_AC;
    /* 0x0B0 */ float unk_B0;
    /* 0x0B4 */ int unk_B4;
    /* 0x0B8 */ Elem_0019A9A0 unk_B8[3];
    unsigned char pad_130[0x8];
    /* 0x138 */ int unk_138;
    /* 0x13C */ int unk_13C;
    unsigned char pad_140[0x28];
    /* 0x168 */ int unk_168;
    unsigned char pad_16C[0x11C];
    /* 0x288 */ int unk_288;
    /* 0x28C */ float unk_28C;
    /* 0x290 */ float unk_290;
    /* 0x294 */ int unk_294;
    /* 0x298 */ int unk_298;
    unsigned char pad_29C[0x20];
    /* 0x2BC */ int unk_2BC;
    unsigned char pad_2C0[0x6C];
    /* 0x32C */ int unk_32C;
    /* 0x330 */ int unk_330;
    /* 0x334 */ int unk_334;
    /* 0x338 */ int unk_338;
    /* 0x33C */ int unk_33C;
    /* 0x340 */ int unk_340[4];
    /* 0x350 */ int unk_350[4];
    /* 0x360 */ float unk_360;
    /* 0x364 */ float unk_364;
    unsigned char pad_368[0x4];
    /* 0x36C */ float unk_36C;
    unsigned char pad_370[0x4];
    /* 0x374 */ int unk_374;
    unsigned char pad_378[0x8];
} Obj0051E444;

extern Obj0051E444 *D_0051E444[];
extern int D_00524798[];

int func_0019A9A0(Obj0051E444 *o);
void func_0019B390(Obj0051E444 *p, int arg1, int arg2, float arg3, float arg4);
#endif
