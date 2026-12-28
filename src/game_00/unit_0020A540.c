#include "common.h"
#include "libc.h"

extern s32 D_00522DD0[];

void *func_0020F180();

int DisableIntc(int intc);

s32 RemoveIntcHandler(s32 cause, s32 handler_id);

extern s32 gHandlerId;

void func_002E5AC8();

void func_002E5E40();

extern s32 D_00522D6C;

extern s32 D_00522D70;

extern s32 D_00522D74;

extern s32 D_00522D78;

void *func_0020A590(s32 arg0, s32 arg1, s32 arg2);

void func_0020A5F0();

void func_0020A610();

void *func_0020A640(s32 arg0, s32 arg1);

void *func_0020EF40();

void func_0020F230();

float sqrtf(float x);

typedef struct Obj_0020AD60 {
    /* 0x00 */ s32 *unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
} Obj_0020AD60;

extern s32 D_003E16C0[];

extern s32 D_003E1748[];

extern s32 D_004B4440[];

extern s32 D_004B44C8[];

extern s32 D_004B44F0[];

extern s32 D_004B4590[];

extern s32 D_004B4630[];

extern s32 D_004B46B8[];

extern s32 D_004B46E0[];

extern s32 D_004B4780[];

void func_0026B3F8(Obj_0020AD60 *arg0);

extern s32 D_003E0EA0[];

extern s32 D_003E0EB8[];

extern s32 D_003E0F40[];

extern s32 D_003E0FC8[];

extern s32 D_003E1050[];

extern s32 D_003E10D8[];

extern s32 D_003E1160[];

extern s32 D_003E11E8[];

extern s32 D_003E1270[];

extern s32 D_003E12F8[];

extern s32 D_003E1380[];

extern s32 D_003E1408[];

extern s32 D_003E1490[];

extern s32 D_003E1518[];

extern s32 D_003E15A0[];

extern s32 D_003E1628[];

extern s32 D_003E0670[];

extern s32 D_003E0688[];

extern s32 D_003E0710[];

extern s32 D_003E0798[];

extern s32 D_003E0820[];

extern s32 D_003E08A8[];

extern s32 D_003E0930[];

extern s32 D_003E09B8[];

extern s32 D_003E0A40[];

extern s32 D_003E0AD0[];

extern s32 D_003E0B70[];

extern s32 D_003E0BF8[];

extern s32 D_003E0C80[];

extern s32 D_003E0D08[];

extern s32 D_003E0D90[];

extern s32 D_003E0E18[];

float sinf(float x);

f32 func_0020D9E0(f32, f32);

void func_0020CF00(s32, s32, s32);

void func_0020D0C0(f32 (*)[4]);

void func_0020CDB0(void *, s32, void *);

void func_0020D040(void *, void *);

void func_0020B5C0(void *, f32 *);

void func_0020B8E0(f32 *, void *);

void func_0020BC10(f32 *arg0, f32 *arg1);

extern s32 D_003DFE20[];

extern s32 D_003DFEA8[];

extern s32 D_003DFEC0[];

extern s32 D_003DFED8[];

extern s32 D_003DFF60[];

extern s32 D_003DFFE8[];

extern s32 D_003E0000[];

extern s32 D_003E0290[];

extern s32 D_003E0318[];

extern s32 D_003E03A0[];

extern s32 D_003E03B8[];

extern s32 D_003E03D0[];

extern s32 D_003E03E8[];

extern s32 D_003E0420[];

extern s32 D_003E04A8[];

extern s32 D_003E0530[];

extern s32 D_003E05B8[];

extern s32 D_003E0640[];

extern s32 D_003E0658[];

extern s32 D_004B42C0[];

extern s32 D_004B4348[];

extern s32 D_004B4360[];

extern s32 D_004B4388[];

extern s32 D_004B4410[];

extern s32 D_0050907C;

extern u64 D_00522D60;

s32 AddIntcHandler(s32, int (*)(int), s32);

s32 EnableIntc(s32);

s32 func_001F88C0(void);

int func_001F91D0(void);

int func_0020A4E0(int cause);

s32 func_0025EBB8(void);

s32 func_00268460(void);

s32 func_00269AB0(void);

s32 func_0026B318(s32);

s32 func_0027D728(void);

s32 func_0029E1C0(void);

s32 func_002A1D28(void);

s32 func_002A9C20(void);

s32 func_002AB110(void);

