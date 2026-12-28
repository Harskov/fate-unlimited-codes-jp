#include "common.h"
#include "game_00/obj_0019D1E0.h"

typedef struct Obj_001BF3F0 {
    /* 0x00 */ unsigned char pad_0[0x24];
    /* 0x24 */ float unk_24;
    /* 0x28 */ float unk_28;
} Obj_001BF3F0;

int func_001C2AD0(void *arg0);

typedef struct Obj_001BDF30 {
    /* 0x00 */ unsigned char unk_0[0x34];
    /* 0x34 */ int unk_34;
} Obj_001BDF30;

typedef struct Sub_001BE6D0 {
    /* 0x00 */ u8 unk_0[0xA];
    /* 0x0A */ u8 unk_A;
    /* 0x0B */ u8 unk_B[2];
    /* 0x0D */ u8 unk_D;
    /* 0x0E */ u8 unk_E[0xE];
    /* 0x1C */ f32 unk_1C;
    /* 0x20 */ u8 unk_20[8];
    /* 0x28 */ f32 unk_28;
    /* 0x2C */ u8 unk_2C[0x40];
    /* 0x6C */ f32 unk_6C;
    /* 0x70 */ u8 unk_70[0x14];
    /* 0x84 */ s32 unk_84;
    /* 0x88 */ u8 unk_88[0x50];
    /* 0xD8 */ s32 unk_D8;
} Sub_001BE6D0;

typedef struct Obj_001BE6D0 {
    /* 0x000 */ u8 unk_0[0xC];
    /* 0x00C */ Obj_0019D1E0 *unk_C;
    /* 0x010 */ u8 unk_10[0xAB];
    /* 0x0BB */ u8 unk_BB;
    /* 0x0BC */ u8 unk_BC[0x58];
    /* 0x114 */ u8 unk_114[0x38];
    /* 0x14C */ Sub_001BE6D0 unk_14C;
} Obj_001BE6D0;

typedef struct Own_001BE6D0 {
    /* 0x000 */ u8 unk_0[0x180];
    /* 0x180 */ s32 unk_180;
} Own_001BE6D0;

extern u8 D_003D6E70[];

extern u8 D_003D6E90[];

extern u8 D_003D6EA0[];

extern u8 D_003D6EB0[];

extern u8 D_003D6EC0[];

f32 func_001A46A0(Obj_0019D1E0 *);

f32 func_001BAF60(Obj_0019D1E0 *);

s32 func_001BE5C0(Obj_0019D1E0 *);

s32 func_001BEDE0(Obj_0019D1E0 *, Obj_0019D1E0 *, Obj_001BE6D0 *, Sub_001BE6D0 *);

s32 func_001BF5E0(Obj_001BE6D0 *, s32);

u16 func_001C42D0(u16, void *, s32, s32);

s32 func_001C4420(Obj_001BE6D0 *, s32);

s32 func_001C4430(Obj_001BE6D0 *, s32);

s32 func_001C4450(Obj_001BE6D0 *, s32);

s32 func_001C45B0(Obj_001BE6D0 *, s32, s32);

s32 func_001C4660(Obj_001BE6D0 *);

s32 func_001C4720(Obj_001BE6D0 *);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BD110);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BD490);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BD600);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BD7E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BD9C0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BDB60);

