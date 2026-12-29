/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800AEA3C(int *, int, int, unsigned short *);
void func_800B84AC(int arg0, int arg1, int arg2) {
    int i;
    unsigned short *p;
    unsigned short *src;
    unsigned short buf[16];
    for (i = 0, p = buf; i <= 0; i++) {
        *p++ = 0xFFFA;
    }
    *p = 0xFFFC;
    for (i = 0, p = buf, src = &D_8012C2B8[arg2]; i < 1; i++, p++, src++) {
        if (*src == 0) {
            break;
        }
        *p = *src;
    }
    func_800AEA3C(&D_80208290, arg0, arg1, buf);
}