s32 func_002AD658(void);

s32 func_002C2088(void);

s32 func_002D0630(void);

void func_002D3E98(void);

s32 func_002E5B50(s32 *);

s32 func_002E5CA0(s32 *, s32, s32);

void func_002F6ED0(s32, s32, s32);

void func_0020AD60(void);

void func_0020AF60(void);

void func_0020B280(void);

void func_0020B5A0(void);

void func_0020B5B0(void);

// fills the four handler slots with the timer-0 callbacks and returns the first slot's address
s32 *func_0020A540(void)
{
    D_00522D6C = (s32)func_0020A640;
    D_00522D70 = (s32)func_0020A610;
    D_00522D74 = (s32)func_0020A5F0;
    D_00522D78 = (s32)func_0020A590;
    return &D_00522D6C;
}

void *func_0020A590(s32 arg0, s32 arg1, s32 arg2)
{
    s32 total;
    void *p;

    total = arg0 * arg1;
    p = func_0020A640(total, arg2);
    if (p != 0)
        memset(p, 0, total);
    return p;
}

void func_0020A5F0(s32 arg0, s32 arg1)
{
    func_0020EF40(D_00522DD0, arg0, arg1);
}

void func_0020A610(s32 arg0)
{
    if (arg0 == 0) {
        return;
    }
    func_0020F230(D_00522DD0, arg0);
}

void *func_0020A640(s32 arg0, s32 arg1)
{
    return func_0020F180(D_00522DD0, arg0);
}

// takes down the handler on INTC cause 9 (timer 0); gHandlerId holds the id AddIntcHandler returned
void func_0020A650(void)
{
    DisableIntc(9);
    RemoveIntcHandler(9, gHandlerId);
    func_002E5AC8();
    func_002E5E40();
}

