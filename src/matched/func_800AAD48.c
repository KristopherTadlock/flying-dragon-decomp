/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameSetRumbleMotor(int a0, unsigned short a1, unsigned short a2) {
    if (a0 < 2 && a1 < 0x101 && D_8020FF80[a0] != 0) {
        (*((u16*)((char*)(((char*)&gamePakRecords+(a0)*20))+0xE))) = a1;
        (*((u16*)((char*)(((char*)&gamePakRecords+(a0)*20))+0x10))) = 0;
        (*((u16*)((char*)(((char*)&gamePakRecords+(a0)*20))+0x12))) = a2;
    }
}
