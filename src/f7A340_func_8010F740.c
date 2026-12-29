#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_8010F300(void*,void*,void*);void func_80115424(void*,int,void*);void func_8010F7E0(void*,int,void*);

void *func_8010F740(char *a0, short a1, void *a2, void *a3) {
    func_8010F300(((char*)((char*)(((char*)((*((char**)((char*)(a0)+0x34))))+(a1)*76))+0x20)), a2, a3);
    func_80115424(((char*)((char*)(((char*)((*((char**)((char*)(a0)+0x34))))+(a1)*76))+0x20)), 1, &((char (*)[76])(*((char**)((char*)(a0)+0x34))))[a1]);
    func_8010F7E0((*((void**)((char*)(a0)+0x30))), 2, ((char*)((char*)(((char*)((*((char**)((char*)(a0)+0x34))))+(a1)*76))+0x20)));
    return ((char*)((char*)(((char*)((*((char**)((char*)(a0)+0x34))))+(a1)*76))+0x20));
}
