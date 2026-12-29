/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

#define I(p,o) (*(int*)((char*)(p)+(o)))
#define S(p,o) (*(short*)((char*)(p)+(o)))
#define B(p,o) (*(unsigned char*)((char*)(p)+(o)))


void func_800B4810(void) {
    char pad[16];
    Struct_8020B780 *p;
    Struct_8020B780 *q;
    Struct_8020AEA8 *s;
    Struct_8020AEA8 *r;
    int v;
    int other;
    int i;
    int j;
    int k;
    Struct_8020B780 *t;
    if (D_8020C038 != 0) v = 0; else v = 1;
    other = v ^ 1;
    if (D_8020C2DC == 2) {
        p = &D_8020B780[other];
        s = &D_8020AEA8[other];
        q = &D_8020B780[v];
        r = &D_8020AEA8[v];
    } else {
        p = &D_8020B780[v];
        s = &D_8020AEA8[v];
        q = &D_8020B780[other];
        r = &D_8020AEA8[other];
    }
    if ((D_8020C080 == 1 || D_8020C080 == 2 || D_8020C080 == 3) &&
        (D_8020C2DC == 1 || D_8020C2DC == 2)) {
        gameDrawDecimalNumber(6, 0x13, 3, I(p,0x98));
        gameDrawDecimalNumber(8, 0x13, 3, I(p,0x9C));
        i = 0;
        if (B(p,0xF0) < 6) j = 0; else j = B(p,0xF0) - 5;
        k = j * 4;
        t = (Struct_8020B780*)((char*)p + k);
        do {
            if (i == 0 && k == 0) gameDrawDecimalNumber(4, i + 0x13, 3, I(t,0xA0));
            else gameDrawDecimalNumber(4, i + 0x14, 2, I(t,0xA0));
            i += 3;
            k += 4;
            t = (Struct_8020B780*)((char*)t + 4);
        } while (i != 0xF);
    }
    if (D_8020C080 != 1 || D_8020C2DC != 0) {
        S(q,0x32) = 0xC8;
        S(p,0x32) = S(q,0x32);
    } else {
        if ((S(p,0x14)==0 || S(p,0x14)==0x16 || S(p,0x14)==0x12 || S(p,0x14)==0xC) && !(B(p,0x25)&0x20))
            S(p,0x32) = 0xC8;
        if ((S(q,0x14)==0 || S(q,0x14)==0x16 || S(q,0x14)==0x12 || S(q,0x14)==0xC) && !(B(q,0x25)&0x20))
            S(q,0x32) = 0xC8;
    }
    if (D_8020C2E4 != 0) {
        S(p,0x30) = 0xC8;
        S(q,0x30) = 0xC8;
    }
    S(r,0xC) = 0;
    S(s,0xC) = 0;
}
