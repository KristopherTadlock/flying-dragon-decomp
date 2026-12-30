/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */







void func_800C4EBC(int arg0, int arg1, int arg2) {
    int state;
    state = 0;
    D_802082A4 = (*((s32*)((char*)(&D_802082BC)))) = 1;
    while (1) {
        gameWaitFrames(1);
        switch (state) {
        case 0:
            if (gameStepTextStream(((char*)&gameTextLayer0), (*((s32*)((char*)(&D_8020A730)))), D_8020A734, D_8020A738, D_8020A73C, D_8020A740) != 0) {
                state++;
            }
            break;
        case 1:
            if ((D_8020FE80.unk58) == 2 && arg2 != 2) {
                func_800C559C(arg0, arg1);
                func_800C65D0();
            }
            state++;
            break;
        }
        if (state == 2) {
            break;
        }
    }
    if (D_8020A744 != 0) {
        gameUnloadFontChunk();
    }
    (*((s32*)((char*)(&D_802082BC)))) = 0;
    D_802082A4 = 0;
}
