/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */










/* Screen setup (screen unidentified, wave191): font chunk, layer
 * chunks A[0]/A[8020FED4+4]/A[8]/A[9] into 8016B1D0/B1B8/B1E8/
 * B200; nonzero arg0 also LZ-decompresses A[arg0] as a cellmap into
 * the A[0] layer's cells.  Sprite queue cleared, draw callback
 * func 8009FD04 registered, sprite pools allocated (0xBB8/0x64).
 * Callers: ov1 func 80321920 (arg0=6), func 8034503C (arg0=7) and
 * unmatched ov1 asm. */
void func_8009F9A8(int arg0) {
    int temp;
    gameHeapReset();
    gameLoadFontChunk();
    gameLoadLayerChunkA(0, &D_8016B1D0);
    if (arg0 != 0) {
        temp = ((s32 (*)[2])&gameLayerChunkTableA)[arg0][1] - ((s32 (*)[2])&gameLayerChunkTableA)[arg0][0];
        gameLzDecompress(((s32 (*)[2])&gameLayerChunkTableA)[arg0][0], *D_8016B1E0, temp);
    }
    gameLoadLayerChunkA(D_8020FED4 + 4, &D_8016B1B8);
    gameLoadLayerChunkA(8, &D_8016B1E8);
    gameLoadLayerChunkA(9, &D_8016B200);
    D_8016B24C = 0;
    D_8012246C = D_80122470 = D_80122474 = 0;
    gameClearSpriteQueue();
    func_80098A80((void *)func_8009FD04, 0);
    D_80123134 = 1;
    gameAllocSpritePools(0xBB8, 0x64, 0);
}
