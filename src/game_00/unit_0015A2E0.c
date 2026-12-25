#include "common.h"
#include "types.h"

extern s32 gChangeThreadPriorityResult[];

s32 GetThreadId(void);

s32 ChangeThreadPriority(s32 threadId, s32 priority);

/* the 16-byte entry of the 0x200-entry table at D_00518420, linked both ways while in use */
typedef struct Obj_0015A360 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ struct Obj_0015A360 *link_4;
    /* 0x08 */ struct Obj_0015A360 *link_8;
    /* 0x0C */ s32 unk_C;
} Obj_0015A360;

extern s32 D_00518410[];

extern Obj_0015A360 D_00518420[];

void func_0015A590(Obj_0015A360 *arg0);

Obj_0015A360 *func_0015A410(Obj_0015A360 *arg0);

void func_0015A310(Obj_0015A360 *arg0);

typedef struct Sub_0015AA40 {
    unsigned char pad_0[0x38];
    /* 0x38 */ s32 unk_38;
} Sub_0015AA40;

typedef struct Obj_0015AA40 {
    unsigned char pad_0[0x14];
    /* 0x14 */ Sub_0015AA40 *unk_14;
} Obj_0015AA40;

extern s32 D_004EA660[];

#include "game_00/tbl_0051D890.h"

extern s32 D_0051FA30[];

extern s32 D_0051FAD0[];

extern s32 D_00524798[];

void func_0013E828();

void func_001E8B70();

void func_001F5A30();

void func_002009A0();

s32 func_00209870(s32 arg0);

void func_002098B0();

void func_00209A30();

void func_00209A70();

void func_00209AB0();

void func_00209B60();

void func_00211190();

void func_00211260();

Obj_0015AA40 *func_00223CA0();

s32 func_00223EA0();

void func_00223FD0();

void func_0015A810();

#include "game_00/func_003844F0.h"

Obj_0015A360 *func_0015A5B0(void);

Obj_0015A360 *func_0015A4F0(void);

void func_0015A2E0(Obj_0015A360 *arg0)
{
    if (arg0 != 0) {
        func_0015A310(func_0015A410(arg0));
    }
}

void func_0015A310(Obj_0015A360 *arg0)
{
    if (arg0 != 0) {
        if (arg0->link_8 != 0) {
            func_0015A310(arg0->link_8);
        }
        func_0015A590(arg0);
    }
}

Obj_0015A360 *func_0015A360(Obj_0015A360 *arg0)
{
    Obj_0015A360 *prev;
    Obj_0015A360 *next;

    next = arg0->link_8;
    prev = arg0->link_4;
    if (next != 0)
        next->link_4 = prev;
    if (prev != 0)
        prev->link_8 = next;
    func_0015A590(arg0);
    if (prev != 0)
        return prev;
    if (next != 0)
        return next;
    return 0;
}

Obj_0015A360 *func_0015A3D0(Obj_0015A360 *arg0)
{
    Obj_0015A360 *node;

    if (arg0 == 0)
        return 0;
    node = arg0->link_8;
    while (node != 0) {
        arg0 = node;
        node = node->link_8;
    }
    return arg0;
}

Obj_0015A360 *func_0015A410(Obj_0015A360 *arg0)
{
    Obj_0015A360 *node;

    if (arg0 == 0)
        return 0;
    node = arg0->link_4;
    while (node != 0) {
        arg0 = node;
        node = node->link_4;
    }
    return arg0;
}

Obj_0015A360 *func_0015A450(Obj_0015A360 *arg0)
{
    Obj_0015A360 *obj;
    Obj_0015A360 *node;

    obj = func_0015A4F0();
    if (arg0 != 0 && obj != 0) {
        node = func_0015A3D0(arg0);
        obj->link_4 = node;
        node->link_8 = obj;
    }
    return obj;
}

Obj_0015A360 *func_0015A4A0(Obj_0015A360 *arg0)
{
    Obj_0015A360 *obj;
    Obj_0015A360 *node;

    obj = func_0015A4F0();
    if (arg0 != 0 && obj != 0) {
        node = func_0015A410(arg0);
        obj->link_8 = node;
        node->link_4 = obj;
    }
    return obj;
}

Obj_0015A360 *func_0015A4F0(void)
{
    Obj_0015A360 *obj;

    obj = func_0015A5B0();
    if (obj != 0) {
        obj->link_4 = 0;
        obj->link_8 = 0;
        obj->unk_C = 0;
    }
    return obj;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0015A2E0", func_0015A520);

void func_0015A580(void)
{
}

void func_0015A590(Obj_0015A360 *arg0)
{
    arg0->unk_0 = 0;
    arg0->link_4 = (Obj_0015A360 *)0xAAAAAAAA;
    arg0->link_8 = (Obj_0015A360 *)0xAAAAAAAA;
    arg0->unk_C = 0xAAAAAAAA;
}

// probably an allocator over a ring of 512 four-word entries: scans from the cursor
// for an entry whose first word is zero, marks it and advances the cursor past it
Obj_0015A360 *func_0015A5B0(void)
{
    Obj_0015A360 *entry;
    s32 index;
    s32 i;

    for (i = 0; i < 0x200; i++) {
        if (D_00518420[D_00518410[0]].unk_0 == 0)
            break;
        D_00518410[0] = (D_00518410[0] + 1) % 0x200;
    }
    if (i != 0x200) {
        index = D_00518410[0];
        entry = &D_00518420[index];
        entry->unk_0 = 1;
        entry->link_4 = 0;
        entry->link_8 = 0;
        entry->unk_C = 0;
        D_00518410[0] = (index + 1) % 0x200;
        return entry;
    }
    func_0015A580();
    return 0;
}

void func_0015A690(void)
{
    s32 i;
    Obj_0015A360 *p;

    p = D_00518420;
    for (i = 0; i < 0x200; i++) {
        func_0015A590(p);
        p++;
    }
    D_00518410[0] = 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0015A2E0", func_0015A6F0);

void func_0015A7C0(void)
{
    gChangeThreadPriorityResult[0] = ChangeThreadPriority(GetThreadId(), 1);
    ChangeThreadPriority(GetThreadId(), gChangeThreadPriorityResult[0]);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0015A2E0", func_0015A810);

s32 main(s32 arg0, s32 arg1)
{
    func_003844F0();
    func_0015A810(arg0, arg1);
    return 0;
}

void func_0015AA30(s32 arg0)
{
}

s32 func_0015AA40(s32 arg0)
{
    Obj_0015AA40 *obj;
    s32 handle;

    D_0051FA30[0] = 0;
    D_0051FAD0[0] = 0;
    func_00209B60();
    D_0051D890.unk_0[0].flags |= 0x20;
    obj = func_00223CA0(D_004EA660, 0, 0);
    if (obj != 0) {
        handle = obj->unk_14->unk_38;
        func_00223FD0(handle);
        func_00211190(obj);
        while (func_00223EA0(handle) != 0) {
            func_00211260();
            func_00209870(0);
            func_0013E828();
            func_00209A70();
            func_00209A30(D_00524798[0], 0);
            func_002098B0(D_00524798[0], 1);
            func_001E8B70(0);
        }
    }
    func_001F5A30();
    D_0051D890.unk_0[0].flags &= ~0x20;
    func_002009A0(1, 0x04000000, -1);
    func_002009A0(2, 0x04000000, -1);
    func_002009A0(0x020F7FFF, 0x04000000, -1);
    func_00209AB0();
    return 0;
}
