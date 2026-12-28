#include "common.h"

extern s32 D_003D7A90;

#include "game_00/obj_0051FDE0.h"

extern s32 D_00522DB0[];

void *func_0020F180();

typedef struct Obj_00200650 {
    u8 unk_0[0x34];
    /* 0x34 */ s32 counter;
} Obj_00200650;

void func_00200690();

#include "libc.h"
#include "game_00/unit_001FE660.h"

extern s32 D_0051FDD8;

extern char *strchr(const char *s, int c);

extern char *strcat(char *dst, const char *src);

typedef struct Obj_00200DF0 {
    u8 unk_0[0x3C];
    /* 0x3C */ void *unk_3C;
} Obj_00200DF0;

void func_002D0B70(void *arg0);

extern int strcmp(const char *a, const char *b);

typedef struct Obj_00200A90 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0xC];
    /* 0x10 */ u8 unk_10[0x20];
    /* 0x30 */ s32 unk_30;
} Obj_00200A90;

int func_00200E30(int arg0);

typedef struct Obj_00200580 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0xc];
    /* 0x10 */ u8 unk_10[0x20];
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ u8 unk_3C[4];
} Obj_00200580;

void *func_00177B00(void **);

void func_001795F0(void *, void *, void *);

typedef struct Obj_00200BB0 {
    /* 0x00 */ u8 unk_0[0x30];
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ s32 unk_3C;
} Obj_00200BB0;

extern char D_00501818[];

void *func_002DF2F8(s32, s32, void *);

s32 func_002D0C80(s32, void *);

void func_002DF3A8(void *, void *);

typedef struct Obj_001FF000 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 pad_4[0x30];
    /* 0x34 */ s32 counter;
    /* 0x38 */ void *unk_38;
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ s32 unk_40;
    /* 0x44 */ s32 unk_44;
} Obj_001FF000;

typedef struct Sub_001FF000 {
    /* 0x00 */ void *unk_0;
    /* 0x04 */ void *unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
} Sub_001FF000;

extern char D_00501828[];

extern char D_00501830[];

extern char D_00501838[];

extern char D_00501848[];

extern char D_00501850[];

extern char D_00501860[];

extern char D_00501868[];

extern char D_00501878[];

extern char D_00501880[];

extern char D_00501888[];

extern char D_00501890[];

extern char D_00501898[];

extern char D_005018A0[];

extern char D_005018A8[];

extern char D_005018B0[];

extern char D_005018B8[];

extern char D_005018C0[];

extern char D_005018C8[];

extern char D_005018D0[];

extern char D_005018D8[];

extern char D_005018E0[];

extern char D_005018E8[];

extern char D_005018F0[];

extern char D_00501900[];

extern char D_00501908[];

extern char D_00501910[];

void *func_001EC130();

void func_001F5B10();

void *func_001FE660();

s32 func_001FE7F0();

void *func_001FE8A0(char *arg0, void *arg1);

void *func_001FEB20(char *arg0, void *arg1);

void *func_001FEC10(char *arg0, void *arg1);

void *func_001FED00();

void *func_001FEDF0();

void *func_001FEF00();

s32 func_001FFDC0();

void func_002002E0();

void *func_002004B0(char *arg0);

s32 func_00206C90();

void func_0020F230();

void *func_0021A0D0();

void *func_002B2350();

void *func_00200580(char *arg0);

typedef struct Sub_001FEA40 {
    /* 0x0 */ void *unk_0;
    /* 0x4 */ s32 unk_4;
} Sub_001FEA40;

void *func_002CF6A0(void *);

s32 func_002D9EB8(void *, s32, s32 *, s32 *);

typedef struct Sub_001FEB20 {
    /* 0x0 */ void *unk_0;
    /* 0x4 */ s32 unk_4;
} Sub_001FEB20;

s32 func_0020ECB0(s32 arg0, s32 arg1);

typedef struct Sub_001FEC10 {
    /* 0x0 */ void *unk_0;
    /* 0x4 */ s32 unk_4;
} Sub_001FEC10;

void *func_002AF460(void *);

