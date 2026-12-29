/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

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