void func_001BDF30(Obj_001BDF30 *arg0, int *arg1)
{
    if (!arg1) {
        return;
    }
    if (arg0) {
        switch (arg0->unk_34) {
        case 0:
        case 1:
        default:
            *arg1 |= 4;
            break;
        case 2:
            *arg1 |= 6;
            break;
        }
    } else {
        *arg1 |= 4;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BDFA0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BE2D0);

int func_001BE4F0(Obj_0019D1E0 *arg0)
{
    if (arg0 == 0)
        return 0;
    switch (arg0->unk_C) {
    case 1:
        return 8;
    case 2:
        return 10;
    case 3:
        return 10;
    case 4:
        return 7;
    case 5:
        return 6;
    case 6:
        return 6;
    case 7:
        return 8;
    case 8:
        return 9;
    case 9:
        return 7;
    case 10:
        return 7;
    case 11:
        return 14;
    case 12:
        return 7;
    case 13:
        return 7;
    case 16:
        return 10;
    case 17:
        return 10;
    case 18:
        return 8;
    case 19:
        return 10;
    default:
        return 10;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BE5C0);

// decides whether the computer's player answers what the opponent does: the tables at D_003D6E70 give a chance for each of
// the 16 levels, which is raised for a player who is close, hurt or in the air, and is compared with the number
// func_001C4660 drew. Returns 1 when it does; bit 0x40 of the player's flags asks for something stronger instead
s32 func_001BE6D0(Obj_0019D1E0 *arg0)
{
    Obj_001BE6D0 *ai;
    s32 drawn;
    Obj_0019D1E0 *self;
    s32 limit;
    Obj_0019D1E0 *other;
    Sub_001BE6D0 *view;
    s32 kind;
    f32 dist;
    s32 chance;
    s32 rank;
    s32 able;
    s32 *move;
    s32 level;

    if (arg0 == 0) {
        return 0;
    }
    ai = (Obj_001BE6D0 *)arg0->unk_2448;
    if (ai == 0) {
        return 0;
    }
    self = ai->unk_C;
    if (self == 0) {
        return 0;
    }
    other = self->link_2508;
    if (other == 0) {
        return 0;
    }
    view = &ai->unk_14C;
    if (view == 0) {
        return 0;
    }
    move = &((Own_001BE6D0 *)ai)->unk_180;
    if (move == 0) {
        return 0;
    }
    kind = *move;
    if (kind == 0) {
        return 0;
    }
    if (self->flags & 0x2F02000) {
        func_001C4430(ai, ~0x40);
        return 0;
    }
    if ((other->flags & 0x20000) && !(other->flags & 0x2000)) {
        return 0;
    }
    if (func_001BE5C0(self) == 0) {
        return 0;
    }
    if (view->unk_1C != 0.0 && view->unk_1C > 1.5f && view->unk_6C < 0.86 && (view->unk_84 != 0xC || view->unk_84 != 0xD || view->unk_84 != 0xE)) {
        return 0;
    }
    if (func_001BEDE0(self, other, ai, view) != 0) {
        able = 1;
        if (ai->unk_BB == 2) {
            return able;
        }
        if (self->flags_1E4 & 0x20000) {
            return able;
        }
        if (func_001C4420(ai, 0x40) != 0) {
            return 0;
        }
        drawn = func_001C4660(ai);
        chance = (D_003D6E70[func_001C4720(ai) >> 4] - 6) << 7;
        if (0.01f * func_001BAF60(other) > view->unk_28) {
            level = (func_001C4720(ai) >> 4) + 1;
            if (level <= 0) {
                level = 0;
            }
            if (level >= 15) {
                level = 15;
            }
            chance = D_003D6E70[level] << 7;
        }
        if (func_001C2AD0(self) != 0 || view->unk_D8 > 0) {
            level = (func_001C4720(ai) >> 4) + 2;
            if (level <= 0) {
                level = 0;
            }
            if (level >= 15) {
                level = 15;
            }
            chance = D_003D6E70[level] << 7;
        }
        if ((other->flags & 0x10000) || func_001C4420(ai, 0x1000) != 0) {
            level = (func_001C4720(ai) >> 4) + 2;
            if (level <= 0) {
                level = 0;
            }
            if (level >= 15) {
                level = 15;
            }
            chance = D_003D6E70[level] << 7;
        }
        if (func_001C4420(ai, 0x10000) != 0) {
            chance = 0x7FFF;
        } else if (func_001C4420(ai, 0x8000) != 0) {
            chance += (view->unk_D - 5) << 10;
        }
        chance += func_001C42D0(3, ai->unk_114, 1, 0) * 0xC00 / 100 - 0xC00;
        if (chance < 0) {
            chance = 0;
        } else if (chance > 0x7FFF) {
            chance = 0x7FFF;
        }
        dist = func_001A46A0(self) - func_001A46A0(other);
        if (!(dist < 0.8f)) {
            able = 0;
        }
        if (func_001BF5E0(ai, kind) != 0 && able != 0) {
            func_001C4450(ai, 0x800);
            if (drawn <= chance) {
                limit = D_003D6E90[func_001C4720(ai) >> 4] << 7;
                if (func_001C4660(ai) <= limit) {
                    func_001C4450(ai, 0x800000);
                } else {
                    func_001C4430(ai, ~0x800000);
                }
                limit = D_003D6EA0[func_001C4720(ai) >> 4] << 7;
                if (func_001C4660(ai) <= limit) {
                    func_001C4450(ai, 0x1000000);
                } else {
                    func_001C4430(ai, ~0x1000000);
                }
                limit = D_003D6EB0[func_001C4720(ai) >> 4] << 7;
                if (func_001C4660(ai) <= limit) {
                    func_001C4450(ai, 0x8000000);
                } else {
                    func_001C4430(ai, ~0x8000000);
                }
                limit = D_003D6EC0[func_001C4720(ai) >> 4] << 7;
                if (func_001C4660(ai) <= limit) {
                    func_001C4450(ai, 0x2000000);
                } else {
                    func_001C4430(ai, ~0x2000000);
                }
                if (func_001C4420(ai, 0x10) != 0) {
                    rank = view->unk_A;
                    if (rank > 5 && !(self->flags & 0x20000)) {
                        limit = (rank - 5) * 8;
                        if (func_001C45B0(ai, 0, 0x100) < limit) {
                            func_001C4450(ai, 0x40);
                            return 0;
                        }
                    }
                }
                return 1;
            }
        } else if ((drawn > chance && func_001C4420(ai, 0x10000) == 0) || able == 0) {
            func_001C4430(ai, ~0x800);
            return 1;
        }
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BED60);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BEDE0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BEFE0);

int func_001BF3F0(void *arg0, Obj_0019D1E0 *arg1, s32 arg2, Obj_001BF3F0 *arg3)
{
    float limit;

    if (arg0 == 0) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    if (arg2 == 0) {
        return 0;
    }
    if (arg3 == 0) {
        return 0;
    }
    if (func_001C2AD0(arg0) != 0 && (arg1->flags & 0x2000)) {
        return 1;
    }
    if ((arg1->unk_C10.flags_0 & 3) || (arg1->flags_1E4 & 0x80000) || (arg1->unk_C10.flags_24 & 4)) {
        switch (arg1->unk_C) {
        case 1:
            limit = 3.5f;
            break;
        case 2:
            limit = 4.0f;
            break;
        case 3:
            limit = 4.0f;
            break;
        case 5:
            limit = 4.0f;
            break;
        case 6:
            limit = 3.5f;
            break;
        case 8:
            limit = 4.0f;
            break;
        case 11:
            limit = 4.0f;
            break;
        case 12:
            limit = 3.5f;
            break;
        case 19:
            limit = 4.0f;
            break;
        case 18:
            limit = 4.0f;
            break;
        default:
            limit = 3.0f;
            break;
        }
        if (arg3->unk_24 <= 1.75f || arg3->unk_28 <= limit) {
            return 1;
        }
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BF5E0);
