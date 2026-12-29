/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800DB350(char *a0, int a1, char *a2, char *a3) {
    if ((D_8020FE80.unk58) == 1 && D_8020C104 == 0) {
        goto dec30;
    }
    if ((*((s16*)((char*)(a0)+0x32))) != 0) {
        (*((s16*)((char*)(a0)+0x32))) -= a1;
        if ((*((s16*)((char*)(a0)+0x32))) < 0) {
            (*((s16*)((char*)(a0)+0x32))) = 0;
            (*((s16*)((char*)(a0)+0x30))) = (*((s16*)((char*)(a0)+0x32)));
        }
    } else {
dec30:
        (*((s16*)((char*)(a0)+0x30))) -= a1;
    }
    if ((*((s16*)((char*)(a0)+0x30))) < 0) {
        (*((s16*)((char*)(a0)+0x30))) = 0;
    }
    if ((*((s16*)((char*)(a0)+0x30))) == 0 && (*((s16*)((char*)(a0)+0x32))) == 0 && ((*((s32*)((char*)(a0)+0x2F8))) & 0x100)) {
        if ((*((u8*)((char*)(a0)+0x403))) < 10) {
            (*((s16*)((char*)(a0)+0x32))) = 200 - (*((u8*)((char*)(a0)+0x403))) * 20;
            (*((u8*)((char*)(a0)+0x403)))++;
        }
    }
    if (((*((s32*)((char*)(a0)+0x2F8))) & 0x80) && a1 > 0) {
        if ((*((u8*)((char*)(a3)+0x24))) & 0x80) {
            (*((u8*)((char*)(a3)+0x24))) &= 0x7F;
        } else {
            if ((*((s16*)((char*)(a2)+0x32))) != 0) {
                (*((s16*)((char*)(a2)+0x32))) -= a1;
                if ((*((s16*)((char*)(a2)+0x32))) < 0) {
                    (*((s16*)((char*)(a2)+0x32))) = 0;
                    (*((s16*)((char*)(a2)+0x30))) = (*((s16*)((char*)(a2)+0x32)));
                }
            } else {
                (*((s16*)((char*)(a2)+0x30))) -= a1;
            }
            if ((*((s16*)((char*)(a2)+0x30))) < 0) {
                (*((s16*)((char*)(a2)+0x30))) = 0;
            }
        }
    }
    if ((D_8020FE80.unk58) == 1 && D_8020C104 == 0) {
        if (D_8020C2E4 != 0) {
            (*((s16*)((char*)(a0)+0x30))) = 200;
            return;
        }
        if ((*((s16*)((char*)(a0)+0x30))) == 0) {
            (*((s16*)((char*)(a0)+0x30))) = 1;
        }
        (*((s32*)((char*)(a0)+0x42C))) = 0x50;
    }
}
