/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */








int gameDispatchMatchEventRecord(void) {
    unsigned char c;
    unsigned char d;
    c = *(*((u8**)&gameMatchEventRingReadCursor));
    switch (c) {
    case 0:
        gameReadMatchEventHeader((*((u8**)&gameMatchEventRingReadCursor)), &c, &d);
        gameAdvanceMatchEventReadCursor(d);
        break;
    case 1:
        func_800B32EC();
        break;
    case 2:
        func_800B3B04();
        break;
    case 3:
        gameReadMatchEventSnapshot();
        c = gameComputeMatchPlaybackSnapshotDelta((*((u8**)&gameMatchEventRingReadCursor)));
        break;
    case 4:
        func_800B3508();
        break;
    }
    if (c == 0x63) {
        return c;
    }
    return 0;
}
