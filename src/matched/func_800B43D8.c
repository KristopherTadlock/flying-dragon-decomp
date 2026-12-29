/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void func_800B43D8(int arg0, unsigned short arg1) {
    unsigned char buf1[0x10];
    unsigned char buf2[0x10];
    unsigned char buf3[0x10];
    unsigned char *p1;
    unsigned char *p2;
    unsigned char *p3;
    char *p;
    int count;
    int i;
    if (D_8016B528 != 0) {
        func_800B40E4(arg0, buf1, buf2, buf3);
        p1 = buf1;
        p2 = buf2;
        p3 = buf3;
        p = (char *)((char*)&D_8012A8F0 + (arg0) * 36);
        for (count = 0, i = 0; i < 13; i++) {
            if (*p3 != 0) {
                func_800B424C(*p2, *p1, *p2, p, arg1);
                count++;
                p += 4;
                if (count >= 9) {
                    break;
                }
            }
            p1++;
            p2++;
            p3++;
        }
    }
}