// starts the graphics library: counts bus cycles in timer 0, registers the microprograms of the drawing pipelines under
// the numbers 0x1001 to 0x11014 and attaches every plugin the game uses; a step that fails stops the program
void func_0020A690(void)
{
    s32 device;
    Obj_0020AD60 obj0;
    Obj_0020AD60 obj1;
    Obj_0020AD60 obj2;
    Obj_0020AD60 obj3;
    Obj_0020AD60 obj4;
    Obj_0020AD60 obj5;
    Obj_0020AD60 obj6;
    Obj_0020AD60 obj7;
    Obj_0020AD60 obj8;
    Obj_0020AD60 obj9;
    Obj_0020AD60 obj10;
    Obj_0020AD60 obj11;
    Obj_0020AD60 obj12;
    Obj_0020AD60 obj13;
    Obj_0020AD60 obj14;
    Obj_0020AD60 obj15;
    Obj_0020AD60 obj16;
    Obj_0020AD60 obj17;
    Obj_0020AD60 obj18;
    Obj_0020AD60 obj19;
    Obj_0020AD60 obj20;
    Obj_0020AD60 obj21;
    Obj_0020AD60 obj22;
    Obj_0020AD60 obj23;

    gHandlerId = AddIntcHandler(9, func_0020A4E0, 0);
    D_00522D60 = 0;
    *(volatile u32 *)0x10000000 = 0;
    *(volatile u32 *)0x10000020 = 0;
    *(volatile u32 *)0x10000030 = 0;
    *(volatile u32 *)0x10000010 = 0x281;
    EnableIntc(9);
    D_0050907C = 0x4000;
    func_002F6ED0(0x200000, 0x800, 0);
    if (func_002E5CA0(func_0020A540(), 0, 0x4000) == 0) {
        *(s64 *)1 = 0;
    }
    if (func_0026B318(0x42) == 0) {
        *(s64 *)1 = 0;
    }

    obj0.unk_0 = D_003DFE20;
    obj0.unk_4 = 0;
    obj0.unk_10 = 0;
    obj0.unk_8 = 0x1001;
    obj0.unk_C = 1;
    func_0026B3F8(&obj0);

    obj1.unk_0 = D_003DFEA8;
    obj1.unk_10 = 0;
    obj1.unk_8 = 0x1002;
    obj1.unk_C = 2;
    obj1.unk_4 = 0x1001;
    func_0026B3F8(&obj1);

    obj2.unk_0 = D_003DFEC0;
    obj2.unk_10 = 0;
    obj2.unk_8 = 0x1003;
    obj2.unk_C = 2;
    obj2.unk_4 = 0x1001;
    func_0026B3F8(&obj2);

    obj3.unk_0 = D_003DFED8;
    obj3.unk_4 = 0;
    obj3.unk_10 = 0;
    obj3.unk_8 = 4;
    obj3.unk_C = 1;
    func_0026B3F8(&obj3);

    obj4.unk_0 = D_003DFF60;
    obj4.unk_4 = 0;
    obj4.unk_10 = 0;
    obj4.unk_8 = 5;
    obj4.unk_C = 1;
    func_0026B3F8(&obj4);

    obj5.unk_0 = D_003DFFE8;
    obj5.unk_10 = 0;
    obj5.unk_8 = 6;
    obj5.unk_C = 2;
    obj5.unk_4 = 4;
    func_0026B3F8(&obj5);

    obj6.unk_0 = D_003E0000;
    obj6.unk_10 = 0;
    obj6.unk_8 = 7;
    obj6.unk_C = 2;
    obj6.unk_4 = 5;
    func_0026B3F8(&obj6);

    obj7.unk_0 = D_003E0290;
    obj7.unk_4 = 0;
    obj7.unk_10 = 0;
    obj7.unk_8 = 0x1100B;
    obj7.unk_C = 1;
    func_0026B3F8(&obj7);

    obj8.unk_0 = D_003E0318;
    obj8.unk_4 = 0;
    obj8.unk_10 = 0;
    obj8.unk_8 = 0x1100C;
    obj8.unk_C = 1;
    func_0026B3F8(&obj8);

    obj9.unk_0 = D_003E03A0;
    obj9.unk_10 = 0;
    obj9.unk_8 = 0x1100D;
    obj9.unk_C = 2;
    obj9.unk_4 = 0x1100B;
    func_0026B3F8(&obj9);

    obj10.unk_0 = D_003E03B8;
    obj10.unk_10 = 0;
    obj10.unk_8 = 0x1100E;
    obj10.unk_C = 2;
    obj10.unk_4 = 0x1100C;
    func_0026B3F8(&obj10);

    obj11.unk_0 = D_003E03D0;
    obj11.unk_10 = 0;
    obj11.unk_8 = 0x1100F;
    obj11.unk_C = 2;
    obj11.unk_4 = 0x1100B;
    func_0026B3F8(&obj11);

    obj12.unk_0 = D_003E03E8;
    obj12.unk_10 = 0;
    obj12.unk_8 = 0x11010;
    obj12.unk_C = 2;
    obj12.unk_4 = 0x1100C;
    func_0026B3F8(&obj12);

    obj13.unk_0 = D_003E0420;
    obj13.unk_4 = 0;
    obj13.unk_10 = 0;
    obj13.unk_8 = 0x11001;
    obj13.unk_C = 1;
    func_0026B3F8(&obj13);

    obj14.unk_0 = D_003E04A8;
    obj14.unk_10 = 0;
    obj14.unk_8 = 0x11002;
    obj14.unk_C = 2;
    obj14.unk_4 = 0x11001;
    func_0026B3F8(&obj14);

    obj15.unk_0 = D_003E0530;
    obj15.unk_4 = 0;
    obj15.unk_10 = 0;
    obj15.unk_8 = 0x11011;
    obj15.unk_C = 1;
    func_0026B3F8(&obj15);

    obj16.unk_0 = D_003E05B8;
    obj16.unk_4 = 0;
    obj16.unk_10 = 0;
    obj16.unk_8 = 0x11012;
    obj16.unk_C = 1;
    func_0026B3F8(&obj16);

    obj17.unk_0 = D_003E0640;
    obj17.unk_10 = 0;
    obj17.unk_8 = 0x11013;
    obj17.unk_C = 2;
    obj17.unk_4 = 0x11011;
    func_0026B3F8(&obj17);

    obj18.unk_0 = D_003E0658;
    obj18.unk_10 = 0;
    obj18.unk_8 = 0x11014;
    obj18.unk_C = 2;
    obj18.unk_4 = 0x11012;
    func_0026B3F8(&obj18);

    obj19.unk_0 = D_004B42C0;
    obj19.unk_4 = 0;
    obj19.unk_10 = 0;
    obj19.unk_8 = 0x11006;
    obj19.unk_C = 1;
    func_0026B3F8(&obj19);

    obj20.unk_0 = D_004B4348;
    obj20.unk_10 = 0;
    obj20.unk_8 = 0x11007;
    obj20.unk_C = 2;
    obj20.unk_4 = 0x11006;
    func_0026B3F8(&obj20);

    obj21.unk_0 = D_004B4360;
    obj21.unk_10 = 0;
    obj21.unk_8 = 0x11008;
    obj21.unk_C = 2;
    obj21.unk_4 = 0x11006;
    func_0026B3F8(&obj21);

    obj22.unk_0 = D_004B4388;
    obj22.unk_4 = 0;
    obj22.unk_10 = 0;
    obj22.unk_8 = 0x11009;
    obj22.unk_C = 1;
    func_0026B3F8(&obj22);

    obj23.unk_0 = D_004B4410;
    obj23.unk_10 = 0;
    obj23.unk_8 = 0x1100A;
    obj23.unk_C = 2;
    obj23.unk_4 = 0x11009;
    func_0026B3F8(&obj23);

    func_0020B5B0();
    func_0020B5A0();
    func_0020AD60();
    func_0020B280();
    func_0020AF60();
    if (func_002D0630() == 0) {
        *(s64 *)1 = 0;
    }
    func_002D3E98();
    func_001F91D0();
    func_001F88C0();
    if (func_002C2088() == 0) {
        *(s64 *)1 = 0;
    }
    if (func_00269AB0() == 0) {
        *(s64 *)1 = 0;
    }
    if (func_0029E1C0() == 0) {
        *(s64 *)1 = 0;
    }
    if (func_002A9C20() == 0) {
        *(s64 *)1 = 0;
    }
    if (func_0027D728() == 0) {
        *(s64 *)1 = 0;
    }
    if (func_0025EBB8() == 0) {
        *(s64 *)1 = 0;
    }
    if (func_002A1D28() == 0) {
        *(s64 *)1 = 0;
    }
    if (func_002AD658() == 0) {
        *(s64 *)1 = 0;
    }
    if (func_002AB110() == 0) {
        *(s64 *)1 = 0;
    }
    if (func_00268460() == 0) {
        *(s64 *)1 = 0;
    }
    device = 0;
    if (func_002E5B50(&device) == 0) {
        func_002E5E40();
        *(s64 *)1 = 0;
    }
}

