/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */








/* Draw dispatch on a3's top nibble (wave191, tentative name):
 * 0xC000 = text-archive stream (gameSetTextArchiveStream, step
 * func 800C2360 once per frame until done, free the stream base);
 * 0xE000 = gameDrawNumberTiles; a3 < 0x8000 = tile-rectangle fill
 * via gameTilemapSetCell; otherwise copy the stream to 80209510
 * and step it to completion.  (a1, a2) is the text cursor. */
void gameDrawTextOrTiles(s32 a0, s32 a1, s32 a2, s32 a3, s32 arg4, s32 arg5, s32 *arg6) {
    s32 i;
    s32 j;
    s32 v0;
    D_802092F0 = D_802092F4 = arg6;
    if ((a3 & 0xF000) == 0xC000) {
        gameSetTextArchiveStream(a0, a1, a2, a3, arg5);
        if (gameTextStreamBase == 0) {
            return;
        }
        do {
            gameWaitFrames(1);
        } while (func_800C2360(a0, a1, a2, arg4, arg5, D_802092F4) == 0);
        func_801223E8(gameTextStreamBase);
    } else if ((a3 & 0xF000) == 0xE000) {
        a3 &= 0x1FFF;
        gameDrawNumberTiles(a0, a1, a2, a3, arg4, arg5, arg6);
    } else if (!(a3 & 0x8000)) {
        for (j = 0; j < arg5; j++) {
            for (i = 0; i < arg4; i++) {
                gameTilemapSetCell(a0, a1 + i, a2 + j, (u16)(((j * 64) + a3 + i) | (s32)arg6));
            }
        }
    } else {
        D_802092B8 = 0;
        v0 = gameCopyTextArchiveStream(D_80209510, arg5, a3 & 0x7FFF);
        D_80209510[v0] = 0xFFFC;
        gameTextCursorX = a1;
        gameTextCursorY = a2;
        gameTextGlyphDelay = 0;
        gameTextBlinkCounter = 0;
        gameTextStreamPtr = D_80209510;
        do {
        } while (func_800C2360(a0, a1, a2, 0, -1, D_802092F4) == 0);
    }
}
