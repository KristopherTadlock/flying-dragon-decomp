/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

/* alHeapAlloc (func_80107BB0): Allocate aligned memory from an audio heap. */
void *alHeapAlloc(int a, int b, char *h, unsigned int size, unsigned int count) { void *ret = 0; unsigned int sz = (size * count + 15) & ~15; if (!((*((char**)((char*)(h)))) + (*((s32*)((char*)(h)+0x8))) < (*((char**)((char*)(h)+0x4))) + sz)) { ret = (*((char**)((char*)(h)+0x4))); (*((char**)((char*)(h)+0x4))) += sz; } return ret; }
