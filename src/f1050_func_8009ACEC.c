#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void gameUpdateFadeToColor_func_8009ACEC(void);
void gameUpdateFadeFromColor_func_8009ACEC(void);
void gameUpdateColorOverlay_func_8009ACEC(void);
void func_8009AB60_func_8009ACEC(void);
void gameUpdateExpandingOverlay_func_8009ACEC(void);

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */







void gameUpdateScreenFade(void) {
    if (D_8012249C == 0) {
        switch (gameScreenFadeMode) {
        case 1:
            gameUpdateFadeToColor_func_8009ACEC();
            break;
        case 2:
            gameUpdateFadeFromColor_func_8009ACEC();
            break;
        case 3:
            gameUpdateColorOverlay_func_8009ACEC();
            break;
        case 4:
            func_8009AB60_func_8009ACEC();
            break;
        case 5:
            gameUpdateExpandingOverlay_func_8009ACEC();
            break;
        }
    }
}