typedef struct Sub_001FE8A0 {
    /* 0x0 */ void *unk_0;
    /* 0x4 */ s32 unk_4;
} Sub_001FE8A0;

extern u8 D_004D86D0[];

void *func_002D41C0(void *, void *);

void *func_002B1378(void *);

void *func_002E30F0(void *);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FE660", func_001FE660);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FE660", func_001FE7F0);

// reads one chunk of the type 0x2B from the file arg0, or, when arg0 is 0, from the memory at arg1; 0 when there is none
void *func_001FE8A0(char *arg0, void *arg1)
{
    void *result = 0;
    void *stream;
    Sub_001FE8A0 block;
    char path[0x88];

    if (arg0 != 0) {
        strcpy(path, D_00501818);
        strcat(path, arg0);
        func_002002E0(path, path, D_00501828);
        stream = func_002DF2F8(2, 1, path);
    } else {
        if (arg1 == 0) {
            return 0;
        }
        block.unk_0 = arg1;
        block.unk_4 = func_0020ECB0((s32)D_00522DB0, (s32)arg1);
        stream = func_002DF2F8(3, 1, &block);
    }
    if (stream != 0) {
        if (func_002D9EB8(stream, 0x2B, 0, 0) != 0) {
            result = func_002D41C0(D_004D86D0, stream);
        }
        func_002DF3A8(stream, 0);
    }
    return result;
}

// Opens the path D_00501818 followed by arg0, passes the stream to func_002D0C80 and closes it;
// returns 1 when func_002D0C80 answers other than 0
s32 func_001FE9A0(char *arg0, s32 arg1)
{
    char path[128];
    void *stream;
    s32 result = 0;

    strcpy(path, D_00501818);
    strcat(path, arg0);
    stream = func_002DF2F8(2, 2, path);
    if (stream != 0) {
        if (func_002D0C80(arg1, stream) != 0) {
            result = 1;
        }
        func_002DF3A8(stream, 0);
    }
    return result;
}

// reads one chunk of the type 0x1B from the file arg0, or, when arg0 is 0, from the memory at arg1, arg2 bytes long,; 0 when there is none
void *func_001FEA40(char *arg0, void *arg1, s32 arg2)
{
    void *result = 0;
    void *stream;
    Sub_001FEA40 block;
    char path[0x88];

    if (arg0 != 0) {
        strcpy(path, D_00501818);
        strcat(path, arg0);
        func_002002E0(path, path, D_00501830);
        stream = func_002DF2F8(2, 1, path);
    } else {
        if (arg1 == 0) {
            return 0;
        }
        block.unk_0 = arg1;
        block.unk_4 = arg2;
        stream = func_002DF2F8(3, 1, &block);
    }
    if (stream != 0) {
        if (func_002D9EB8(stream, 0x1B, 0, 0) != 0) {
            result = func_002CF6A0(stream);
        }
        func_002DF3A8(stream, 0);
    }
    return result;
}

// reads one chunk of the type 0x1B from the file arg0, or, when arg0 is 0, from the memory at arg1; 0 when there is none
void *func_001FEB20(char *arg0, void *arg1)
{
    void *result = 0;
    void *stream;
    Sub_001FEB20 block;
    char path[0x88];

    if (arg0 != 0) {
        strcpy(path, D_00501818);
        strcat(path, arg0);
        func_002002E0(path, path, D_00501830);
        stream = func_002DF2F8(2, 1, path);
    } else {
        if (arg1 == 0) {
            return 0;
        }
        block.unk_0 = arg1;
        block.unk_4 = func_0020ECB0((s32)D_00522DB0, (s32)arg1);
        stream = func_002DF2F8(3, 1, &block);
    }
    if (stream != 0) {
        if (func_002D9EB8(stream, 0x1B, 0, 0) != 0) {
            result = func_002CF6A0(stream);
        }
        func_002DF3A8(stream, 0);
    }
    return result;
}

