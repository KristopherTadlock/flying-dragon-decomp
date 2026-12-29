/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */





void func_8011168C(char *a0) {
    char *node;
    char *next;
    int saved;
    saved = func_801021C0(1);
    node = (*((char**)((char*)(a0)+0x8)));
    while (node != 0) {
        next = (*((char**)((char*)(node))));
        func_80107D70(node);
        func_80107DA0(node, a0);
        node = next;
    }
    func_801021C0(saved);
}
