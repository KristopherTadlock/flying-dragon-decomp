/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


int gameSchedAddClient(char *a0, Gfx *a1, int a2) {
    int x;
    x = osSetIntMask(1);
    ((GameSchedClient*)a1)->queue = (void*)a2;
    ((GameSchedClient*)a1)->next = ((GameScheduler*)a0)->clientList;
    ((GameScheduler*)a0)->clientList = (GameSchedClient*)a1;
    return osSetIntMask(x);
}
