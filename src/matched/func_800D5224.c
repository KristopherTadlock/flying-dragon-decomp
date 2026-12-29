/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void func_800D5224(void) {
    if (D_8020C0F4 == 0) {
        if (*(short *)((*((char**)&D_8020AD64)) + 0x14) == 0 && *(int *)((*((char**)&D_8020AD5C)) + 0x190) >= 2) {
            if (D_80136080 < func_800CE1E0(*(float *)((*((char**)&D_8020AD5C)) + 0x28), *(float *)((*((char**)&D_8020AD5C)) + 0x170))
                && *(unsigned short *)((*((char**)&D_8020AD5C)) + 0x124) != 3
                && *(unsigned short *)((*((char**)&D_8020AD5C)) + 0x124) != 4
                && !(D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0)) {
                ((char*)D_8020AD64)[0x36] = 0x1F;
                ((char*)D_8020AD64)[0x28] |= 0x88;
            } else {
                unsigned char temp = D_8020C0F0 & 1; temp += 0x1D; D_8020C0F0++;
                if (D_8020FED4 != 0) { D_8020C0F4 = 0x1E; } else { D_8020C0F4 = 0x3C; }
                func_800D59E8(temp);
            }
        }
    } else {
        D_8020C0F4--;
    }
}
