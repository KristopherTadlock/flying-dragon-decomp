/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



int func_800D07B4(int arg0) {
    if ((D_8020AD64->unk29) & 0x80) {
        return func_800D07A0();
    }
    if ((D_8020AD5C->unk4) == 0xD && arg0 == 0x7F && (D_8020AD64->unk30) < 0x15) {
        return func_800D07A0();
    }
    func_800ED978();
    (*((s16*)((char*)(D_8020AD64)+0x48))) |= 0x20;
    (D_8020AD60->unk87) = 0;
    return 1;
}
