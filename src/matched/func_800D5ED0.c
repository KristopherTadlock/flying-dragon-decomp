/* Converted wave174 w1 under header proposal P1 (bonus; strict recipe still rejects on unk58 u8-vs-s8, store-only here): local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800D5ED0(void) {
    D_8020AD6C->unk13C = 0;
    D_8020AD74->unk58 = D_8020AD6C->unk13C;
    D_8020AD6C->unk138 = 0;
    D_8020AD74->unk5C = D_8020AD6C->unk138;
    D_8020AD60->unkC = 0;
    D_8020AD64->unk74 = 0;
}
