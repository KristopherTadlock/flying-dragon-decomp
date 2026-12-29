/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_8009B2A4();
void func_800A1CF4();
void func_800CB2D8();
void func_800AE02C();
void func_80099650();
void func_800AE9E4();
void func_80098A80();
void func_80096450();
void func_800CB1E0(void) {
    D_8020AAA0 = D_8020FE80.unkF8;
    while (1) {
        D_8020ABB8 = 1;
        func_8009B2A4(1, 0x28);
        if (D_8020ABB4 != 0) {
            break;
        }
        D_8020FE80.unkF8 = 1;
        func_800A1CF4(&D_8020FE80);
        func_800CB2D8();
        func_8009B2A4(1, 0x29);
        if (D_8020ABB4 == 0) {
            break;
        }
    }
    D_802082A4 = D_802082BC = 0;
    func_800AE02C();
    func_80099650(0xC);
    (*((s16*)&D_80122450)) = 0;
    func_800AE9E4();
    func_80098A80(0, 0);
    func_80096450(0);
    D_8020FE80.unkF8 = D_8020AAA0;
    func_800A1CF4(&D_8020FE80);
}
