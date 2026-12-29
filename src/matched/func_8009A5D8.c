/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_8011CA88();
int func_8011CB10();
int func_8009A5D8(char *arg0, char *arg1) {
    unsigned char *p;
    int v;
    if ((*((u8**)((char*)(arg0)+0x110))) == 0) return 0;
    p = (*((u8**)((char*)(arg0)+0x110)));
    while (*p != 0) {
        v = func_8011CB10((*((s32*)((char*)(arg1)+0xC))), func_8011CA88((*((s32*)((char*)(arg0)+0xC))), *p));
        if (v != 0) {
            (*((s32*)((char*)(arg0)+0x114))) = *p;
            (*((s32*)((char*)(arg1)+0x114))) = v;
            return 1;
        }
        p++;
    }
    return 0;
}
