/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



s32 func_800FB21C(void) {
    char *e;
    e = (*((char**)((char*)(D_8020AD68))));
    while ((*((s16*)((char*)(e)))) != 0xFF) {
        if ((*((s16*)((char*)(e)+0x4))) == 2) {
            if ((*((s16*)((char*)(e)))) == (D_8020AD64->unk4)) {
                if (func_800F5500((D_8020AD6C->unk28), (D_8020AD6C->unk170)) > D_80136BD8 ||
                    ((D_8020AD6C->unk124) >= 2 && (D_8020AD6C->unk124) != 5) ||
                    ((D_8020AD6C->unk150) != (D_8020AD6C->unk152) &&
                     (D_8020AD6C->unk150) < (D_8020AD6C->unk190) &&
                     (D_8020AD6C->unk152) + 1 >= (D_8020AD6C->unk190)) ||
                    (D_8020AD74->unk148) != 0 || ((D_8020AD74->unk78) & 4) ||
                    (D_8020AD74->unk4) == 0x44 || (D_8020AD74->unk4) == 0x45 ||
                    (D_8020AD74->unk4) == 0x46 || (D_8020AD74->unk4) == 0x4A ||
                    (D_8020AD74->unk4) == 0x4B ||
                    ((D_8020AD74->unk4) >= 0x39 && (D_8020AD74->unk4) < 0x43) ||
                    ((D_8020AD74->unk29) & 0x80) || (D_8020AD6C->unk126) != 0) {
                    func_800FB548(1);
                    return 1;
                }
                return 0x80;
            }
        } else if ((*((s16*)((char*)(e)+0x4))) == 9) {
            if ((*((s16*)((char*)(e)))) == (D_8020AD64->unk4)) {
                if ((D_8020AD6C->unk124) != 3) {
                    if ((D_8020AD6C->unk2B9) == 0) {
                        func_800FB548(1);
                    }
                    return 1;
                }
                return 0x80;
            }
        } else if ((*((s16*)((char*)(e)+0x4))) == 0xA) {
            if ((*((s16*)((char*)(e)))) == (D_8020AD64->unk4)) {
                if (func_800F5500((D_8020AD6C->unk28), (D_8020AD6C->unk170)) > D_80136BE0 ||
                    ((((D_8020AD6C->unk190) < (D_8020AD6C->unk150) + 1) ||
                      ((D_8020AD6C->unk152) + 1 < (D_8020AD6C->unk190))) &&
                     (D_8020AD6C->unk124) != 2) ||
                    (D_8020AD74->unk148) != 0 || ((D_8020AD74->unk78) & 4)) {
                    func_800FB548(1);
                    return 1;
                }
                return 0x80;
            }
        }
        e += 10;
    }
    return 0;
}
