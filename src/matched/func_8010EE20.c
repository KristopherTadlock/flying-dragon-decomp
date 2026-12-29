/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int __osContAddressCrc(struct{int x;} a) {
    int v;
    unsigned int mask;
    int i;
    a.x &= 0xFFFF;
    v = 0;
    mask = 0x400;
    do {
        v <<= 1;
        if (a.x & mask) {
            if (v & 0x20) v ^= 0x14;
            else v += 1;
        } else if (v & 0x20) {
            v ^= 0x15;
        }
        mask >>= 1;
    } while (mask != 0);
    for (i = 0; i < 5; i++) {
        v <<= 1;
        if (v & 0x20) v ^= 0x15;
    }
    return (unsigned char)v & 0x1F;
}