// hands func_0026B3F8 ten stack records in turn, each a data table, a 0x500xx id and a count of 1 or 2
void func_0020AD60(void)
{
    Obj_0020AD60 obj0;
    Obj_0020AD60 obj1;
    Obj_0020AD60 obj2;
    Obj_0020AD60 obj3;
    Obj_0020AD60 obj4;
    Obj_0020AD60 obj5;
    Obj_0020AD60 obj6;
    Obj_0020AD60 obj7;
    Obj_0020AD60 obj8;
    Obj_0020AD60 obj9;

    obj0.unk_0 = D_004B4440;
    obj0.unk_4 = 0;
    obj0.unk_10 = 0;
    obj0.unk_8 = 0x50019;
    obj0.unk_C = 1;
    func_0026B3F8(&obj0);

    obj1.unk_0 = D_004B44C8;
    obj1.unk_4 = 0;
    obj1.unk_10 = 0;
    obj1.unk_8 = 0x5001F;
    obj1.unk_C = 2;
    func_0026B3F8(&obj1);

    obj2.unk_0 = D_004B4590;
    obj2.unk_4 = 0;
    obj2.unk_10 = 0;
    obj2.unk_8 = 0x5001B;
    obj2.unk_C = 1;
    func_0026B3F8(&obj2);

    obj3.unk_0 = D_004B44F0;
    obj3.unk_4 = 0;
    obj3.unk_10 = 0;
    obj3.unk_8 = 0x5001A;
    obj3.unk_C = 1;
    func_0026B3F8(&obj3);

    obj4.unk_0 = D_004B4630;
    obj4.unk_4 = 0;
    obj4.unk_10 = 0;
    obj4.unk_8 = 0x5001C;
    obj4.unk_C = 1;
    func_0026B3F8(&obj4);

    obj5.unk_0 = D_004B46B8;
    obj5.unk_4 = 0;
    obj5.unk_10 = 0;
    obj5.unk_8 = 0x50020;
    obj5.unk_C = 2;
    func_0026B3F8(&obj5);

    obj6.unk_0 = D_004B4780;
    obj6.unk_4 = 0;
    obj6.unk_10 = 0;
    obj6.unk_8 = 0x5001E;
    obj6.unk_C = 1;
    func_0026B3F8(&obj6);

    obj7.unk_0 = D_004B46E0;
    obj7.unk_4 = 0;
    obj7.unk_10 = 0;
    obj7.unk_8 = 0x5001D;
    obj7.unk_C = 1;
    func_0026B3F8(&obj7);

    obj8.unk_0 = D_003E1748;
    obj8.unk_4 = 0;
    obj8.unk_10 = 0;
    obj8.unk_8 = 0x5004B;
    obj8.unk_C = 2;
    func_0026B3F8(&obj8);

    obj9.unk_0 = D_003E16C0;
    obj9.unk_4 = 0;
    obj9.unk_10 = 0;
    obj9.unk_8 = 0x5004C;
    obj9.unk_C = 1;
    func_0026B3F8(&obj9);
}

