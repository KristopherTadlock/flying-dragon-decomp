/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
#include "prototypes.h"
typedef struct { int p0; int a; int p8; int b; unsigned int c; int p14; int x[16]; int y[16]; unsigned char b1[16]; unsigned char b2[16]; int z[16]; short xf; int pad[3]; } Src;
typedef struct { int a; int b; unsigned int c; int x[16]; int y[16]; unsigned char b1[16]; unsigned char b2[16]; int z[16]; } Dst;


void func_8010A170(void **a, Dst *b, unsigned int n) {
    Src local;
    int i;
    func_8010A05C(&local, *a);
    do {
        b->a = local.a;
        b->b = local.b;
        b->c = local.c;
        for (i = 0; i < 16; i++) {
            b->x[i] = local.x[i];
            b->y[i] = local.y[i];
            b->b1[i] = local.b1[i];
            b->b2[i] = local.b2[i];
            b->z[i] = local.z[i];
        }
        func_80109D64(&local, &local.xf);
        if (local.xf == 4) {
            break;
        }
    } while (local.b < n);
}

