/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800A91B8(void) {
    u32 i;
    u32 j;
    char *p;
    char *q;
    func_800CD49C(1);
    i = (*((u32*)((char*)(D_801224C0)+0x4)));
    j = (*((u32*)((char*)(D_801224C0)+0x2DC)));
    if ((D_8020FE80.unk58) == 3) {
        p = (char *)((char *)&D_8020FE80 + i * 0x5C);
        ((u16*)((char*)(p)+0x17E))[2]++;
        q = (char *)((char *)&D_8020FE80 + j * 0x5C);
        ((u16*)((char*)(q)+0x90A))[2]++;
        switch (D_8020C288) {
        case 0:
            ((u16*)((char*)(p)+0x17E))[0]++;
            ((u16*)((char*)(q)+0x90A))[1]++;
            break;
        case 1:
            ((u16*)((char*)(p)+0x17E))[1]++;
            ((u16*)((char*)(q)+0x90A))[0]++;
            break;
        }
    }
    if ((D_8020FE80.unk58) == 2) {
        if (D_8020C038 == 0) {
            p = (char *)((char *)&D_8020FE80 + i * 0x5C);
            ((u16*)((char*)(p)+0x1CC))[2]++;
        } else {
            q = (char *)((char *)&D_8020FE80 + j * 0x5C);
            ((u16*)((char*)(q)+0x958))[2]++;
        }
        switch (D_8020C288) {
        case 0:
            if (D_8020C038 == 0) {
                p = (char *)((char *)&D_8020FE80 + i * 0x5C);
                ((u16*)((char*)(p)+0x1CC))[0]++;
            } else {
                q = (char *)((char *)&D_8020FE80 + j * 0x5C);
                ((u16*)((char*)(q)+0x958))[1]++;
            }
            break;
        case 1:
            if (D_8020C038 != 0) {
                q = (char *)((char *)&D_8020FE80 + j * 0x5C);
                ((u16*)((char*)(q)+0x958))[0]++;
            } else {
                p = (char *)((char *)&D_8020FE80 + i * 0x5C);
                ((u16*)((char*)(p)+0x1CC))[1]++;
            }
            break;
        }
    }
    gameUpdateStateChecksum(&D_8020FE80);
}
