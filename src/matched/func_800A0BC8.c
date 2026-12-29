/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_80122300();
int gameLoadFontChunk();
int gameLzDecompress();
int gameTilemapLayerInit();
int gameLoadLayerChunkB();
int gameClearSpriteQueue();
int func_80098A80();
int gameAllocSpritePools();
int func_800A0D60();
void func_800A0BC8(void) {
    int v;
    func_80122300();
    gameLoadFontChunk(); v = gameLzDecompress(D_0091EE20, 0, D_00925C40 - D_0091EE20);
    gameTilemapLayerInit(((char*)&D_8016B170), v, 0, 0, D_80122420, D_80122424, 0, 0, 0x400, 0x400);
    gameTilemapLayerInit(((char*)&D_8016B188), v + 0x18, 0, 0, D_80122420, D_80122424, 0, 0, 0x400, 0x400);
    gameTilemapLayerInit(((char*)&D_8016B1A0), v + 0x30, 0, 0, D_80122420, D_80122424, 0, 0, 0x400, 0x400);
    gameLoadLayerChunkB(0x1F, ((char*)&D_8016B340));
    gameLoadLayerChunkB(0x20, ((char*)&D_8016B358));
    D_8012246C = D_80122470 = D_80122474 = 0;
    gameClearSpriteQueue();
    func_80098A80(func_800A0D60, 0);
    D_80123134 = 1;
    gameAllocSpritePools(0xFA0, 0xC8, 0);
}
