#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int __osContAddressCrc_func_8010EE20(struct{int x;} a) {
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

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int __osContDataCrc(unsigned char *p) {
    int crc = 0;
    unsigned int i;
    unsigned int mask;
    for (i = 0x20; i != 0; i--) {
        mask = 0x80;
        do {
            crc <<= 1;
            if (*p & mask) {
                if (crc & 0x100) crc ^= 0x84; else crc++;
            } else if (crc & 0x100) crc ^= 0x85;
            mask >>= 1;
        } while (mask != 0);
        p++;
    }
    do {
        crc <<= 1;
        if (crc & 0x100) crc ^= 0x85;
    } while (++i < 8);
    return crc & 0xFF;
}
