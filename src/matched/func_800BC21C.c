/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800BC21C(s32 arg0, char *arg1) {
    (*((u8*)((char*)(arg1)))) = D_80209280[arg0] & 0x1F;
    if (D_80209280[arg0] & 0x80) {
        (*((u8*)((char*)(arg1)+0x2))) = 5;
    } else {
        (*((u8*)((char*)(arg1)+0x2))) = 0;
    }
    if (D_80209280[arg0] & 0x20) {
        (*((u8*)((char*)(arg1)+0x2))) = 7;
    } else {
        (*((u8*)((char*)(arg1)+0x2))) = (*((u8*)((char*)(arg1)+0x2)));
    }
    (*((u8*)((char*)(arg1)+0x1))) = 0;
    if ((*((u8*)((char*)(arg1)))) == *D_80209204) {
        (*((u8*)((char*)(arg1)+0x1))) = *D_80209208 ^ 1;
        if ((*((u8*)((char*)(arg1)+0x2))) == *D_8020920C) {
            if ((*((u8*)((char*)(arg1)+0x2))) == 5) {
                (*((u8*)((char*)(arg1)+0x2))) = 6;
            } else if ((*((u8*)((char*)(arg1)+0x2))) == 6) {
                (*((u8*)((char*)(arg1)+0x2))) = 5;
            } else if ((*((u8*)((char*)(arg1)+0x2))) == 7) {
                (*((u8*)((char*)(arg1)+0x2))) = 8;
            }
        }
    }
    if ((*((u8*)((char*)(arg1)))) == 0x11 && (D_80209280[arg0] & 0x40)) {
        D_8020C294 = D_8020C038 == 0 ? 2 : 1;
    }
}
