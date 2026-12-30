/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */







void gameUpdateScreenFade(void) {
    if (D_8012249C == 0) {
        switch (gameScreenFadeMode) {
        case 1:
            gameUpdateFadeToColor();
            break;
        case 2:
            gameUpdateFadeFromColor();
            break;
        case 3:
            gameUpdateColorOverlay();
            break;
        case 4:
            func_8009AB60();
            break;
        case 5:
            gameUpdateExpandingOverlay();
            break;
        }
    }
}
