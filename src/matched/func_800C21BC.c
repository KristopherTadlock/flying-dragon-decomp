/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_80122324(int); void gameRomDmaRead(int, int, int); void func_801223E8(int); int gameLzDecompress(int, int, int);
int gameLoadTextArchiveStream(int a0, int a1) {
    int buf; Struct_D_8012D0E4 *e; int start; int size;
    e = &(((Struct_D_8012D0E4*)&D_8012D0E4)[a0]); start = (e->unk0); size = (e->unk4) - start; buf = 0;
    if (size != 0) {
        buf = func_80122324(size);
        gameRomDmaRead(start, buf, size);
        start = (*((s32*)((char*)(((Struct_D_8012D0E4 *)(buf + a1 * 8)))))) + (e->unk0);
        size = (*((s32*)((char*)(((Struct_D_8012D0E4 *)(buf + a1 * 8)))+0x4)));
        func_801223E8(buf);
        
        if (size != 0) buf = gameLzDecompress(start, 0, size);
    }
    return buf;
}
