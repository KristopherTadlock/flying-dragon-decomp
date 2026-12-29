/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_8009B684(char *arg0, char *arg1) {
    char *cur;
    char *prev;
    int v;
    cur = (*((char**)((char*)(arg0)+0x668)));
    prev = 0;
    v = func_801021C0(1);
    while (cur != 0) {
        if (cur == arg1) {
            if (prev != 0) {
                (*((char**)((char*)(prev)))) = (*((char**)((char*)(arg1))));
            } else {
                (*((char**)((char*)(arg0)+0x668))) = (*((char**)((char*)(arg1))));
            }
            break;
        }
        prev = cur;
        cur = (*((char**)((char*)(cur))));
    }
    func_801021C0(v);
}
