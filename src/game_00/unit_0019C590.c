#include "common.h"
#include "game_00/tbl_0051C858.h"

extern int D_00523EB4[];

extern int D_00523EB8[];

extern int D_00523EBC[];

extern int D_00523EC0[];

extern int D_00523EC4[];

extern void func_00211130(int size);

void func_0019C820(void (*arg0)(Obj_0019D1E0 *, Obj_0019D1E0 *));

typedef struct Obj_0019C6F0 {
    /* 0x000 */ int unk_0;
    u8 pad_4[0x1D8];
    /* 0x1DC */ u32 flags;
    u8 pad_1E0[0xC];
    /* 0x1EC */ u32 unk_1EC;
} Obj_0019C6F0;

extern int D_00523B38[];

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019C590", func_0019C590);

int func_0019C690(int arg0)
{
    int i;
    Node0051C858 *p;
    for (i = 0; i < 2; i++) {
        p = D_0051C858[i];
        if (p != 0) {
            p = p->next;
            if (p != 0) {
                do {
                    p = p->next;
                } while (p != 0);
            }
        }
    }
    return 0;
}

// Returns 1 when the object's slot in D_00523B38 is set, neither bit 0x80 nor bit 0x400000
// of the word at +0x1DC is set, and the word at +0x1EC shares no bit with arg1.
int func_0019C6F0(Obj_0019C6F0 *arg0, u32 arg1)
{
    if (D_00523B38[arg0->unk_0] == 0)
        return 0;
    if ((arg0->flags & 0x400080) == 0)
        return !(arg0->unk_1EC & arg1);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019C590", func_0019C740);

void func_0019C7F0(int a, int b, int c)
{
    D_00523EB4[0] = a;
    D_00523EB8[0] = b;
    D_00523EBC[0] = c;
    D_00523EC0[0] = 0;
    D_00523EC4[0] = 0;
    func_00211130(0x1000);
}

void func_0019C820(void (*arg0)(Obj_0019D1E0 *, Obj_0019D1E0 *))
{
    Node0051C858 *p;
    Node0051C858 *q;
    int i;
    int j;

    for (i = 0; i < 2; i++) {
        p = D_0051C858[i]->next;
        if (p != 0) {
            do {
                for (j = 0; j < 2; j++) {
                    if (p->unk_0->unk_8 != j) {
                        q = D_0051C858[j]->next;
                        if (q != 0) {
                            do {
                                if (p != q) {
                                    if (q->unk_0->flags_1DC & 8) {
                                        arg0(p->unk_0, q->unk_0);
                                    }
                                }
                                q = q->next;
                            } while (q != 0);
                        }
                    }
                }
                p = p->next;
            } while (p != 0);
        }
    }
}

void func_0019C930(void (*callback)(Obj_0019D1E0 *, Obj_0019D1E0 *))
{
    Node0051C858 *a;
    Node0051C858 *b;
    int i;
    int j;
    Node0051C858 **p;
    Node0051C858 **q;

    p = D_0051C858;
    i = 0;
    while (i < 2) {
        for (a = (*p)->next; a != 0; a = a->next) {
            j = 0;
            q = D_0051C858;
            while (j < 2) {
                if (a->unk_0->unk_8 != j) {
                    for (b = (*q)->next; b != 0; b = b->next) {
                        if (a != b && !(b->unk_0->flags_1DC & 8)) {
                            callback(a->unk_0, b->unk_0);
                        }
                    }
                }
                j++, q++;
            }
        }
        i++, p++;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019C590", func_0019CA40);

int func_0019CAD0(void)
{
    Node0051C858 *p;
    int i;
    int n;

    n = 0;
    for (i = 0; i < 2; i++) {
        p = D_0051C858[i]->next;
        if (p != 0) {
            do {
                if ((p->unk_0->flags_1DC & 0x20000000) == 0)
                    n++;
                p = p->next;
            } while (p != 0);
        }
    }
    return n;
}
