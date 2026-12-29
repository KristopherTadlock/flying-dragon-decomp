/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_800C53BC(int a0, int a1, int a2) {
    int r;
    D_8020A718 = 0;
    r = 0;
    if (a1 == 8 && D_8020C294 != 0) {
        switch (a0) {
        case 0: D_8020A718 = D_8012DA78[D_8020C298][a2]; break;
        case 1: D_8020A718 = D_8012DA88[D_8020C298][a2]; break;
        case 2: D_8020A718 = D_8012DAA8[D_8020C298][a2]; break;
        case 3: D_8020A718 = D_8012DA98[D_8020C298][a2]; break;
        case 4: D_8020A718 = D_8012DAB8[D_8020C298][a2]; break;
        case 5: D_8020A718 = D_8012DAE8[D_8020C298][a2]; break;
        case 6: break;
        case 7: D_8020A718 = D_8012DAC8[D_8020C298][a2]; break;
        case 8: D_8020A718 = D_8012DAF8[D_8020C298][a2]; break;
        case 9: D_8020A718 = D_8012DAD8[D_8020C298][a2]; break;
        case 10: D_8020A718 = D_8012DB08[D_8020C298][a2]; break;
        }
        r = 1;
    }
    return r;
}
