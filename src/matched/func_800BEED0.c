/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800BEED0(u8 arg0) {
    s32 i;
    s32 j;
    if (arg0 < 100) {
        for (i = 0; i < 100; i++) {
            if (((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[D_8020C038][i]))))[0] == arg0) {
                ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[D_8020C038][i]))))[0] = 0xFF;
                for (j = 0; j < 11; j++) {
                    if (((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F8E)))[D_8020C038][j]))))[0] == i) {
                        ((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F8E)))[D_8020C038][j]))))[0] = 0xFF;
                    }
                    if (((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F8E)))[D_8020C038][j]))))[1] == i) {
                        ((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F8E)))[D_8020C038][j]))))[1] = 0xFF;
                    }
                    if (((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F8E)))[D_8020C038][j]))))[2] == i) {
                        ((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F8E)))[D_8020C038][j]))))[2] = 0xFF;
                    }
                    if (((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F8E)))[D_8020C038][j]))))[3] == i) {
                        ((u8*)((char*)(&(((char (*)[11][6])(((char*)(&D_8020FE80)+0x3F8E)))[D_8020C038][j]))))[3] = 0xFF;
                    }
                }
                return;
            }
        }
    } else {
        for (i = 0; i < 100; i++) {
            if (((u16*)((char*)(&(((char (*)[100][14])(((char*)(&D_8020FE80)+0x505E)))[D_8020C038][i]))))[0] == arg0) {
                ((u16*)((char*)(&(((char (*)[100][14])(((char*)(&D_8020FE80)+0x505E)))[D_8020C038][i]))))[0] = 0xFF;
                break;
            }
        }
    }
}
