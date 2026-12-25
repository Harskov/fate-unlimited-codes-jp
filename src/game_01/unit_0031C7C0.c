#include "common.h"

extern u32 D_0051D8A0[];

typedef struct Obj_0018A100 {
    /* 0x00 */ u8 unk_0[0x74];
    /* 0x74 */ void *unk_74;
} Obj_0018A100;

extern s32 D_00522DB0[];

extern Obj_0018A100 *func_0018A100(void *);

extern void func_0020F230(s32 *, void *);

extern void func_00210D60(void *);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0031C7C0", func_0031C7C0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0031C7C0", func_0031C9C0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0031C7C0", func_0031CFB0);

int func_0031DE80(void)
{
    u32 v = D_0051D8A0[0] & 0x9000000;
    return (v != 0) ^ 1;
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0031C7C0", func_0031DEA0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0031C7C0", func_0031EAB0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0031C7C0", func_0031F7C0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0031C7C0", func_0031FA20);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0031C7C0", func_0031FF00);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0031C7C0", func_00320330);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0031C7C0", func_003203D0);

void func_00320730(void *arg0)
{
    Obj_0018A100 *obj;

    obj = func_0018A100(arg0);
    if (obj->unk_74 != 0) {
        func_0020F230(D_00522DB0, obj->unk_74);
        obj->unk_74 = 0;
    }
    func_00210D60(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0031C7C0", func_00320780);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0031C7C0", func_00321120);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0031C7C0", func_003213D0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0031C7C0", func_00321550);
