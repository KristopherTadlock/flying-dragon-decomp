/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800BE2F8(int arg0, int arg1) {
    int i;
    for (i = 0; i < 15; i++) {
        if (((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[D_8020C038][arg1][i] == 0xff || ((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[D_8020C038][arg1][i] == arg0) break;
    }
    ((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[D_8020C038][arg1][i] = arg0;
    func_800BE0F4(arg0);
}
