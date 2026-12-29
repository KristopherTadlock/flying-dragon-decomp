/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_8009AB68(int arg0)
{
    if (D_8012249C == 0) {
        if (arg0 != 0) {
            D_80122460 = 5;
            D_80122450.unk0 = 1;
            D_80122450.unk2 = 1;
            D_80122450.unk4 = 0xA0;
            D_80122450.unk6 = 0x78;
            D_80122450.unk8 = 0xA;
            D_80122450.unkA = 0xA;
            D_80122450.unkC = 0;
            D_80122450.unkD = 0;
            D_80122450.unkE = 0;
            D_80122450.unkF = 0xFF;
            return;
        }
        D_80122460 = 0;
        D_80122450.unk0 = 0;
        D_80122450.unk2 = 0;
        func_800AF820();
    }
}
