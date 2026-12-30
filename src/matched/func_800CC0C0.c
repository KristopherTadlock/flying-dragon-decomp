/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800CC0C0(void) {
    s32 i;
    s32 j;
    s32 k;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 100; j++) {
            ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[0] = j;
            ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[1] = 0;
            ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[8] = 0;
            for (k = 0; k < 6; k++) {
                ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[k + 2] = D_8012E528[k];
            }
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 85; j++) {
            ((u16*)((char*)(&(((char (*)[100][14])(((char*)(&D_8020FE80)+0x505E)))[i][j]))))[0] = j + 100;
            for (k = 0; k < 6; k++) {
                ((u16*)((char*)(&(((char (*)[100][14])(((char*)(&D_8020FE80)+0x505E)))[i][j]))))[k + 1] = D_8012E528[k];
            }
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 7; j++) {
            ((s32 (*)[7])((char*)(&D_8020FE80)+0x5C98))[i][j] = -1;
        }
    }
    gameUpdateStateChecksum(&D_8020FE80);
}
