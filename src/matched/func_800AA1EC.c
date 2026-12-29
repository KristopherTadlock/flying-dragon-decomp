/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

extern void func_8009B170(void);
extern void func_801051F0(s32, void *, void *, s32);
extern void func_801041D0(void *, s32, void *, s32, void *, s32);
extern void func_80104320(void *);
void func_800AA1EC(s32 arg0) {
    func_801051F0(0x96, D_80181D78, D_80181CB0, 0x32);
    func_801041D0(D_8016D700, 3, func_8009B170, arg0, D_801718B0, 5);
    func_80104320(D_8016D700);
    while (1) {
    }
}