// hands func_0026B3F8 sixteen stack records in turn, each a data table, a 0x500xx id and a count of 1 or 2
void func_0020AF60(void)
{
    Obj_0020AD60 obj0;
    Obj_0020AD60 obj1;
    Obj_0020AD60 obj2;
    Obj_0020AD60 obj3;
    Obj_0020AD60 obj4;
    Obj_0020AD60 obj5;
    Obj_0020AD60 obj6;
    Obj_0020AD60 obj7;
    Obj_0020AD60 obj8;
    Obj_0020AD60 obj9;
    Obj_0020AD60 obj10;
    Obj_0020AD60 obj11;
    Obj_0020AD60 obj12;
    Obj_0020AD60 obj13;
    Obj_0020AD60 obj14;
    Obj_0020AD60 obj15;

    obj0.unk_0 = D_003E0EA0;
    obj0.unk_4 = 0;
    obj0.unk_10 = 0;
    obj0.unk_8 = 0x5000B;
    obj0.unk_C = 2;
    func_0026B3F8(&obj0);

    obj1.unk_0 = D_003E0F40;
    obj1.unk_4 = 0;
    obj1.unk_10 = 0;
    obj1.unk_8 = 0x5000D;
    obj1.unk_C = 1;
    func_0026B3F8(&obj1);

    obj2.unk_0 = D_003E1408;
    obj2.unk_4 = 0;
    obj2.unk_10 = 0;
    obj2.unk_8 = 0x50028;
    obj2.unk_C = 1;
    func_0026B3F8(&obj2);

    obj3.unk_0 = D_003E1270;
    obj3.unk_4 = 0;
    obj3.unk_10 = 0;
    obj3.unk_8 = 0x50013;
    obj3.unk_C = 1;
    func_0026B3F8(&obj3);

    obj4.unk_0 = D_003E10D8;
    obj4.unk_4 = 0;
    obj4.unk_10 = 0;
    obj4.unk_8 = 0x50010;
    obj4.unk_C = 1;
    func_0026B3F8(&obj4);

    obj5.unk_0 = D_003E15A0;
    obj5.unk_4 = 0;
    obj5.unk_10 = 0;
    obj5.unk_8 = 0x5002B;
    obj5.unk_C = 1;
    func_0026B3F8(&obj5);

    obj6.unk_0 = D_003E0FC8;
    obj6.unk_4 = 0;
    obj6.unk_10 = 0;
    obj6.unk_8 = 0x5000E;
    obj6.unk_C = 1;
    func_0026B3F8(&obj6);

    obj7.unk_0 = D_003E1490;
    obj7.unk_4 = 0;
    obj7.unk_10 = 0;
    obj7.unk_8 = 0x50029;
    obj7.unk_C = 1;
    func_0026B3F8(&obj7);

    obj8.unk_0 = D_003E12F8;
    obj8.unk_4 = 0;
    obj8.unk_10 = 0;
    obj8.unk_8 = 0x50014;
    obj8.unk_C = 1;
    func_0026B3F8(&obj8);

    obj9.unk_0 = D_003E1160;
    obj9.unk_4 = 0;
    obj9.unk_10 = 0;
    obj9.unk_8 = 0x50011;
    obj9.unk_C = 1;
    func_0026B3F8(&obj9);

    obj10.unk_0 = D_003E1628;
    obj10.unk_4 = 0;
    obj10.unk_10 = 0;
    obj10.unk_8 = 0x5002C;
    obj10.unk_C = 1;
    func_0026B3F8(&obj10);

    obj11.unk_0 = D_003E0EB8;
    obj11.unk_4 = 0;
    obj11.unk_10 = 0;
    obj11.unk_8 = 0x5000C;
    obj11.unk_C = 1;
    func_0026B3F8(&obj11);

    obj12.unk_0 = D_003E1380;
    obj12.unk_4 = 0;
    obj12.unk_10 = 0;
    obj12.unk_8 = 0x50027;
    obj12.unk_C = 1;
    func_0026B3F8(&obj12);

    obj13.unk_0 = D_003E11E8;
    obj13.unk_4 = 0;
    obj13.unk_10 = 0;
    obj13.unk_8 = 0x50012;
    obj13.unk_C = 1;
    func_0026B3F8(&obj13);

    obj14.unk_0 = D_003E1050;
    obj14.unk_4 = 0;
    obj14.unk_10 = 0;
    obj14.unk_8 = 0x5000F;
    obj14.unk_C = 1;
    func_0026B3F8(&obj14);

    obj15.unk_0 = D_003E1518;
    obj15.unk_4 = 0;
    obj15.unk_10 = 0;
    obj15.unk_8 = 0x5002A;
    obj15.unk_C = 1;
    func_0026B3F8(&obj15);
}

