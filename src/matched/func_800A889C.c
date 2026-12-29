/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800A889C(void) {
    Struct_8020B780 *p;
    Struct_8020AEA8 *q;
    int i;
    D_8020C044 = 0;
    D_8020C048 = 0;
    D_8020C04C = 0;
    D_8020C040 = 0;
    D_8020C050 = 0;
    D_8020C09C = 0;
    D_8020C0A0 = 0;
    D_8020C0A4 = 0;
    D_8020C0A8 = 0;
    D_8020C0AC = 0;
    D_8020C0B0 = 0;
    D_8020C0B4 = 0;
    D_8020C0B8 = 0;
    D_8020C0C8 = 0;
    (*((char*)&D_8020C26C)) = 0;
    for (q = D_8020AEA8, p = D_8020B780; ; ) {
        (q->unkF0) = 0;
        (q->unkEC) = 0;
        for (i = 0; i < 0x20; i++) {
            ((u8*)((char*)(q)+0x25C))[i] = 0;
            ((u8*)((char*)(q)+0x27C))[i] = 0;
            ((u8*)((char*)(q)+0x2C6))[i] = 0xFF;
        }
        for (i = 0; i < 0xA; i++) {
            ((u8*)((char*)(q)+0x2E6))[i] = 0xFF;
        }
        for (i = 0; i < 0x14; i++) {
            ((s32*)((char*)(p)+0xA0))[i] = 0;
            ((s32*)((char*)(p)+0xF4))[i] = 0;
        }
        for (i = 0; i < 0x20; i++) {
            ((s32*)((char*)(p)+0x2FC))[i] = 0;
            ((s32*)((char*)(p)+0x37C))[i] = 0;
        }
        p++;
        q++;
        if (p == (Struct_8020B780 *)((char*)&D_8020C038)) break;
    }
}
