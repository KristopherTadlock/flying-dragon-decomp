/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_80096450(int);
int func_800AC160(unsigned char, unsigned int);
void func_8010AE40(void *, short);
void func_8010AFF0(void *);

void func_800AC05C(void) {
    unsigned char i;
    unsigned int j;
    for (i = 0; i < 4; i++) {
        if (((char**)&D_80200AA8)[i] != 0) {
            for (j = 0; j < (*((s16*)((char*)(((char**)&D_80200AA8)[i])+0xE))); j++) {
                func_8010AE40(&D_80200A50, D_80200AB8[i][j]);
                if (func_800AC160(i, j) == 1) {
                    func_8010AFF0(&D_80200A50);
                    func_80096450(1);
                }
            }
        }
    }
}