// hands func_0026B3F8 sixteen stack records in turn, each a data table, a 0x500xx id and a count of 1 or 2
void func_0020B280(void)
{
    Obj_0020AD60 obj0;
    Obj_0020AD60 obj1;
    Obj_0020AD60 obj2;
    Obj_0020AD60 obj3;
    Obj_0020AD60 obj4;
    Obj_0020AD60 obj5;
    Obj_0020AD60 obj6;
    Obj_0020AD60 obj7;
    Obj_0020AD60 obj8;
    Obj_0020AD60 obj9;
    Obj_0020AD60 obj10;
    Obj_0020AD60 obj11;
    Obj_0020AD60 obj12;
    Obj_0020AD60 obj13;
    Obj_0020AD60 obj14;
    Obj_0020AD60 obj15;

    obj0.unk_0 = D_003E0670;
    obj0.unk_4 = 0;
    obj0.unk_10 = 0;
    obj0.unk_8 = 0x50001;
    obj0.unk_C = 2;
    func_0026B3F8(&obj0);

    obj1.unk_0 = D_003E0710;
    obj1.unk_4 = 0;
    obj1.unk_10 = 0;
    obj1.unk_8 = 0x50003;
    obj1.unk_C = 1;
    func_0026B3F8(&obj1);

    obj2.unk_0 = D_003E0BF8;
    obj2.unk_4 = 0;
    obj2.unk_10 = 0;
    obj2.unk_8 = 0x50022;
    obj2.unk_C = 1;
    func_0026B3F8(&obj2);

    obj3.unk_0 = D_003E0A40;
    obj3.unk_4 = 0;
    obj3.unk_10 = 0;
    obj3.unk_8 = 0x50009;
    obj3.unk_C = 1;
    func_0026B3F8(&obj3);

    obj4.unk_0 = D_003E08A8;
    obj4.unk_4 = 0;
    obj4.unk_10 = 0;
    obj4.unk_8 = 0x50006;
    obj4.unk_C = 1;
    func_0026B3F8(&obj4);

    obj5.unk_0 = D_003E0D90;
    obj5.unk_4 = 0;
    obj5.unk_10 = 0;
    obj5.unk_8 = 0x50025;
    obj5.unk_C = 1;
    func_0026B3F8(&obj5);

    obj6.unk_0 = D_003E0798;
    obj6.unk_4 = 0;
    obj6.unk_10 = 0;
    obj6.unk_8 = 0x50004;
    obj6.unk_C = 1;
    func_0026B3F8(&obj6);

    obj7.unk_0 = D_003E0C80;
    obj7.unk_4 = 0;
    obj7.unk_10 = 0;
    obj7.unk_8 = 0x50023;
    obj7.unk_C = 1;
    func_0026B3F8(&obj7);

    obj8.unk_0 = D_003E0AD0;
    obj8.unk_4 = 0;
    obj8.unk_10 = 0;
    obj8.unk_8 = 0x5000A;
    obj8.unk_C = 1;
    func_0026B3F8(&obj8);

    obj9.unk_0 = D_003E0930;
    obj9.unk_4 = 0;
    obj9.unk_10 = 0;
    obj9.unk_8 = 0x50007;
    obj9.unk_C = 1;
    func_0026B3F8(&obj9);

    obj10.unk_0 = D_003E0E18;
    obj10.unk_4 = 0;
    obj10.unk_10 = 0;
    obj10.unk_8 = 0x50026;
    obj10.unk_C = 1;
    func_0026B3F8(&obj10);

    obj11.unk_0 = D_003E0688;
    obj11.unk_4 = 0;
    obj11.unk_10 = 0;
    obj11.unk_8 = 0x50002;
    obj11.unk_C = 1;
    func_0026B3F8(&obj11);

    obj12.unk_0 = D_003E0B70;
    obj12.unk_4 = 0;
    obj12.unk_10 = 0;
    obj12.unk_8 = 0x50021;
    obj12.unk_C = 1;
    func_0026B3F8(&obj12);

    obj13.unk_0 = D_003E09B8;
    obj13.unk_4 = 0;
    obj13.unk_10 = 0;
    obj13.unk_8 = 0x50008;
    obj13.unk_C = 1;
    func_0026B3F8(&obj13);

    obj14.unk_0 = D_003E0820;
    obj14.unk_4 = 0;
    obj14.unk_10 = 0;
    obj14.unk_8 = 0x50005;
    obj14.unk_C = 1;
    func_0026B3F8(&obj14);

    obj15.unk_0 = D_003E0D08;
    obj15.unk_4 = 0;
    obj15.unk_10 = 0;
    obj15.unk_8 = 0x50024;
    obj15.unk_C = 1;
    func_0026B3F8(&obj15);
}

