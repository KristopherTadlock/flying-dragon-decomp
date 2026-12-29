/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800B40E4(int, unsigned char *, unsigned char *, unsigned char *);
void func_800B424C(int, unsigned char, unsigned char, int *, unsigned short);
void func_800B4304(int arg0, unsigned short arg1) {
    unsigned char buf1[16];
    unsigned char buf2[16];
    unsigned char buf3[16];
    int v;
    int i;
    int *p;
    unsigned char *q1;
    unsigned char *q2;
    if (D_8016B528 != 0) {
        v = func_800B40E4(arg0, buf1, buf2, buf3);
        q1 = buf1;
        q2 = buf2;
        p = ((s32*)((char*)(((char*)&D_8012A888+(arg0)*52))));
        for (i = 0; i < 13; i++) {
            func_800B424C(v, *q1, *q2, p, arg1);
            q1++;
            q2++;
            p++;
        }
    }
}
