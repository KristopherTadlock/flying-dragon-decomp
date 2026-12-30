/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */







void func_800A8BB8(void) {
    s32 v;
    func_80099728(gameRand() % 5);
    func_800FF440();
    func_800FFA98();
    gameScreenFadeMode = -1;
    (*((u16*)&(gameScreenOverlay.flags))) = 0;
    (*((u16*)&(gameScreenOverlay.x))) = 0;
    (*((u16*)&(gameScreenOverlay.y))) = 0;
    (*((u16*)&(gameScreenOverlay.width))) = 0x140;
    (*((u16*)&(gameScreenOverlay.height))) = 0xF0;
    gameScreenOverlay.red = gameScreenOverlay.green = gameScreenOverlay.blue = 0;
    gameScreenOverlay.alpha = 0xFF;
    (*((u16*)&(gameScreenOverlay.mode))) = 0xFF;
    gameScreenFadeState = 0;
    v = 0xFF;
    while (1) {
        if (v < 0xD) {
            v = 0;
            (*((u16*)&(gameScreenOverlay.mode))) = 0;
            gameScreenFadeMode = 0;
        } else {
            v -= 0xC;
            gameScreenOverlay.alpha = v;
        }
        if (v >= 0xC4) {
            gameWaitFrames(1);
            continue;
        }
        func_800FF440();
        func_800FFA98();
        if (D_8013FCE8.unkC != 0) {
            continue;
        }
        if (v != 0) {
            continue;
        }
        if (D_8020FE80.unk58 == 1 && D_8020C104 == 0) {
            break;
        }
        func_800DC350(0, 1);
        if (D_8020AD5C->unk104 & 0xC0000000) {
            D_8020AD5C->unk104 |= 0x20000000;
        }
        if (D_8020AD6C->unk104 & 0xC0000000) {
            D_8020AD6C->unk104 |= 0x20000000;
        }
        if (D_8020AD5C->unk104 & D_8020AD6C->unk104 & 0x20000000) {
            break;
        }
    }
}
