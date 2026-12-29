/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_80122300(void);
void func_800AE8FC(void);
void func_8009FAA4(int, void *);
void func_800967CC(int, int, int);
void func_800AE02C(void);
void func_80098A80(void *, int);
void func_800ACB18(int, int, int);
void func_8009FD04(void);

void func_8009F9A8(int arg0) {
    int temp;
    func_80122300();
    func_800AE8FC();
    func_8009FAA4(0, &D_8016B1D0);
    if (arg0 != 0) {
        temp = ((s32 (*)[2])&D_80127564)[arg0][1] - ((s32 (*)[2])&D_80127564)[arg0][0];
        func_800967CC(((s32 (*)[2])&D_80127564)[arg0][0], *D_8016B1E0, temp);
    }
    func_8009FAA4(D_8020FED4 + 4, &D_8016B1B8);
    func_8009FAA4(8, &D_8016B1E8);
    func_8009FAA4(9, &D_8016B200);
    D_8016B24C = 0;
    D_8012246C = D_80122470 = D_80122474 = 0;
    func_800AE02C();
    func_80098A80((void *)func_8009FD04, 0);
    D_80123134 = 1;
    func_800ACB18(0xBB8, 0x64, 0);
}
