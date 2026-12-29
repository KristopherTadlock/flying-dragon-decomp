/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void func_800AB284(void) {
    char *node;
    char *next;
    node = (*((char**)((char*)(&D_80200AD8)+0x4)));
    if (node != 0) {
        do {
            next = (*((char**)((char*)(node))));
            if ((unsigned int)((*((s32*)((char*)(node)+0xC))) + 2) < D_801295C0) {
                if (node == (*((char**)((char*)(&D_80200AD8)+0x4)))) {
                    (*((char**)((char*)(&D_80200AD8)+0x4))) = (*((char**)((char*)(node))));
                }
                func_80107D70(node);
                if ((*((char**)((char*)(&D_80200AD8)+0x8))) != 0) {
                    func_80107DA0(node, (*((char**)((char*)(&D_80200AD8)+0x8))));
                } else {
                    (*((char**)((char*)(&D_80200AD8)+0x8))) = node;
                    (*((char**)((char*)(node)))) = 0;
                    (*((s32*)((char*)(node)+0x4))) = 0;
                }
            }
            node = next;
        } while (next != 0);
    }
    D_801295BC = 0;
    D_801295C0 += 1;
}
