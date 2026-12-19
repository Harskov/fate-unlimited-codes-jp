#include "common.h"
#include "game_00/tbl_0051C858.h"

extern int D_00523EB4[];

extern int D_00523EB8[];

extern int D_00523EBC[];

extern int D_00523EC0[];

extern int D_00523EC4[];

extern void func_00211130(int size);

void func_0019C820(void (*arg0)(Obj_0019D1E0 *, Obj_0019D1E0 *));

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

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019C590", func_0019C6F0);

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

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019C590", func_0019C930);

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
