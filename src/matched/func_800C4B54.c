/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void gameWaitFrames(int);
void gameUnloadFontChunk(void);
int gameStepTextStream(int *, int, int, int, int, int);
void func_800C4D24(int, int);
void func_800FF440(void);
void func_800C4B54(int arg0, int arg1, int arg2) {
    if (arg0 >= 0) {
        func_800C4D24(arg0, 0);
    }
    if (D_8020A72C == 0) {
        D_802082A4 = D_802082BC = 1;
        while (1) {
            if (arg2 != 0) {
                func_800FF440();
            } else {
                gameWaitFrames(1);
            }
            if (gameStepTextStream(&gameTextLayer0, D_8020A730, D_8020A734, D_8020A738, D_8020A73C, D_8020A740) != 0) {
                break;
            }
            if ((D_8020C038 == 0 ? gamePadHeld : gamePad2Held) & 0x1000) {
                D_8020A72C = 1;
                break;
            }
        }
    }
    if (D_8020A744 != 0) {
        gameUnloadFontChunk();
    }
    D_802082BC = 0;
    D_802082A4 = 0;
    if (D_8020A72C == 0) {
        if (arg2 != 0) {
            func_800FF440();
        } else {
            gameWaitFrames(1);
        }
    }
    if (arg1 >= 0) {
        func_800C4D24(arg1, 1);
    }
}
