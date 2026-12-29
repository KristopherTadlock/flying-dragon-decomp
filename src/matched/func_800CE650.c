/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800CE650(void) {
    short v;
    v = func_800CE6C8();
    (D_8020AD60->unk1C0) = v & 0xFF;
    if (((D_8020AD60->unk1C0) & 0x80) == 0) {
        func_800CE828();
    } else {
        (*((s32*)((char*)(&((*((char (*)[4])((char*)(D_8020AD60)+0x188)))))))) = 0;
        v = (*((s16*)((char*)(&((*((char (*)[4])((char*)(&((*((char (*)[4])((char*)(D_8020AD60)+0x188))))))))))+0x2)));
        (D_8020AD60->unk9E) = v;
        (D_8020AD60->unk71) = v;
        (D_8020AD60->unk70) = v;
    }
}
