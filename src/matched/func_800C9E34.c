/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800C8CD8(char *, int, int, int, int, int, char *);
void func_800C9730(char *, int);
void func_800C9E34(char *a) {
    if ((*((f32*)((char*)(a)+0x38))) < 0.0f) {
        func_800C8CD8(a, 0x25, 0, 0x96, 6, 16, D_80135C10);
    }
    func_800C9730(a, 10);
}
