/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_80096450();
void func_80098A80();
void func_80098E8C();
void func_800A2180();
void func_800AE02C();
void func_80122300();

int func_800A5BBC(int arg0, int arg1, int arg2, int arg3, int arg4) {
    D_8016B4DC = 2;
    D_8016B4D4 = 0;
    D_8016B4CC = arg3;
    D_8016B4D0 = arg4;
    D_8016B4B8[0] = arg0;
    D_8016B4B8[1] = arg1;
    D_8016B4B8[2] = arg2;
    func_800A2180(D_8012929C + arg0 - 9, 0x16, 3, 0);
    func_80098E8C();
    D_802082A4 = D_802082BC = D_802082C0 = D_8013FA24 = 0;
    func_80098A80(0, 0, &D_802082BC);
    func_800AE02C();
    func_80098E8C();
    func_80096450(1);
    func_80122300();
    return 0;
}
