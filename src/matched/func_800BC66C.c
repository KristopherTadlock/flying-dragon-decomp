/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800AB910(int);
void func_80096450(int);
void func_800AB9B4(void);
void func_800C2270(void *, int, int, int, int);

void func_800BC66C(void) {
    int v;
    int temp;
    func_800AB910(D_8012C968[*D_80209218]);
    func_80096450(1);
    func_800AB9B4();
    if (*D_80209218 == 0) {
        v = 0;
    } else {
        v = 11;
    }
    v += *D_80209210 - 9;
    temp = D_8012C5A0[v][*D_80209204];
    func_800C2270(&D_80208290, 4, 0x14, temp + 0xC000, 1);
    D_8020922C = 0;
}
