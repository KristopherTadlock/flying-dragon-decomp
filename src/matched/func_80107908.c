/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_80107908(int count, unsigned char *dst) {
    register unsigned char *p = dst;
    Struct_Copy39_1 buf;
    int i;
    ((u8*)((char*)(&(buf))))[0] = 0xff;
    ((u8*)((char*)(&(buf))))[1] = 0x23;
    ((u8*)((char*)(&(buf))))[2] = 1;
    ((u8*)((char*)(&(buf))))[3] = 3;
    ((u8*)((char*)(&(buf))))[4] = 0xc0;
    ((u8*)((char*)(&(buf))))[5] = __osContAddressCrc(1536) | 0xc000;
    if (count != 0) for (i = 0; i < count; i++) {
        *p++ = 0;
    }
    *(Struct_Copy39_1 *)p = buf;
    p += 39;
    *p = 0xfe;
}
