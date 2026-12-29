/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

s32 func_800B9E84(void) {
    s32 count;
    s32 i;
    s32 j;
    s32 flag;
    count = 0;
    for (i = 0; i < 100; i++) {
        if ((*((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[D_8020C038][i]))))) != 0xFF) {
            for (flag = j = 0; j < 6; j++) {
                if (((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[D_8020C038][i]))+0x4))[j] != ((u16 (*)[6])((char*)(&D_8020FE80)+0x11D4))[D_8020C038][j]) {
                    flag = 1;
                    break;
                }
            }
            if (flag != 0) {
                count++;
            }
        }
    }
    for (i = 0; i < 100; i++) {
        if ((*((u16*)((char*)(&(((char (*)[100][14])(((char*)(&D_8020FE80)+0x505E)))[D_8020C038][i]))))) != 0xFF) {
            for (flag = j = 0; j < 6; j++) {
                if (((u16*)((char*)(&(((char (*)[100][14])(((char*)(&D_8020FE80)+0x505E)))[D_8020C038][i]))+0x2))[j] != ((u16 (*)[6])((char*)(&D_8020FE80)+0x11D4))[D_8020C038][j]) {
                    flag = 1;
                    break;
                }
            }
            if (flag != 0) {
                count++;
            }
        }
    }
    return count;
}
