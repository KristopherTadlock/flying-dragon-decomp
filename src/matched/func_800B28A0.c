/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void gameLoadModelChunks(char *arg0, int arg1) {
    char *p;
    int start;
    int diff;
    p = ((char*)&gameModelChunkTableA + (arg1) * 8);
    start = (((Struct_D_8012A330*)p)->start);
    diff = (((Struct_D_8012A330*)p)->end) - start;
    if (diff != 0) {
        (((Struct_801224C0*)arg0)->model_chunk) = gameLzDecompress(start, 0, diff);
    } else {
        (((Struct_801224C0*)arg0)->model_chunk) = 0;
    }
    (((Struct_801224C0*)arg0)->model_archive) = 0;
    if (p < ((char*)&D_8012A3D8)) {
        start = (((Struct_D_8012A5A8*)((char*)&gameModelChunkTableB+(arg1)*8))->start);
        diff = (((Struct_D_8012A5A8*)((char*)&gameModelChunkTableB+(arg1)*8))->end) - start;
        if (diff != 0) {
            (((Struct_801224C0*)arg0)->model_archive) = gameLzDecompress(start, 0, diff);
        }
    }
}
