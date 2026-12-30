/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void gameSetRumbleMotor(int,int,int);
void func_800FDF08(int a0) {
    int x; int chan;
    if (D_8020C104) return;
    if (D_8012A084) return;
    chan = D_8020AD6C == D_801224C0 ? 0 : 1;
    if (D_8020C274 & (1 << chan)) return;
    x = a0 + 100;
    if (x > 256) x = 256;
    gameSetRumbleMotor(chan, x & 0xffff, 5);
}
