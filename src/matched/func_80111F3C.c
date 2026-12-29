/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

char *__alSeqpFindVoice(char *s, unsigned char a, unsigned char b) { char *n = (*((char**)((char*)(s)+0x64))); while (n != 0) { if ((*((u8*)((char*)(n)+0x32))) == a && (*((u8*)((char*)(n)+0x31))) == b && (*((u8*)((char*)(n)+0x35))) != 3 && (*((u8*)((char*)(n)+0x35))) != 4) return n; n = (*((char**)((char*)(n)))); } return 0; }
