/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

extern unsigned int osRomBase;

int osPiRawStartDma(int dir, unsigned int dev, void *dram, unsigned int size) {
    register unsigned int st;
    st = (*((volatile u32*)((char*)(((char *)0xA4600000))+0x10)));
    while (st & 3) {
        st = (*((volatile u32*)((char*)(((char *)0xA4600000))+0x10)));
    }
    (*((volatile u32*)((char*)(((char *)0xA4600000))))) = osVirtualToPhysical(dram);
    (*((volatile u32*)((char*)(((char *)0xA4600000))+0x4))) = (osRomBase | dev) & 0x1FFFFFFF;
    switch (dir) {
    case 0:
        (*((volatile u32*)((char*)(((char *)0xA4600000))+0xC))) = size - 1;
        break;
    case 1:
        (*((volatile u32*)((char*)(((char *)0xA4600000))+0x8))) = size - 1;
        break;
    default:
        return -1;
    }
    return 0;
}
