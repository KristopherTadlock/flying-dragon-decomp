/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


int gameRequestControllerQuery(int arg0) {
    int r;
    osContSetCh(2); gameContQueryRequest = arg0 + 1;
    while (gameContQueryRequest != 0) {}
    r = ((gamePakRecords.unk18 << 1) | gamePakRecords.unk4) & 0xFF;
    return r;
}
