/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800EACC0(void *, int, int, int);
void func_800E3234(void);
void func_800EB9F8(void) {
    if (D_8020AD5C->unk190 == 1) {
        switch (D_8020AD64->unk2DC) {
        case 8:
            switch (D_8020AD64->unk2DD) {
            case 0:
                func_800EACC0(D_8020AD74, 0x10, 4, 0x1C2);
                break;
            case 1:
                func_800EACC0(D_8020AD74, 0x10, 4, 0x384);
                break;
            }
            break;
        case 9:
            switch (D_8020AD64->unk2DD) {
            case 0:
                func_800EACC0(D_8020AD74, 0x20, 5, 0x1C2);
                break;
            case 1:
                func_800EACC0(D_8020AD74, 0x20, 5, 0x384);
                break;
            }
            break;
        case 10:
            switch (D_8020AD64->unk2DD) {
            case 0:
                func_800EACC0(D_8020AD74, 0x40, 6, 0x1C2);
                break;
            case 1:
                func_800EACC0(D_8020AD74, 0x40, 6, 0x384);
                break;
            }
            break;
        }
    }
    func_800E3234();
}