// reads one chunk of the type 0xB from the file arg0, or, when arg0 is 0, from the memory at arg1; 0 when there is none
void *func_001FEC10(char *arg0, void *arg1)
{
    void *result = 0;
    void *stream;
    Sub_001FEC10 block;
    char path[0x88];

    if (arg0 != 0) {
        strcpy(path, D_00501818);
        strcat(path, arg0);
        func_002002E0(path, path, D_00501848);
        stream = func_002DF2F8(2, 1, path);
    } else {
        if (arg1 == 0) {
            return 0;
        }
        block.unk_0 = arg1;
        block.unk_4 = func_0020ECB0((s32)D_00522DB0, (s32)arg1);
        stream = func_002DF2F8(3, 1, &block);
    }
    if (stream != 0) {
        if (func_002D9EB8(stream, 0xB, 0, 0) != 0) {
            result = func_002AF460(stream);
        }
        func_002DF3A8(stream, 0);
    }
    return result;
}

// reads one chunk of the type 0x10 from the file arg0, or, when arg0 is 0, from the memory at arg1; 0 when there is none
void *func_001FED00(char *arg0, void *arg1)
{
    void *result = 0;
    void *stream;
    Sub_001FEB20 block;
    char path[0x88];

    if (arg0 != 0) {
        strcpy(path, "host0:data/");
        strcat(path, arg0);
        func_002002E0(path, path, ".dff");
        stream = func_002DF2F8(2, 1, path);
    } else {
        if (arg1 == 0) {
            return 0;
        }
        block.unk_0 = arg1;
        block.unk_4 = func_0020ECB0((s32)D_00522DB0, (s32)arg1);
        stream = func_002DF2F8(3, 1, &block);
    }
    if (stream != 0) {
        if (func_002D9EB8(stream, 0x10, 0, 0) != 0) {
            result = func_002B1378(stream);
        }
        func_002DF3A8(stream, 0);
    }
    return result;
}

// reads one chunk of the type 0x16 from the file arg0, or, when arg0 is 0, from the memory at arg1; 0 when there is none
void *func_001FEDF0(char *arg0, void *arg1)
{
    void *result = 0;
    void *stream;
    Sub_001FEB20 block;
    char path[0x88];

    if (arg0 != 0) {
        strcpy(path, "host0:data/");
        strcat(path, arg0);
        func_002002E0(path, path, ".txd");
        stream = func_002DF2F8(2, 1, path);
    } else {
        if (arg1 == 0) {
            return 0;
        }
        block.unk_0 = arg1;
        block.unk_4 = func_0020ECB0((s32)D_00522DB0, (s32)arg1);
        stream = func_002DF2F8(3, 1, &block);
    }
    if (stream != 0) {
        if (func_002D9EB8(stream, 0x16, 0, 0) != 0) {
            result = func_002E30F0(stream);
        }
        func_002DF3A8(stream, 0);
    }
    return result;
}

s32 func_001FEEE0(void)
{
    return D_003D7A90;
}

