/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

unsigned char func_800D8AB0(unsigned char a, unsigned char c)
{
    unsigned char i;

    i = 0;
    if (D_8012FCE0[i] != 0xFF) {
        do {
            if (a == D_8012FCE0[i] && c == D_8012FCE0[i + 1]) {
                goto done;
            }
            i += 3;
        } while (D_8012FCE0[i] != 0xFF);
    }
done:
    return (D_8012FCE0[i + 2]);
}
