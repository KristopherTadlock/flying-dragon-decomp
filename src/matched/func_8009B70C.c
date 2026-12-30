/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void gameSchedNotifyClients(char *a0, int a1) {
    char *s0;
    s0 = (char*)((GameScheduler*)a0)->clientList;
    while (s0 != 0) {
        osSendMesg(((GameSchedClient*)s0)->queue, a1, 0);
        s0 = (char*)((GameSchedClient*)s0)->next;
    }
}