void func_0020B5A0(void)
{
}

void func_0020B5B0(void)
{
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0020A540", func_0020B5C0);

void func_0020B6F0(f32 *arg0, f32 *arg1, f32 *arg2, f32 arg3)
{
    f32 q[4];
    f32 dot;
    f32 sine;
    f32 omega;
    f32 scale1;
    f32 scale2;

    dot = arg1[3] * arg2[3] + arg1[0] * arg2[0] + arg1[1] * arg2[1] + arg1[2] * arg2[2];
    if (dot < 0.0f) {
        dot = -dot;
        q[3] = -arg2[3];
        q[0] = -arg2[0];
        q[1] = -arg2[1];
        q[2] = -arg2[2];
    } else {
        memcpy(q, arg2, 0x10);
    }
    if (1.0f - dot > 0.000001) {
        sine = sqrtf(1.0f - dot * dot);
        omega = func_0020D9E0(sine, dot);
        scale1 = sinf((1.0f - arg3) * omega) / sine;
        scale2 = sinf(arg3 * omega) / sine;
    } else {
        scale1 = 1.0f - arg3;
        scale2 = arg3;
    }
    arg0[3] = scale1 * arg1[3] + scale2 * q[3];
    arg0[0] = scale1 * arg1[0] + scale2 * q[0];
    arg0[1] = scale1 * arg1[1] + scale2 * q[1];
    arg0[2] = scale1 * arg1[2] + scale2 * q[2];
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0020A540", func_0020B8E0);

void func_0020BB40(void *arg0, void *arg1, void *arg2, f32 fparg0)
{
    f32 vec[4];
    f32 vec2[4];
    f32 vec3[4];

    func_0020CF00((s32)vec, 3, (s32)arg1);
    func_0020B8E0(vec2, arg1);
    func_0020B8E0(vec3, arg2);
    func_0020B6F0(vec2, vec2, vec3, fparg0);
    func_0020BC10(vec2, vec2);
    func_0020B5C0(arg1, vec2);
    func_0020CDB0(arg1, 3, vec);
    func_0020D0C0(arg1);
    if (arg0 != arg1) {
        func_0020D040(arg0, arg1);
    }
}

// scales the four floats at arg1 by the inverse of their length into arg0 (a quaternion normalise, probably: w at +0xC is written first)
void func_0020BC10(f32 *arg0, f32 *arg1)
{
    f32 len;

    len = sqrtf(arg1[3] * arg1[3] + arg1[0] * arg1[0] + arg1[1] * arg1[1] + arg1[2] * arg1[2]);
    arg0[3] = arg1[3] / len;
    arg0[0] = arg1[0] / len;
    arg0[1] = arg1[1] / len;
    arg0[2] = arg1[2] / len;
}
