#include "types.h"
#include "structs.h"
#include "globals.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f370C0/func_800CC4C0.s")


extern int D_8020ACD0_func_800CC97C;
extern int D_8012E670_func_800CC97C[];
extern u16 D_8012E68A_func_800CC97C[];
extern char D_80208290_func_800CC97C;
void func_800C2270_func_800CC97C();
void func_800CC97C(void) {
    func_800C2270_func_800CC97C(&D_80208290_func_800CC97C, 4, 0x14, D_8012E68A_func_800CC97C[D_8012E670_func_800CC97C[D_8020ACD0_func_800CC97C]] + 0xC000, 0xC);
}

extern int D_80208290_func_800CC9E0[];
void func_800C2300_func_800CC9E0(int *, int, int, int, int, int);
void func_800CC9E0(void) {
    func_800C2300_func_800CC9E0(D_80208290_func_800CC9E0, 4, 0x14, 2, 12, 0);
}

extern int D_8020ACD0_func_800CCA1C;
extern int D_8012E670_func_800CCA1C[];
extern unsigned short D_8012E6A2_func_800CCA1C[];
extern int D_80208290_func_800CCA1C;
void func_800C2270_func_800CCA1C(int *, int, int, int, int);
void func_800CCA1C(void) {
    func_800C2270_func_800CCA1C(&D_80208290_func_800CCA1C, 4, 0x14, D_8012E6A2_func_800CCA1C[D_8012E670_func_800CCA1C[D_8020ACD0_func_800CCA1C]] + 0xC000, 0xC);
}

extern char D_80208290_func_800CCA80;
void func_800C2300_func_800CCA80();
void func_800CCA80(void) {
    func_800C2300_func_800CCA80(&D_80208290_func_800CCA80, 4, 0x14, 2, 0xC, 0);
}

      

void func_800C2270_func_800CCABC();
extern s32 D_8020ACD0_func_800CCABC;
extern s32 D_8012E670_func_800CCABC[];
extern u16 D_8012E6BA_func_800CCABC[];
extern char D_80208290_func_800CCABC[];
void func_800CCABC(void) {
    func_800C2270_func_800CCABC(D_80208290_func_800CCABC, 4, 0x14, D_8012E6BA_func_800CCABC[D_8012E670_func_800CCABC[D_8020ACD0_func_800CCABC]] + 0xC000, 1);
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800C2300_func_800CCB20();
void func_800CCB20(void){ func_800C2300_func_800CCB20(&D_80208290,4,0x14,2,1,0); }


extern s32 D_8020ACD0_func_800CCB5C;
extern s32 D_8012E670_func_800CCB5C[];
extern u16 D_8012E6D2_func_800CCB5C[];
extern char D_80208290_func_800CCB5C;
extern void func_800C2270_func_800CCB5C();
void func_800CCB5C(void) {
    func_800C2270_func_800CCB5C(&D_80208290_func_800CCB5C, 4, 0x14, D_8012E6D2_func_800CCB5C[D_8012E670_func_800CCB5C[D_8020ACD0_func_800CCB5C]] + 0xC000, 1);
}

extern char D_80208290_func_800CCBC0[];
void func_800C2300_func_800CCBC0();
void func_800CCBC0(void) {
    func_800C2300_func_800CCBC0(D_80208290_func_800CCBC0, 4, 0x14, 2, 1, 0);
}


typedef struct { char pad0[0x15C]; int unk15C; int unk160; int unk164; int unk168; int unk16C; int unk170; } S_func_800CCBFC;
extern int D_8020C288_func_800CCBFC;
extern S_func_800CCBFC D_8020FE80_func_800CCBFC;
extern u8 D_8012E6FC_func_800CCBFC[];
extern char D_80208290_func_800CCBFC;
extern int D_802082BC_func_800CCBFC;
extern int D_802082A4_func_800CCBFC;
void func_800AC92C_func_800CCBFC(void);
void func_80098E8C_func_800CCBFC(void);
void func_80098A80_func_800CCBFC(int, int);
void func_800AB910_func_800CCBFC(int);
void func_80096450_func_800CCBFC(int);
void func_800AB9B4_func_800CCBFC(void);
void func_800A2180(int, int, int, int);
void func_80098E70_func_800CCBFC(int);
void func_800AE8FC_func_800CCBFC(void);
void func_800ADA54_func_800CCBFC(char *);
void func_800CCD38_func_800CCBFC(void);
int func_800CCDAC_func_800CCBFC(void);
void func_800CCBFC(void) {
    int v;
    int pad2[3];
    int x;
    int a;
    int b;
    func_800AC92C_func_800CCBFC();
    if (D_8020C288_func_800CCBFC == 0) {
        a = D_8020FE80_func_800CCBFC.unk15C - 9;
        b = D_8020FE80_func_800CCBFC.unk160;
        x = D_8020FE80_func_800CCBFC.unk164;
    } else {
        a = D_8020FE80_func_800CCBFC.unk168 - 9;
        b = D_8020FE80_func_800CCBFC.unk16C;
        x = D_8020FE80_func_800CCBFC.unk170;
    }
    v = D_8012E6FC_func_800CCBFC[a];
    v = v + b * 100;
    func_80098E8C_func_800CCBFC();
    func_80098A80_func_800CCBFC(0, 0);
    func_800AB910_func_800CCBFC(0x32);
    func_80096450_func_800CCBFC(1);
    func_800AB9B4_func_800CCBFC();
    func_800A2180(v, 6, (x & 7) * 4, 0);
    func_800AB910_func_800CCBFC(0x36);
    func_80096450_func_800CCBFC(1);
    func_800AB9B4_func_800CCBFC();
    func_80098E70_func_800CCBFC(1);
    func_800AE8FC_func_800CCBFC();
    func_800ADA54_func_800CCBFC(&D_80208290_func_800CCBFC);
    D_802082A4_func_800CCBFC = D_802082BC_func_800CCBFC = 1;
    func_800CCD38_func_800CCBFC();
    do {
        func_80096450_func_800CCBFC(0);
    } while (func_800CCDAC_func_800CCBFC() == 0);
}

extern int D_8020C288_func_800CCD38; extern int D_8020FFDC_func_800CCD38; extern int D_8020FFE8_func_800CCD38; extern unsigned short D_8012E708_func_800CCD38[]; extern char D_80208290_func_800CCD38;
void func_800C2270_func_800CCD38(char*,int,int,int,int);
void func_800CCD38(void){ int v; if(D_8020C288_func_800CCD38==0) v=D_8020FFDC_func_800CCD38-9; else v=D_8020FFE8_func_800CCD38-9; func_800C2270_func_800CCD38(&D_80208290_func_800CCD38,4,0x14,D_8012E708_func_800CCD38[v]+0xC000,1); }

extern int D_80208290_func_800CCDAC;
void func_800C2300_func_800CCDAC();
void func_800CCDAC(void) {
    func_800C2300_func_800CCDAC(&D_80208290_func_800CCDAC, 4, 0x14, 2, 1, 0);
}
