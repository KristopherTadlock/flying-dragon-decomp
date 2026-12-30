/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int gameSubmitPakRequest(int arg0, char *arg1) {
    (*((s32*)((char*)(arg1)+0x4))) = arg0;
    (*((volatile int*)&gamePakRequestPending)) = 1;
    (*((char**)&gamePakRequestPtr)) = (char *)arg1;
    while ((*((volatile int*)&gamePakRequestPending)) != 0) {
    }
    return (*((s32*)((char*)(gamePakRequestPtr)+0x30)));
}
