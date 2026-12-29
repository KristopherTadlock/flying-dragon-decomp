/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800CEA90(void) {
    unsigned char v;
    v = (*((u8*)((char*)(&((*((char (*)[2])((char*)(&((*((char (*)[2])((char*)(D_8020AD60)+0x1D4))))))))))+0x1)));
    if ((v & 0xc0) != 0xc0) {
        func_800CFD68((*((s16*)((char*)(&((*((char (*)[2])((char*)(D_8020AD60)+0x1D4)))))))));
        (D_8020AD60->unk87) = 0;
        if ((D_8020AD60->unk188) < 9) {
            (D_8020AD60->unk188)++;
        }
    } else {
        (D_8020AD60->unk87) = v & 0x3f;
        if ((D_8020AD60->unk188) < 9) {
            (D_8020AD60->unk188)++;
        }
    }
}
