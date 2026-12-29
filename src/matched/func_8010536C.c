/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

#define IO_READ(a) (*(volatile u32 *)(a))
void __osPiInitHandles(void) {
    (*((u8*)((char*)(&D_8020D620)+0x5))) = IO_READ(0xA4600014);
    (*((u8*)((char*)(&D_8020D620)+0x8))) = IO_READ(0xA4600018);
    (*((u8*)((char*)(&D_8020D620)+0x6))) = IO_READ(0xA460001C);
    (*((u8*)((char*)(&D_8020D620)+0x7))) = IO_READ(0xA4600020);
    (*((u8*)((char*)(&D_8020D620)+0x9))) = 0;
    (*((u8*)((char*)(&D_8020D698)+0x5))) = IO_READ(0xA4600024);
    (*((u8*)((char*)(&D_8020D698)+0x8))) = IO_READ(0xA4600028);
    (*((u8*)((char*)(&D_8020D698)+0x6))) = IO_READ(0xA460002C);
    (*((u8*)((char*)(&D_8020D698)+0x7))) = IO_READ(0xA4600030);
    (*((u8*)((char*)(&D_8020D698)+0x9))) = 1;
}
