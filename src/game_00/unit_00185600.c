#include "common.h"
#include "types.h"

typedef struct Obj_00185890 {
    u8 pad_0[0x1E0];
    /* 0x1E0 */ s32 flags;
    u8 pad_1E4[0x238C - 0x1E4];
    /* 0x238C */ s32 unk_238C;
    u8 pad_2390[0x23A8 - 0x2390];
    /* 0x23A8 */ s32 unk_23A8;
} Obj_00185890;

extern s16 D_005231C0[];

extern s32 D_0051D8A0[];

int func_001AD1D0(void);

int func_0019C690(s32 arg0);

typedef struct Obj_00185750 {
    u8 pad_0[0x1E0];
    /* 0x1E0 */ s32 flags;
    u8 pad_1E4[0x23A8 - 0x1E4];
    /* 0x23A8 */ s32 unk_23A8;
} Obj_00185750;

int func_0019C740(void *arg0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00185600", func_00185600);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00185600", func_001856A0);

int func_00185740(s32 arg0)
{
    return 1;
}

/* Returns 1 when any of the conditions arg1's bits select holds; the same gate shape
   as func_00185890, with func_0019C740 asked about arg0 first unless bit 0x8000 is set. */
int func_00185750(Obj_00185750 *arg0, s32 arg1)
{
    if (!(arg1 & 0x8000) && arg0 != 0 && func_0019C740(arg0) == 0)
        return 1;

    if (!(arg1 & 0x400)) {
        if (D_0051D8A0[0] & 0x200000)
            return 1;
        if (func_0019C690(0) != 0)
            return 1;
    } else if (arg0 != 0 && (D_0051D8A0[0] & 0x200000) && arg0->unk_23A8 != 0) {
        return 1;
    }

    if (!(arg1 & 0x1000) && (D_0051D8A0[0] & 0x400))
        return 1;

    if ((arg1 & 0x2000) && (D_0051D8A0[0] & 0x400) && arg0 != 0 && (arg0->flags & 0x2000000))
        return 1;

    return 0;
}

/* Returns 1 when any of the conditions arg1's bits select holds; probably a gate
   other code asks before acting. */
int func_00185890(Obj_00185890 *arg0, s32 arg1)
{
    if (D_005231C0[0] != 0)
        return 1;

    if ((arg1 & 0x4000) && arg0 != 0) {
        if (arg0 != 0) {
            if (arg0->unk_238C > 0)
                return 1;
            if (arg0->unk_23A8 > 0)
                return 1;
        }
    } else if (!(arg1 & 0x10000) && func_001AD1D0() != 0) {
        return 1;
    }

    if (!(arg1 & 0x400)) {
        if (D_0051D8A0[0] & 0x200000)
            return 1;
        if (func_0019C690(0) != 0)
            return 1;
    } else if (arg0 != 0 && (D_0051D8A0[0] & 0x200000) && arg0->unk_23A8 != 0) {
        return 1;
    }

    if (!(arg1 & 0x1000) && (D_0051D8A0[0] & 0x400))
        return 1;

    if ((arg1 & 0x2000) && (D_0051D8A0[0] & 0x400) && arg0 != 0 && (arg0->flags & 0x2000000))
        return 1;

    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00185600", func_00185A20);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00185600", func_00185AE0);

f32 func_00185FF0(f32 x)
{
    return x;
}

f32 func_00186000(f32 x)
{
    return x;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00185600", func_00186010);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00185600", func_00186330);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00185600", func_00186920);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00185600", func_00186D00);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00185600", func_00186E30);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00185600", func_001872F0);
