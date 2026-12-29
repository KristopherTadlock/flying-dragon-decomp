#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800C2270_func_800CC97C();
void func_800CC97C(void) {
    func_800C2270_func_800CC97C(&D_80208290, 4, 0x14, D_8012E68A[D_8012E670[D_8020ACD0]] + 0xC000, 0xC);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800C2300(int *, int, int, int, int, int);
void func_800CC9E0(void) {
    func_800C2300(((s32*)&D_80208290), 4, 0x14, 2, 12, 0);
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800C2270_func_800CCA1C(int *, int, int, int, int);
void func_800CCA1C(void) {
    func_800C2270_func_800CCA1C(&D_80208290, 4, 0x14, D_8012E6A2[D_8012E670[D_8020ACD0]] + 0xC000, 0xC);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800C2300_func_800CCA80();
void func_800CCA80(void) {
    func_800C2300_func_800CCA80(&D_80208290, 4, 0x14, 2, 0xC, 0);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800C2270_func_800CCABC();

void func_800CCABC(void) {
    func_800C2270_func_800CCABC(((char*)&D_80208290), 4, 0x14, D_8012E6BA[D_8012E670[D_8020ACD0]] + 0xC000, 1);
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

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800C2300_func_800CCBC0();
void func_800CCBC0(void) {
    func_800C2300_func_800CCBC0(((char*)&D_80208290), 4, 0x14, 2, 1, 0);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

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
    if (D_8020C288 == 0) {
        a = D_8020FE80.unk15C - 9;
        b = D_8020FE80.unk160;
        x = D_8020FE80.unk164;
    } else {
        a = D_8020FE80.unk168 - 9;
        b = D_8020FE80.unk16C;
        x = D_8020FE80.unk170;
    }
    v = D_8012E6FC[a];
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
    func_800ADA54_func_800CCBFC(&D_80208290);
    D_802082A4 = D_802082BC = 1;
    func_800CCD38_func_800CCBFC();
    do {
        func_80096450_func_800CCBFC(0);
    } while (func_800CCDAC_func_800CCBFC() == 0);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800C2270_func_800CCD38(char*,int,int,int,int);
void func_800CCD38(void){ int v; if(D_8020C288==0) v=D_8020FFDC-9; else v=D_8020FFE8-9; func_800C2270_func_800CCD38(&D_80208290,4,0x14,D_8012E708[v]+0xC000,1); }

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800C2300_func_800CCDAC();
void func_800CCDAC(void) {
    func_800C2300_func_800CCDAC(&D_80208290, 4, 0x14, 2, 1, 0);
}
