/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800ADAC4(char *arg0, int arg1, int arg2, int arg3, int arg4, unsigned short arg5) {
    int width;
    char *dst;
    unsigned short *p;
    int i;
    int j;
    char *t;
    t = (*((char**)((char*)(arg0)+0x10)));
    if (t != 0) {
        width = (*((u8*)((char*)(t)+0x14))) ? (*((u8*)((char*)(t)+0x14))) : 0x100;
        dst = (char *)(*((u16**)((char*)(t)))) + (arg2 * width + arg1) * 2;
        for (j = 0; j < arg4; j++) {
                i = 0;
                p = (unsigned short *)dst;
                if (arg3 > 0) {
                    do {
                        *p++ = arg5;
                        i++;
                    } while (i != arg3);
                }
            dst += width * 2;
        }
    }
}
