#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 __osDisableInt_func_80104320(void);
void __osRestoreInt_func_80104320(s32);
void __osEnqueueAndYield_func_80104320(void*);
void __osEnqueueThread_func_80104320(void*, void*);
void* __osPopThread_func_80104320(void*);
void __osDispatchThread_func_80104320(void);

/* Converted wave183 w1: typed reconstruction; canon struct/global
   types and field accesses, local layouts in
   proposals/structs-additions.diff, externs via shared headers.
   Local prototypes kept. */






/* osStartThread (osStartThread): Make a created or queued thread runnable. */
void osStartThread(Struct_D_80134320 *t) {
    register int s;
    s = __osDisableInt_func_80104320();
    switch (((OSThread*)t)->state) {
    case 8:
        ((OSThread*)t)->state = 2;
        __osEnqueueThread_func_80104320(&__osRunQueue, t);
        break;
    case 1:
        if (((OSThread*)t)->queue == 0 || ((OSThread*)t)->queue == (OSThread**)&__osRunQueue) {
            ((OSThread*)t)->state = 2;
            __osEnqueueThread_func_80104320(&__osRunQueue, t);
        } else {
            ((OSThread*)t)->state = 8;
            __osEnqueueThread_func_80104320(((OSThread*)t)->queue, t);
            __osEnqueueThread_func_80104320(&__osRunQueue, __osPopThread_func_80104320(((OSThread*)t)->queue));
        }
        break;
    }
    if (__osRunningThread == 0) {
        __osDispatchThread_func_80104320();
    } else if (((OSThread*)__osRunningThread)->priority < ((OSThread*)__osRunQueue)->priority) {
        ((OSThread*)__osRunningThread)->state = 2;
        __osEnqueueAndYield_func_80104320(&__osRunQueue);
    }
    __osRestoreInt_func_80104320(s);
}
