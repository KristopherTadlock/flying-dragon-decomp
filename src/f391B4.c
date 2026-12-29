#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800CE624_func_800CE5B4();
void func_800CE650_func_800CE5B4(void);
void func_800D1D1C_func_800CE5B4();
u8 func_800CE6C8_func_800CE650(void);
void func_800CE828_func_800CE650(void);
u8 func_800CE6C8_func_800CE6F4(void);
u8 func_800CE6C8_func_800CE730(void);
void func_800CE6F4_func_800CE730(void);
u8 func_800CE6C8_func_800CE764(void);
void func_800CE730_func_800CE764(void);
u8 func_800CE6C8_func_800CE798(void);
void func_800CE764_func_800CE798(void);
u8 func_800CE6C8_func_800CE7CC(void);

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void func_800CE5B4(void) {
    func_800D1D1C_func_800CE5B4();
    if ((D_8020AD64->unk28 & 0x80) != 0) {
        D_8020AD60->unk1A4 = D_8020AD64->unk36;
        func_800CE624_func_800CE5B4();
        if (D_8020AD60->unk188 < 9) {
            D_8020AD60->unk188++;
        }
        func_800CE650_func_800CE5B4();
    }
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800CE624(void) {
    D_8020AD60->unk1BC = D_8020AD68->unk120[D_8020AD60->unk1A4];
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_800CE650(void) {
    short v;
    v = func_800CE6C8_func_800CE650();
    (D_8020AD60->unk1C0) = v & 0xFF;
    if (((D_8020AD60->unk1C0) & 0x80) == 0) {
        func_800CE828_func_800CE650();
    } else {
        (*((s32*)((char*)(&((*((char (*)[4])((char*)(D_8020AD60)+0x188)))))))) = 0;
        v = (*((s16*)((char*)(&((*((char (*)[4])((char*)(&((*((char (*)[4])((char*)(D_8020AD60)+0x188))))))))))+0x2)));
        (D_8020AD60->unk9E) = v;
        (D_8020AD60->unk71) = v;
        (D_8020AD60->unk70) = v;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

unsigned char func_800CE6C8(void){if((*((u8**)&(D_8020AD60->unk1BC)))==0) return 0; return *(*((u8**)&(D_8020AD60->unk1BC)))++;}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */


void func_800CE6F4(void) { D_8020AD60->s_unk1D5.unk1D5 = func_800CE6C8_func_800CE6F4(); (*((u8*)&(D_8020AD60->unk1D4))) = func_800CE6C8_func_800CE6F4(); }

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

 

void func_800CE730(void){func_800CE6F4_func_800CE730(); D_8020AD60->unk1D8=func_800CE6C8_func_800CE730();}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800CE764(void) { func_800CE730_func_800CE764(); D_8020AD60->unk1DC = func_800CE6C8_func_800CE764(); }

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_800CE798(void) {
    func_800CE764_func_800CE798();
    (D_8020AD60->unk1E0) = func_800CE6C8_func_800CE798();
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800CE7CC(void) {
    (*((u8*)((char*)(D_8020AD60)+0x1D5))) = func_800CE6C8_func_800CE7CC();
    (*((u8*)((char*)(D_8020AD60)+0x1D4))) = func_800CE6C8_func_800CE7CC();
    (*((u8*)((char*)(D_8020AD60)+0x1D7))) = func_800CE6C8_func_800CE7CC();
    (*((u8*)((char*)(D_8020AD60)+0x1D6))) = func_800CE6C8_func_800CE7CC();
}
