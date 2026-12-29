/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_800DB4FC(int a, int b) {
    if (a == (*((u8*)((char*)(D_8020AD64)+0x20C))) && b == (D_8020AD64->unk20D)) return 0;
    if (a == (D_8020AD64->unk21C) && b == (D_8020AD64->unk21D)) return 0;
    if (a == (D_8020AD64->unk22C) && b == (D_8020AD64->unk22D)) return 0;
    if (a == (D_8020AD64->unk23C) && b == (D_8020AD64->unk23D)) return 0;
    if (a == (D_8020AD64->unk24C) && b == (D_8020AD64->unk24D)) return 0;
    return 1;
}
