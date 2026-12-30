/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void gameSchedRemoveClient(char *arg0, char *arg1) {
    char *cur;
    char *prev;
    int v;
    cur = (char*)((GameScheduler*)arg0)->clientList;
    prev = 0;
    v = osSetIntMask(1);
    while (cur != 0) {
        if (cur == arg1) {
            if (prev != 0) {
                ((GameSchedClient*)prev)->next = ((GameSchedClient*)arg1)->next;
            } else {
                ((GameScheduler*)arg0)->clientList = ((GameSchedClient*)arg1)->next;
            }
            break;
        }
        prev = cur;
        cur = (char*)((GameSchedClient*)cur)->next;
    }
    osSetIntMask(v);
}
