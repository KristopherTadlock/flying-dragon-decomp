/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800BED18(int arg0) {
    int x;
    x = ((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F58)))[D_8020C038][*D_80209204]))))[0];
    if (x != 0xFF) {
        ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[D_8020C038][x]))))[0] = 0xFF;
        ((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F58)))[D_8020C038][*D_80209204]))))[0] = 0xFF;
    }
    x = ((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F58)))[D_8020C038][*D_80209204]))))[1];
    if (x != 0xFF) {
        ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[D_8020C038][x]))))[0] = 0xFF;
        ((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F58)))[D_8020C038][*D_80209204]))))[1] = 0xFF;
    }
    x = ((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F58)))[D_8020C038][*D_80209204]))))[2];
    if (x != 0xFF) {
        ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[D_8020C038][x]))))[0] = 0xFF;
        ((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F58)))[D_8020C038][*D_80209204]))))[2] = 0xFF;
    }
    x = ((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F58)))[D_8020C038][*D_80209204]))))[3];
    if (x != 0xFF) {
        ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[D_8020C038][x]))))[0] = 0xFF;
        ((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F58)))[D_8020C038][*D_80209204]))))[3] = 0xFF;
    }
}
