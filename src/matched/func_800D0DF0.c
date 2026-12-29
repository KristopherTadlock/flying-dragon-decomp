/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



s32 func_800D0DF0(s32 (*arg0)(), s32 arg1) {
    if ((*((s32*)((char*)(((char*)&D_8020FE80+(0)*92))+0x58))) == 1 && D_8020C104 == 0) {
        return arg0(arg1);
    }
    if ((D_8020AD64->unk184) != 0) {
        if ((*((s32*)((char*)(((char*)&D_8020FE80+(0)*92))+0x54))) != 0) {
            if (((*((s32*)((char*)(((char*)&D_8020FE80+(0)*92))+0x58))) != 1 || D_8020C104 != 0) && !((D_8020AD64->unk2F8) & 1) && (D_8020AD64->unk1A4) < (D_8020AD64->unk2DF)) {
                return func_800D07A0();
            }
            if (arg0(arg1) == 1) {
                (D_8020AD64->unk1A4) -= (D_8020AD64->unk2DF);
                return 1;
            }
            goto shared;
        }
        if ((D_8020AD60->unkC) != 0x190) {
            return func_800D07A0();
        }
        if (arg0(arg1) == 1) {
            func_800D5ED0();
            return 1;
        }
        goto shared;
    }
    return func_800D07A0();
shared:
    return func_800D07A0();
}
