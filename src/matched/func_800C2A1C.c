/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



int gameCopyTextArchiveStream(unsigned short *arg0, int arg1, int arg2) {
    unsigned short *src;
    int i;
    unsigned short *dst;
    unsigned short *p;
    src = gameLoadTextArchiveStream(arg1, arg2);
    if (src == 0) { i = 0; dst = arg0; } else { dst = arg0; i = 0; p = src; do { *dst = *p; if (*p++ == 0xFFFC) break; i++; dst++; } while (i != 0x100); func_801223E8(src); }
    *dst = 0xFF80;
    return i;
}
