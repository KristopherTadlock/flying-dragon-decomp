/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800F9E58(void) {
    char *p;
    char *end;
    p = ((char*)&D_8020B780); end = ((char*)&D_8020C038);
    do {
        func_800F9C44(p);
        p += 0x45C;
    } while (p != end);
}
