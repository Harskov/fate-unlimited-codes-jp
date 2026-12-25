#include "common.h"

extern s32 D_0051F9A8[];

extern s32 D_0051F9B0[];

extern s32 D_0051F9B8[];

extern s32 D_0051F9C0[];

#include "game_00/func_002B1E28.h"

typedef struct Elem_001EB6C0 {
    /* 0x00 */ s32 flags;
    u8 pad_4[0xEC];
} Elem_001EB6C0;

typedef struct Obj_001EB6C0 {
    u8 pad_0[0x68];
    /* 0x68 */ s32 count;
    Elem_001EB6C0 *unk_6C;
} Obj_001EB6C0;

s32 *func_001EBD90(s32 *arg0);

s32 func_001EBDC0(s32 arg0);

s32 func_001EBCC0(s32 arg0);

typedef struct Obj_001EBC20 {
    u8 pad_0[0x38];
    s8 *unk_38;
} Obj_001EBC20;

extern Obj_001EBC20 *D_0051FA30[];

void func_001EB6C0(Obj_001EB6C0 *arg0, s32 arg1)
{
    s32 i;
    Elem_001EB6C0 *e;
    s32 v;

    for (i = 0; i < arg0->count; i++) {
        e = &arg0->unk_6C[i];
        v = e->flags;
        if ((v & 0x740000) == 0)
            e->flags = v ^ arg1;
    }
}

void func_001EB720(Obj_001EB6C0 *arg0, s32 arg1)
{
    s32 i;
    Elem_001EB6C0 *e;
    s32 v;

    for (i = 0; i < arg0->count; i++) {
        e = &arg0->unk_6C[i];
        v = e->flags;
        if ((v & 0x740000) == 0)
            e->flags = v & ~arg1;
    }
}

void func_001EB790(Obj_001EB6C0 *arg0, s32 arg1)
{
    s32 i;
    Elem_001EB6C0 *e;
    s32 v;

    for (i = 0; i < arg0->count; i++) {
        e = &arg0->unk_6C[i];
        v = e->flags;
        if ((v & 0x740000) == 0)
            e->flags = v | arg1;
    }
}

void func_001EB7F0(Obj_001EB6C0 *arg0, s32 arg1)
{
    s32 i;

    for (i = 0; i < arg0->count; i++) {
        arg0->unk_6C[i].flags = arg1;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001EB6C0", func_001EB830);

s8 func_001EBC20(void *arg0, s32 arg1)
{
    Obj_001EBC20 *obj;
    s8 *data;
    s8 value;

    obj = D_0051FA30[0];
    if (obj != 0 && arg1 < 0x40) {
        data = obj->unk_38;
        if (data == 0) {
            value = 0;
        } else {
            value = data[arg1];
        }
        return value;
    }
    return 0;
}

// returns item number arg1 (from 0) of those func_002B1E28 passes to func_001EBCC0 for arg0, or 0 when there are fewer
s32 func_001EBC70(void *arg0, s32 arg1)
{
    D_0051F9B8[0] = 0;
    D_0051F9B0[0] = 0;
    D_0051F9A8[0] = arg1;
    func_002B1E28(arg0, (void (*)())func_001EBCC0, 0);
    return D_0051F9B8[0];
}

s32 func_001EBCC0(s32 arg0)
{
    if (D_0051F9B0[0] == D_0051F9A8[0])
        D_0051F9B8[0] = arg0;
    D_0051F9B0[0] += 1;
    return arg0;
}

// stores the three arguments into globals, then hands one of two callbacks to
// func_002B1E28 depending on bit 0x100000 of the object's first word; returns
// the global func_002B1E28 fills in
s32 func_001EBD10(u32 *arg0, s32 arg1, s32 arg2)
{
    D_0051F9C0[0] = arg2;
    D_0051F9B8[0] = 0;
    D_0051F9B0[0] = 0;
    D_0051F9A8[0] = arg1;
    if (arg0[0] & 0x100000)
        func_002B1E28((void *)arg0[0xE], (void (*)())func_001EBDC0, 0);
    else
        func_002B1E28((void *)arg0[0xE], (void (*)())func_001EBD90, 0);
    return D_0051F9B8[0];
}

s32 *func_001EBD90(s32 *arg0)
{
    if (D_0051F9C0[0] == arg0[1])
        D_0051F9B8[0] = (s32)arg0;
    return arg0;
}

s32 func_001EBDC0(s32 arg0)
{
    if (D_0051F9B0[0] == D_0051F9A8[0]) {
        D_0051F9B8[0] = arg0;
    }
    D_0051F9B0[0] += 1;
    return arg0;
}

int func_001EBE10(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5, f32 arg6)
{
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001EB6C0", func_001EBE20);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001EB6C0", func_001EBEC0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001EB6C0", func_001EBF60);
