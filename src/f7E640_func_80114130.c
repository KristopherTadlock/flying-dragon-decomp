#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 __osDisableInt_func_80114130(void);
void __osRestoreInt_func_80114130(s32);
void __osRemoveThread_func_80114130(char*,char*);
void __osDispatchThread_func_80114130(void);

/* Converted wave183 w1: typed reconstruction; canon struct/global
   types and field accesses, local layouts in
   proposals/structs-additions.diff, externs via shared headers.
   Local prototypes kept. */




/* osDestroyThread (osDestroyThread): Remove a thread from its queue and the thread list. */
void osDestroyThread(Struct_D_80134320 *a0) {
    register int s;
    register Struct_D_80134320 *cur;
    register Struct_D_80134320 *next;
    s = __osDisableInt_func_80114130();
    if (!a0) {
        a0 = __osRunningThread;
    } else if (a0->unk10 != 1) {
        __osRemoveThread_func_80114130(a0->unk8, a0);
    }
    if ((Struct_D_80134320*)__osThreadList == a0) {
        __osThreadList = *(void**)&((Struct_D_80134320*)__osThreadList)->unkC;
    } else {
        cur = (Struct_D_80134320*)__osThreadList;
        if (cur->unk4 != -1) {
            do {
                next = *(Struct_D_80134320**)&cur->unkC;
                if (next == a0) {
                    *(void**)&cur->unkC = *(void**)&a0->unkC;
                    break;
                }
                cur = next;
            } while (cur->unk4 != -1);
        }
    }
    if (a0 == __osRunningThread) {
        __osDispatchThread_func_80114130();
    }
    __osRestoreInt_func_80114130(s);
}
