/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

Struct_D_801295B8 *func_80107BB0(int, int, int *, int, int);
void func_80096730(int, Struct_D_801295B8 *, int);
void func_800AB6E4(int arg0) {
    int size;
    func_80096730(arg0, D_801295B8 = func_80107BB0(0, 0, D_801841F0, 1, 4), 4);
    size = D_801295B8->unk2 * 8 + 4;
    func_80096730(arg0, D_801295B8 = func_80107BB0(0, 0, D_801841F0, 1, size), size);
}