s32 func_001FEEF0(s32 arg0)
{
    D_003D7A90 = arg0;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FE660", func_001FEF00);

void *func_001FEFB0(s32 arg0, s32 arg1)
{
    return func_0020F180(D_00522DB0, arg0);
}

void func_001FEFC0(s32 arg0)
{
    Node_00178060 *p;

    p = D_0051FDE0.unk_10.link;
    while (p->unk_0 != 1) {
        p = p->link;
    }
}

// loads the file arg0 of the kind that a bit of flags names, or shares one that is loaded already: each kind has its own
// file extension and its own conversion, and bit 0x100000 asks for a new copy. Returns 0 when the file cannot be read
void *func_001FF000(void *arg0, s32 flags)
{
    char path[256];
    Obj_001FF000 *res = 0;
    Obj_001FF000 *cached;
    Obj_001FF000 *copy;
    Sub_001FF000 *set;
    void *data;
    s32 mode;
    void *file;
    void *file2;

    flags |= D_0051FDE0.unk_0;

    if (flags & 1) {
        func_002002E0(path, arg0, D_00501860);
    } else if (flags & 2) {
        func_002002E0(path, arg0, D_00501848);
    } else if (flags & 8) {
        func_002002E0(path, arg0, D_00501830);
    } else if (flags & 4) {
        func_002002E0(path, arg0, D_00501878);
    } else if (flags & 0x10) {
        func_002002E0(path, arg0, D_00501880);
    } else if (flags & 0x20) {
        func_002002E0(path, arg0, D_00501888);
    } else if (flags & 0x40) {
        func_002002E0(path, arg0, D_00501890);
    } else if (flags & 0x80) {
        func_002002E0(path, arg0, D_00501898);
    } else if (flags & 0x100) {
        func_002002E0(path, arg0, D_005018A0);
    } else if (flags & 0x200) {
        func_002002E0(path, arg0, D_00501828);
    } else if (flags & 0x400) {
        func_002002E0(path, arg0, D_005018A8);
    } else if (flags & 0x800) {
        func_002002E0(path, arg0, D_005018B0);
    } else if (flags & 0x1000) {
        func_002002E0(path, arg0, D_005018B8);
    } else if (flags & 0x2000) {
        func_002002E0(path, arg0, D_005018C0);
    } else if (flags & 0x4000) {
        func_002002E0(path, arg0, D_005018C8);
    } else if (flags & 0x10000) {
        func_002002E0(path, arg0, D_005018D0);
    } else if (flags & 0x20000) {
        func_002002E0(path, arg0, D_005018D8);
    } else if (flags & 0x40000) {
        func_002002E0(path, arg0, D_005018E0);
    } else if (flags & 0x80000) {
        func_002002E0(path, arg0, D_005018E8);
    } else if (!(flags & 0x20F7FFF)) {
        strcpy(path, arg0);
    }

    if (!(flags & 0x100000)) {
        cached = func_002004B0(path);

        if (cached != 0) {
            if (flags & 1) {
                copy = func_00200580(path);
                copy->unk_38 = func_002B2350(cached->unk_38);
                copy->unk_0 = flags | 0x1000000;
                copy->unk_3C = cached->unk_3C;
                copy->unk_44 = cached->unk_44;
                copy->unk_40 = cached->unk_40;
                return copy;
            }
            cached->counter++;
            return cached;
        }
    }

    if (!(flags & 0x20F7FFF)) {
        flags |= func_001FFDC0(arg0);
    }

    if (flags & 1) {
        if (D_003D7A90 & 1) {
            char altPath[256];

            func_002002E0(altPath, arg0, D_00501850);
            mode = flags & 0x200000;
            if ((data = func_001FEF00(altPath, mode)) == 0 && (data = func_001FEF00(path, mode)) == 0) {
                return 0;
            }
        } else {
            mode = flags & 0x200000;
            if ((data = func_001FEF00(path, mode)) == 0) {
                char altPath[256];

                func_002002E0(altPath, arg0, D_00501850);
                if ((data = func_001FEF00(altPath, mode)) == 0) {
                    return 0;
                }
            }
        }
        res = func_00200580(path);
        res->unk_38 = func_001FED00(0, data);
        func_0020F230(D_00522DB0, data);
        res->unk_0 = flags;
        func_002002E0(path, arg0, D_00501830);
        data = func_001FEF00(path, mode);
        if (data != 0) {
            res->unk_3C = (s32)func_001FEB20(0, data);
            func_0020F230(D_00522DB0, data);
        }
    } else if (flags & 2) {
        if (D_003D7A90 & 1) {
            char altPath[256];

            func_002002E0(altPath, arg0, D_00501838);
            mode = flags & 0x200000;
            file = func_001FEF00(altPath, mode);
            if (file == 0) {
                file = func_001FEF00(path, mode);
                if (file == 0) {
                    return 0;
                }
            }
        } else {
            file = func_001FEF00(path, flags & 0x200000);
            if (file == 0) {
                return 0;
            }
        }
        res = func_00200580(path);
        res->unk_38 = func_001FEC10(0, file);
        func_0020F230(D_00522DB0, file);
        res->unk_0 = flags;
    } else if (flags & 8) {
        data = 0;

        if (flags & 0x20000000) {
            char altPath[256];

            func_002002E0(altPath, arg0, D_005018F0);
            data = func_001FEF00(altPath, flags & 0x200000);
        }
        if (data == 0) {
            flags &= ~0x20000000;
            data = func_001FEF00(path, flags & 0x200000);
        }
        if (data == 0) {
            return 0;
        }
        res = func_00200580(path);
        res->unk_3C = (s32)func_001FEB20(0, data);
        func_0020F230(D_00522DB0, data);
        res->unk_0 = flags;
    } else if (flags & 4) {
        if (D_003D7A90 & 0x10) {
            char altPath[256];

            func_002002E0(altPath, arg0, D_00501868);
            mode = flags & 0x200000;
            file2 = func_001FEF00(altPath, mode);
            if (file2 == 0) {
                file2 = func_001FEF00(path, mode);
                if (file2 == 0) {
                    return 0;
                }
            }
        } else {
            file2 = func_001FEF00(path, flags & 0x200000);
            if (file2 == 0) {
                return 0;
            }
        }
        res = func_00200580(path);
        res->unk_38 = func_001FEDF0(0, file2);
        func_0020F230(D_00522DB0, file2);
        res->unk_0 = flags;
    } else if (flags & 0x10) {
        data = func_001FEF00(path, flags & 0x200000);

        if (data == 0) {
            return 0;
        }
        res = func_00200580(path);
        res->unk_38 = data;
        func_001F5B10(data);
        res->unk_0 = flags;
    } else if (flags & 0x20) {
        mode = flags & 0x200000;
        set = func_001FEFB0(0x18, mode);
        if (set == 0) {
            return 0;
        }
        func_002002E0(path, arg0, D_00501878);
        if (D_003D7A90 & 0x10) {
            char altPath[256];

            func_002002E0(altPath, arg0, D_00501868);
            data = func_001FEF00(altPath, mode);
            if (data == 0) {
                data = func_001FEF00(path, mode);
                if (data == 0) {
                    func_0020F230(D_00522DB0, set);
                    return 0;
                }
            }
        } else {
            data = func_001FEF00(path, mode);
            if (data == 0) {
                func_0020F230(D_00522DB0, set);
                return 0;
            }
        }
        set->unk_0 = func_001FEDF0(0, data);
        func_0020F230(D_00522DB0, data);
        func_002002E0(path, arg0, D_00501900);
        set->unk_4 = func_001FEF00(path, mode);
        if (set->unk_4 == 0) {
            func_0020F230(D_00522DB0, set);
            return 0;
        }
        set->unk_8 = func_001FE7F0(set->unk_4, D_00501888);
        set->unk_10 = func_001FE7F0(set->unk_4, D_00501908);
        set->unk_C = func_001FE7F0(set->unk_4, D_00501910);
        set->unk_14 = 0;
        if (set->unk_8 == 0 || set->unk_10 == 0 || set->unk_C == 0) {
            func_0020F230(D_00522DB0, set->unk_4);
            func_0020F230(D_00522DB0, set);
        }
        res = func_00200580(path);
        res->unk_38 = set;
        res->unk_0 = flags;
    } else if (flags & 0x40) {
        data = func_001FEF00(path, flags & 0x200000);

        if (data == 0) {
            return 0;
        }
        res = func_00200580(path);
        res->unk_38 = data;
        res->unk_0 = flags;
    } else if (flags & 0x80) {
        func_002002E0(path, arg0, D_00501898);
        cached = func_002004B0(path);
        if (cached != 0) {
            res = func_00200580(path);
            res->unk_38 = func_001FE660(0, cached, 0);
        } else {
            data = func_001FEF00(path, flags & 0x200000);

            if (data == 0) {
                return 0;
            }
            res = func_00200580(path);
            if (flags & 0x80000000) {
                res->unk_38 = func_001FE660(data, 0, 1);
            } else {
                res->unk_38 = func_001FE660(data, 0, 0);
            }
            func_0020F230(D_00522DB0, data);
        }
        res->unk_0 = flags;
    } else if (flags & 0x100) {
        data = func_001FEF00(path, flags & 0x200000);

        if (data == 0) {
            return 0;
        }
        res = func_00200580(path);
        res->unk_38 = func_001EC130(data);
        res->unk_0 = flags;
    } else if (flags & 0x200) {
        data = func_001FEF00(path, flags & 0x200000);

        if (data == 0) {
            return 0;
        }
        res = func_00200580(path);
        res->unk_38 = func_001FE8A0(0, data);
        func_0020F230(D_00522DB0, data);
        res->unk_0 = flags;
    } else if (flags & 0x400) {
        data = func_001FEF00(path, flags & 0x200000);

        if (data == 0) {
            return 0;
        }
        res = func_00200580(path);
        res->unk_38 = func_0021A0D0(data);
        res->unk_0 = flags;
    } else if (flags & 0x800) {
        data = func_001FEF00(path, flags & 0x200000);

        if (data == 0) {
            return 0;
        }
        res = func_00200580(path);
        res->unk_38 = data;
        res->unk_0 = flags;
    } else if (flags & 0x1000) {
        data = func_001FEF00(path, flags & 0x200000);

        if (data == 0) {
            return 0;
        }
        res = func_00200580(path);
        res->unk_38 = data;
        res->unk_0 = flags;
    } else if (flags & 0x2000) {
        data = func_001FEF00(path, flags & 0x200000);

        if (data == 0) {
            return 0;
        }
        res = func_00200580(path);
        res->unk_38 = data;
        res->unk_0 = flags;
    } else if (flags & 0x4000) {
        data = func_001FEF00(path, flags & 0x200000);

        if (data == 0) {
            return 0;
        }
        res = func_00200580(path);
        res->unk_38 = data;
        res->unk_0 = flags;
    } else if (flags & 0x10000) {
        data = func_001FEF00(path, flags & 0x200000);

        if (data == 0) {
            return 0;
        }
        res = func_00200580(path);
        res->unk_38 = data;
        res->unk_0 = flags;
        res->unk_3C = func_00206C90(path);
    } else if (flags & 0x20000) {
        data = func_001FEF00(path, flags & 0x200000);

        if (data == 0) {
            return 0;
        }
        res = func_00200580(path);
        res->unk_38 = data;
        res->unk_0 = flags;
        res->unk_3C = func_00206C90(path);
    } else if (flags & 0x40000) {
        data = func_001FEF00(path, flags & 0x200000);

        if (data == 0) {
            return 0;
        }
        res = func_00200580(path);
        res->unk_38 = data;
        res->unk_0 = flags;
        res->unk_3C = func_00206C90(path);
    } else if (flags & 0x80000) {
        data = func_001FEF00(path, flags & 0x200000);

        if (data == 0) {
            return 0;
        }
        res = func_00200580(path);
        res->unk_38 = data;
        res->unk_0 = flags;
    }
    return res;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FE660", func_001FFDC0);

void func_002002E0(char *dst, char *src, char *ext)
{
    char buf[0x100];
    char *p;

    strcpy(buf, src);
    p = strchr(buf, '.');
    if (p != 0 && *p == '.')
        *p = 0;
    if (ext != 0)
        strcat(buf, ext);
    strcpy(dst, buf);
}

int func_00200360(char *arg0, char *arg1)
{
    int len;

    len = strlen(arg1);
    if (len > 0x1F)
        arg1 += len - 0x1F;
    return strcmp(arg0, arg1);
}

void func_002003C0(char *dst, char *src)
{
    int len;

    len = strlen(src);
    if (len > 0x1F)
        src += len - 0x1F;
    strcpy(dst, src);
}

s16 func_00200420(void)
{
    return D_0051FDE0.counter;
}

// Returns the first word of node arg0 (counted from 0) in the list at 0x10 of D_0051FDE0. Returns 0 if the block has no
// pool at 0xC, arg0 is not below the number at 0xA, or the walk first reaches the end node, whose first word is 1.
s32 func_00200430(s32 arg0)
{
    Node_00178060 *node;
    Node_00178060 *next;
    s32 i;

    i = 0;
    if (D_0051FDE0.unk_C == 0)
        return 0;
    if (arg0 >= D_0051FDE0.unk_A)
        return 0;
    for (node = D_0051FDE0.unk_10.link; node->unk_0 != 1; node = next) {
        next = node->link;
        if (i == arg0)
            return node->unk_0;
        i++;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FE660", func_002004B0);

s32 func_00200550(s32 arg0, s32 arg1)
{
    if (arg1 == 0)
        D_0051FDD8 = arg0;
    return D_0051FDD8;
}

void *func_00200580(char *arg0)
{
    Obj_00200580 *obj;

    D_0051FDE0.counter++;
    obj = func_00177B00(D_0051FDE0.unk_C);
    if (obj == 0) {
        *(s64 *)1 = 0;
    }
    func_001795F0(obj, obj->unk_4, &D_0051FDE0.unk_10);
    func_002003C0((char *)obj->unk_10, arg0);
    obj->unk_0 = 0;
    obj->unk_30 = D_0051FDE0.unk_4;
    obj->unk_38 = 0;
    obj->unk_34 = 1;
    memset(obj->unk_3C, 0, 0xCU);
    return obj;
}

s32 func_00200630(s32 arg0)
{
    s32 old = D_0051FDE0.unk_0;
    D_0051FDE0.unk_0 = arg0 & 0xFFF08000;
    return old;
}

void func_00200650(Obj_00200650 *arg0)
{
    arg0->counter--;
    if (arg0->counter <= 0)
        func_00200690(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FE660", func_00200690);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FE660", func_002009A0);

s32 func_00200A90(char *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    Obj_00200A90 *sub;
    Node_00178060 *p;
    s32 kind;
    Node_00178060 *next;
    s32 n;

    n = 0;
    if (!D_0051FDE0.unk_C) {
        return 0;
    }
    kind = func_00200E30(arg1);
    for (p = D_0051FDE0.unk_10.link; p->unk_0 != 1; p = next) {
        next = p->link;
        sub = (void *)p->unk_0;
        if (arg3 >= 0 && sub->unk_30 != arg3) {
            continue;
        }
        if (func_00200360((char *)sub->unk_10, arg0) == 0 && (kind == 0 || (sub->unk_0 & kind)) && !(sub->unk_0 & arg2)) {
            func_00200690(sub);
            n++;
        }
    }
    return n;
}

s32 func_00200BB0(s32 arg0, s32 arg1, s32 arg2)
{
    Node_00178060 *node;
    Node_00178060 *next;
    Obj_00200BB0 *obj;
    s32 count;
    s32 key;

    count = 0;
    if (!D_0051FDE0.unk_C) {
        return 0;
    }
    for (node = D_0051FDE0.unk_10.link; node->unk_0 != 1; node = next) {
        next = node->link;
        obj = (Obj_00200BB0 *)node->unk_0;
        if (arg2 >= 0 && obj->unk_30 != arg2) {
            continue;
        }
        key = 0;
        if (arg1 & 0x1) {
            key = obj->unk_38;
        } else if (arg1 & 0x2) {
            key = obj->unk_38;
        } else if (arg1 & 0x8) {
            key = obj->unk_3C;
        } else if (arg1 & 0x4) {
            key = obj->unk_38;
        } else if (arg1 & 0x10) {
            key = obj->unk_38;
        } else if (arg1 & 0x20) {
            key = obj->unk_38;
        } else if (arg1 & 0x40) {
            key = obj->unk_38;
        } else if (arg1 & 0x80) {
            key = obj->unk_38;
        } else if (arg1 & 0x100) {
            key = obj->unk_38;
        } else if (arg1 & 0x200) {
            key = obj->unk_38;
        } else if (arg1 & 0x400) {
            key = obj->unk_38;
        } else if (arg1 & 0xF7800) {
            key = obj->unk_38;
        }
        if (key == arg0) {
            func_00200690(obj);
            count++;
        }
    }
    return count;
}

void func_00200DF0(Obj_00200DF0 *arg0)
{
    if (arg0->unk_3C != 0) {
        func_002D0B70(arg0->unk_3C);
        arg0->unk_3C = 0;
    }
}

int func_00200E30(int arg0)
{
    return arg0 & 0x0E0F7FFF;
}
