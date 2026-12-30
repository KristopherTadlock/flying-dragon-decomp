/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void gameSchedEventThread(char *a0) {
    int x;
    x = 0;
    while (1) {
        osRecvMesg(a0 + 0x74, &x, 1); /* &sched->retraceQueue */
        gameSchedEventCount++;
        switch (x) {
        case 0x29A:
            gameSchedNotifyClients(a0, a0); /* &sched->retraceMsgType */
            break;
        case 0x29D:
            gameSchedNotifyClients(a0, a0 + 2); /* &sched->eventMsgType */
            break;
        }
    }
}
