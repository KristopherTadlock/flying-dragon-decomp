/* Converted wave183 w1: typed reconstruction; canon struct/global
   types and field accesses, local layouts in
   proposals/structs-additions.diff, externs via shared headers.
   Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave183 w1: local prototypes dropped */






/* osStartThread (func_80104320): Make a created or queued thread runnable. */
void osStartThread(Struct_D_80134320 *t) {
    register int s;
    s = __osDisableInt();
    switch (((OSThread*)t)->state) {
    case 8:
        ((OSThread*)t)->state = 2;
        __osEnqueueThread(&__osRunQueue, t);
        break;
    case 1:
        if (((OSThread*)t)->queue == 0 || ((OSThread*)t)->queue == (OSThread**)&__osRunQueue) {
            ((OSThread*)t)->state = 2;
            __osEnqueueThread(&__osRunQueue, t);
        } else {
            ((OSThread*)t)->state = 8;
            __osEnqueueThread(((OSThread*)t)->queue, t);
            __osEnqueueThread(&__osRunQueue, __osPopThread(((OSThread*)t)->queue));
        }
        break;
    }
    if (__osRunningThread == 0) {
        __osDispatchThread();
    } else if (((OSThread*)__osRunningThread)->priority < ((OSThread*)__osRunQueue)->priority) {
        ((OSThread*)__osRunningThread)->state = 2;
        __osEnqueueAndYield(&__osRunQueue);
    }
    __osRestoreInt(s);
}
