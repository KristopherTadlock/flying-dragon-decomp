#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_8010B2F0_func_80114130(void);
void func_8010B310_func_80114130(s32);
void func_8010B330_func_80114130(char*,char*);
void func_8010BAF4_func_80114130(void);

/* Converted wave183 w1: typed reconstruction; canon struct/global
   types and field accesses, local layouts in
   proposals/structs-additions.diff, externs via shared headers.
   Local prototypes kept. */




/* osDestroyThread (osDestroyThread): Remove a thread from its queue and the thread list. */
void osDestroyThread(Struct_D_80134320 *a0) {
    register int s;
    register Struct_D_80134320 *cur;
    register Struct_D_80134320 *next;
    s = func_8010B2F0_func_80114130();
    if (!a0) {
        a0 = __osRunningThread;
    } else if (a0->unk10 != 1) {
        func_8010B330_func_80114130(a0->unk8, a0);
    }
    if ((Struct_D_80134320*)D_8013431C == a0) {
        D_8013431C = *(void**)&((Struct_D_80134320*)D_8013431C)->unkC;
    } else {
        cur = (Struct_D_80134320*)D_8013431C;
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
        func_8010BAF4_func_80114130();
    }
    func_8010B310_func_80114130(s);
}
