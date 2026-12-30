/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_80122324(int); void gameRomDmaRead(int, int, int); void func_801223E8(int); int gameLzDecompress(int, int, int);
int gameLoadTextArchiveStream(int a0, int a1) {
    int buf; Struct_D_8012D0E4 *e; int start; int size;
    e = &(((Struct_D_8012D0E4*)&gameTextArchiveTable)[a0]); start = (e->start); size = (e->end) - start; buf = 0;
    if (size != 0) {
        buf = func_80122324(size);
        gameRomDmaRead(start, buf, size);
        start = (((TextArchiveEntry *)(buf + a1 * 8))->offset) + (e->start);
        size = (((TextArchiveEntry *)(buf + a1 * 8))->size);
        func_801223E8(buf);
        
        if (size != 0) buf = gameLzDecompress(start, 0, size);
    }
    return buf;
}
