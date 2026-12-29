/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


int osSpTaskYielded(char *arg0) {
    int v;
    int r;
    v = osSpGetStatus();
    if (v & 0x100) {
        r = 1;
    } else {
        r = 0;
    }
    if (v & 0x80) {
        ((OSTask *)arg0)->flags |= r;
        ((OSTask *)arg0)->flags &= ~2;
    }
    return r;
}
