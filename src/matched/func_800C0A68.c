/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void *func_80122324(int);
void func_800C0A10(char *, int, int, int, int);

char *func_800C0A68(int arg0)
{
    char *head;
    char *prev;
    char *cur;

    prev = 0;
    head = 0;
    if (arg0 != 0) {
        do {
            cur = func_80122324(0x18);
            if (prev == 0) {
                head = cur;
            } else {
                (*((char**)((char*)(prev)+0x14))) = cur;
            }
            (*((char**)((char*)(cur)+0x10))) = func_80122324(0x18);
            (*((char**)((char*)(cur)+0x14))) = 0;
            func_800C0A10(cur, 0, 0, 0, 0);
            arg0--;
            prev = cur;
        } while (arg0 != 0);
    }
    return head;
}
