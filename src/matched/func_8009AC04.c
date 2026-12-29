/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_8009AD84(short, short, int, unsigned char, unsigned char, unsigned char, unsigned char);
void func_800AF450(int, int, int);
void func_8009AC04(void) {
    if ((*((u16*)&(D_80122450.unk2))) & 1) {
        if (D_80122450.unk8 >= 0xC8) {
            func_8009AD84(D_80122450.unk4, D_80122450.unk6, 0, D_80122450.unkC, D_80122450.unkD, D_80122450.unkE, D_80122450.unkF);
            (*((u16*)&(D_80122450.unk2))) = 0;
            D_80122450.unk4 = 0;
            D_80122450.unk6 = 0;
            D_80122450.unk8 = 0x140;
            D_80122450.unkA = 0xF0;
            func_800AF450(3, 0, 2);
        } else {
            D_80122450.unk8 += 0xA;
            D_80122450.unkA = D_80122450.unk8;
        }
    }
}
