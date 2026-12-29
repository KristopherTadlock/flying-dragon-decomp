/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_80107C10(unsigned int freq) {
    register unsigned int dacRate;
    register unsigned char bitRate;
    register float f;
    f = (float)D_80134298 / (float)freq + 0.5f;
    dacRate = (unsigned int)f;
    if (dacRate < 0x84) return -1;
    bitRate = dacRate / 66;
    if (bitRate > 16) bitRate = 16;
    *(volatile int *)0xA4500010 = dacRate - 1;
    *(volatile int *)0xA4500014 = bitRate - 1;
    *(volatile int *)0xA4500008 = 1;
    return D_80134298 / (int)dacRate;
}
